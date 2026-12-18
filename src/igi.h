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
