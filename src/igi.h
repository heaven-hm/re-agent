/*
 * Project I.G.I. (2000) - shared declarations for the reconstruction.
 *
 * The retail executable is 32-bit x86 Windows code built by MSVC 6. Ghidra
 * prints its own placeholder types; the aliases below give them fixed-width
 * C11 names, and the helpers replace Ghidra's byte-manipulation pseudocode
 * with ordinary calls that can be read and checked.
 *
 * Compiles on any host: the Windows boundary lives in win32.h, the data
 * symbols the code names live in globals.h, and platform/ supplies the
 * imported functions at link time.
 */
#ifndef IGI_H
#define IGI_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

#include "win32.h"
#include "recovered_types.h"

/* Address of an indirect call target in the retail image. */
typedef uint32_t (*CodePointer)();

/* Base pointer of the 4 GiB-aligned 32-bit guest memory space (runtime/src/cpu.c). */
extern uint8_t *g_mem;

/* Host-owned guest scratch memory that lives for the process (runtime/src/memory.c). */
uint32_t scratch_alloc(uint32_t size, uint32_t align);

/* Resolve a 32-bit guest address (or an already-resolved host pointer) to a host pointer. */
static inline void *igi_ptr(uintptr_t value) {
    if (value == 0) {
        return NULL;
    }
    if (value < 0x100000000ULL) {
        return (void *)(g_mem + (uint32_t)value);
    }
    return (void *)value;
}

/* Convert a host pointer inside the 4 GiB-aligned guest space back to a 32-bit guest address. */
static inline uint32_t igi_addr(const void *pointer) {
    if (!pointer) {
        return 0u;
    }
    return (uint32_t)(uintptr_t)pointer;
}

/* Convert a 32-bit guest address to a host pointer. */
static inline void *igi_guest_ptr(uint32_t value) {
    return igi_ptr((uintptr_t)value);
}

/* Convert a host pointer to its 32-bit guest address. */
static inline uint32_t igi_guest_addr(const void *pointer) {
    return (uint32_t)(uintptr_t)pointer;
}

/* ---- calls through a guest address -----------------------------------------
 *
 * A recovered body sometimes has to call a function whose address it knows only
 * as a guest value: a callback stored in a global, a virtual method, the window
 * procedure USER32 invokes. `igi_call_guest` is the one place such a call may be
 * made, because every such call has to say which side executed it:
 *
 *   IGI_CALL_NATIVE    a registered C11 native ran
 *   IGI_CALL_GUEST     the guest implements it and the interpreter ran it
 *   IGI_CALL_REFUSED   nothing ran: the target was null, or strict native mode
 *                      refused a guest target (AGENTS.md section 13)
 *
 * A guest resolution is never reported as native execution. A refused call
 * returns 0 with the reason logged, so a caller never continues with a stale EAX.
 *
 * `tools/abi_model.resolve_guest_call` is the build-time form of the same
 * predicate -- NATIVE when the address has a registered hook, GUEST otherwise --
 * and `igi_call_kind` here is its runtime witness, so both sides answer one
 * question rather than two.
 */
#define IGI_CALL_NATIVE 1u
#define IGI_CALL_GUEST 2u
#define IGI_CALL_REFUSED 3u

static inline uint32_t igi_call_kind(uint32_t guest_address, int native_active) {
    if (guest_address == 0u) {
        return IGI_CALL_REFUSED;
    }
    return native_active ? IGI_CALL_NATIVE : IGI_CALL_GUEST;
}

/* Call `guest_address` with `argument_count` dword arguments; returns its EAX. */
uint32_t igi_call_guest(uint32_t guest_address, uint32_t argument_count,
                        const uint32_t *argument_words);

/* How the most recent igi_call_guest resolved: NATIVE, GUEST or REFUSED. */
uint32_t igi_call_guest_last_kind(void);

/* ---- guest code pointers ----------------------------------------------------
 *
 * A guest code pointer is a recovered function's 32-bit retail address held in a
 * guest slot (a callback field or a handler table). It is not a host function
 * pointer: `CodePointer` is that host-pointer decompiler artifact and never
 * appears in an active C11 body. A body obtains a guest code pointer in exactly
 * two ways -- the retail address of a recovered function by name, or the 32-bit
 * word stored at a guest address -- and calls it only through igi_call_guest()
 * above, which reports whether a registered native or the guest ran it.
 */
typedef uint32_t GuestCodePointer;

/* Retail address of a recovered function; the source bridge checks the literal
 * names a symbol in symbols/symbols.tsv. Returns 0 (and logs) for an unknown name. */
uint32_t igi_guest_function(const char *function_name);

/* Read the 32-bit guest code pointer stored at guest address `slot_address`. */
static inline GuestCodePointer igi_guest_code_pointer(uint32_t slot_address) {
    uint32_t address;
    memcpy(&address, g_mem + slot_address, sizeof address);
    return address;
}

/* Per-entry logging hook called at the start of every active recovered C11 function.
 * The definition lives in runtime/src/main.c and follows [logging] native_methods. */
void rt_native_method_enter(uint32_t addr, const char *name, unsigned arg_count, ...);

