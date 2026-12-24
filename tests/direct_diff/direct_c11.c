/* Direct differential harness: run a recovered C11 body against a guest image.
 *
 * The runtime's own differential engine (runtime/src/difftest.c) reaches src/
 * functions through the generated bridge, so a function the bridge rejects can
 * never be compared there. This harness calls the compiled C11 body directly,
 * which is what AGENTS.md §5 asks for: the actual C11 implementation executed
 * under equivalent initial conditions against the retail x86 in the oracle.
 *
 * It owns nothing but g_mem: the guest image is supplied by the caller through
 * the same INIT/CALL/DUMP line protocol the difftest server uses, so a test can
 * give both sides byte-identical memory and arguments.
 *
 * Line protocol on stdin:
 *   INIT <addr-hex> <hex-bytes>   write guest memory (g_mem + addr)
 *   CALL <addr-hex> [args-hex..]  invoke the C11 body for that address
 *   DUMP <addr-hex> <len-dec>     print "MEM <hex>"
 *   QUIT                          print BYE and exit
 */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "igi.h"

/* Guest image base. The runtime normally maps 1024 MiB at a 4 GiB-aligned
 * address; the differential tests only touch the image, the global area
 * (0x0053xxxx-0x00C4xxxx) and the guest heap (0x02000000-0x03000000), so a
 * 48 MiB buffer that covers all of those is equivalent for this purpose. */
#define GUEST_SIZE 0x03000000u

uint8_t *g_mem;

/* The src bridge wraps every active body with rt_native_method_enter. This harness
 * records no native-method trace, so the hook is defined here and does nothing: the
 * body under test is the same compiled C11 either way. */
void rt_native_method_enter(uint32_t addr, const char *name, unsigned arg_count, ...)
{
    (void)addr; (void)name; (void)arg_count;
}

void AppContext_SetCountry(const char *text);

static void call_SetCountry(const uint32_t *args)
{
    AppContext_SetCountry((const char *)igi_ptr((uintptr_t)args[0]));
}

struct direct_fn {
    const char *name;
    uint32_t addr;
    int nargs;
    void (*call)(const uint32_t *args);
};

static const struct direct_fn DIRECT_FNS[] = {
    { "AppContext_SetCountry", 0x0048F300u, 1, call_SetCountry },
};

static const struct direct_fn *find_fn(uint32_t addr)
{
    for (size_t i = 0; i < sizeof(DIRECT_FNS) / sizeof(DIRECT_FNS[0]); i++) {
        if (DIRECT_FNS[i].addr == addr)
            return &DIRECT_FNS[i];
    }
    return NULL;
}

static int hexval(int ch)
{
    if (ch >= '0' && ch <= '9') return ch - '0';
    if (ch >= 'a' && ch <= 'f') return ch - 'a' + 10;
    if (ch >= 'A' && ch <= 'F') return ch - 'A' + 10;
    return -1;
}

static int parse_hex_bytes(const char *text, uint8_t *out, size_t cap, size_t *out_len)
{
    size_t n = 0;
    for (const char *p = text; p[0] && p[1]; p += 2) {
        int hi = hexval(p[0]);
        int lo = hexval(p[1]);
        if (hi < 0 || lo < 0 || n >= cap)
            return 0;
        out[n++] = (uint8_t)((hi << 4) | lo);
    }
    *out_len = n;
    return 1;
}

int main(void)
{
    static uint8_t init_buf[1u << 20];
    char line[1u << 16];

    g_mem = (uint8_t *)calloc(1, GUEST_SIZE);
    if (!g_mem) {
        fprintf(stderr, "direct_c11: cannot allocate the guest image\n");
        return 2;
    }

    setvbuf(stdout, NULL, _IONBF, 0);
    printf("READY funcs=%u\n", (unsigned)(sizeof(DIRECT_FNS) / sizeof(DIRECT_FNS[0])));

    while (fgets(line, sizeof(line), stdin)) {
        char *nl = strpbrk(line, "\r\n");
        if (nl)
            *nl = '\0';
        if (!line[0] || line[0] == '#')
            continue;

        if (strcmp(line, "QUIT") == 0) {
            printf("BYE\n");
            return 0;
        }
        if (strncmp(line, "INIT ", 5) == 0) {
            char *p = line + 5;
            uint32_t addr = (uint32_t)strtoul(p, &p, 16);
            while (*p == ' ')
                p++;
            size_t len = 0;
            if (!parse_hex_bytes(p, init_buf, sizeof(init_buf), &len)) {
                printf("ERR bad_hex\n");
                continue;
            }
            if ((uint64_t)addr + len > GUEST_SIZE) {
                printf("ERR out_of_range\n");
                continue;
            }
            memcpy(g_mem + addr, init_buf, len);
            printf("OK\n");
            continue;
        }
        if (strncmp(line, "CALL ", 5) == 0) {
            char *p = line + 5;
            uint32_t addr = (uint32_t)strtoul(p, &p, 16);
            const struct direct_fn *fn = find_fn(addr);
            if (!fn) {
                printf("ERR no_direct_c11 %08X\n", addr);
                continue;
            }
            uint32_t args[8] = { 0 };
            int nargs = 0;
            while (*p && nargs < 8) {
                while (*p == ' ')
                    p++;
                if (!*p)
                    break;
                args[nargs++] = (uint32_t)strtoul(p, &p, 16);
            }
            if (nargs != fn->nargs) {
                printf("ERR arity want=%d got=%d\n", fn->nargs, nargs);
                continue;
            }
            fn->call(args);
            printf("OK\n");
            continue;
        }
        if (strncmp(line, "CALLKIND ", 9) == 0) {
            /* The decision half of igi_call_guest: which side would execute a call
             * to this guest address. The execution half needs a runtime context, so
             * it is exercised by the consumer's differential test; this answers the
             * question a reviewer asks first -- can the adapter tell them apart. */
            char *p = line + 9;
            uint32_t addr = (uint32_t)strtoul(p, &p, 16);
            int native_active = (int)strtoul(p, NULL, 10);
            printf("KIND %08X %u\n", addr, igi_call_kind(addr, native_active));
            continue;
        }
        if (strncmp(line, "DUMP ", 5) == 0) {
            char *p = line + 5;
            uint32_t addr = (uint32_t)strtoul(p, &p, 16);
            uint32_t len = (uint32_t)strtoul(p, NULL, 10);
            if (len > sizeof(init_buf) || (uint64_t)addr + len > GUEST_SIZE) {
                printf("ERR bad_dump\n");
                continue;
            }
            printf("MEM ");
            for (uint32_t i = 0; i < len; i++)
                printf("%02x", g_mem[addr + i]);
            printf("\n");
            continue;
        }
        printf("ERR unknown_cmd\n");
    }
    return 0;
}