#include "globals.h"
#include "typed_globals.h"
#if defined(_WIN32)
/* CRT routines reconstructed from the retail image keep their paths; rename the
 * two that collide with the Windows C library declarations. */
#define _fsopen igi_src_fsopen
#define _output igi_src_output
#endif
#include "natives.h"

/* Read the 8-bit subpiece at byte offset 0..3 of a value. */
static inline uint8_t igi_subpiece8(const void *base, unsigned offset) {
    uint8_t result;
    memcpy(&result, (const uint8_t *)base + offset, sizeof result);
    return result;
}

/* Read the 16-bit subpiece at an even byte offset of a value. */
static inline uint16_t igi_subpiece16(const void *base, unsigned offset) {
    uint16_t result;
    memcpy(&result, (const uint8_t *)base + offset, sizeof result);
    return result;
}

/* Read the 32-bit subpiece at byte offset 0..3 of a value. */
static inline uint32_t igi_subpiece32(const void *base, unsigned offset) {
    uint32_t result;
    memcpy(&result, (const uint8_t *)base + offset, sizeof result);
    return result;
}

/* Read the 64-bit subpiece at byte offset 0..3 of a value. */
static inline uint64_t igi_subpiece64(const void *base, unsigned offset) {
    uint64_t result;
    memcpy(&result, (const uint8_t *)base + offset, sizeof result);
    return result;
}

/* Read the 80-bit x87 value at a byte offset of a wider value. */
static inline long double igi_subpiece80(const void *base, unsigned offset) {
    unsigned char buffer[16] = {0};
    long double result;
    memcpy(buffer, (const uint8_t *)base + offset, 10);
    memcpy(&result, buffer, sizeof result);
    return result;
}

/* Write a 32-bit subpiece at a byte offset of a wider value. */
static inline void igi_store_subpiece8(void *base, unsigned offset, uint8_t value) {
    memcpy((uint8_t *)base + offset, &value, sizeof value);
}

/* Write a 16-bit subpiece at a byte offset of a wider value. */
static inline void igi_store_subpiece16(void *base, unsigned offset, uint16_t value) {
    memcpy((uint8_t *)base + offset, &value, sizeof value);
}

/* Write a 32-bit subpiece at a byte offset of a wider value. */
static inline void igi_store_subpiece32(void *base, unsigned offset, uint32_t value) {
    memcpy((uint8_t *)base + offset, &value, sizeof value);
}

/* Write a 64-bit subpiece at a byte offset of a wider value. */
static inline void igi_store_subpiece64(void *base, unsigned offset, uint64_t value) {
    memcpy((uint8_t *)base + offset, &value, sizeof value);
}

/* Write an 80-bit x87 subpiece at a byte offset of a wider value. */
static inline void igi_store_subpiece80(void *base, unsigned offset, long double value) {
    unsigned char buffer[16] = {0};
    memcpy(buffer, &value, sizeof value < 16 ? sizeof value : 10);
    memcpy((uint8_t *)base + offset, buffer, 10);
}

/* Join two 32-bit halves into the 80-bit x87 value Ghidra prints as CONCAT44. */
static inline long double concatExtended(uint32_t high, uint32_t low) {
    unsigned char buffer[16] = {0};
    long double result;
    memcpy(buffer, &low, 4);
    memcpy(buffer + 4, &high, 4);
    memcpy(&result, buffer, sizeof result);
    return result;
}

/* The decompiler prints `(float)pointer` where the target reinterprets the
 * pointer's value as a floating-point number. */
static inline float igi_pointer_float(const void *pointer) {
    return (float)(uintptr_t)pointer;
}

static inline double igi_pointer_double(const void *pointer) {
    return (double)(uintptr_t)pointer;
}

/* Read a pointer stored in the low 32 bits of a value. */
static inline void *igi_read_pointer32(const void *base, unsigned offset) {
    return (void *)(uintptr_t)igi_subpiece32(base, offset);
}

/* Reinterpret a float's bit pattern. */
static inline uint32_t igi_float_bits(float value) {
    uint32_t bits;
    memcpy(&bits, &value, sizeof bits);
    return bits;
}

/* Shift an x87 extended-precision value treated as a 128-bit bit string. */
static inline uint64_t igi_extended_shift(long double value, unsigned shift) {
    unsigned char bytes[16] = {0};
    uint64_t low;
    uint64_t high;
    memcpy(bytes, &value, sizeof value < sizeof bytes ? sizeof value : sizeof bytes);
    memcpy(&low, bytes, sizeof low);
    memcpy(&high, bytes + sizeof low, sizeof high);
    if (shift >= 64) {
        return shift >= 128 ? 0 : high >> (shift - 64);
    }
    if (shift == 0) {
        return low;
    }
    return (low >> shift) | (high << (64 - shift));
}

/* Copy the value of an expression into a byte array. */
static inline void igi_assign_bytes(void *target, size_t targetSize,
                                    const void *source, size_t sourceSize) {
    size_t size = targetSize < sourceSize ? targetSize : sourceSize;
    memcpy(target, source, size);
    if (targetSize > size) {
        memset((uint8_t *)target + size, 0, targetSize - size);
    }
}

#endif
