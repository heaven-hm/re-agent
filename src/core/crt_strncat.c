/*
 * Project I.G.I. (2000) - decompiled function 005169B0
 *
 * Name      : crt_strncat
 * Module    : core
 * Signature : char * crt_strncat(char * destination, char * source, size_t num)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

char * crt_strncat(char * destination, char * source, uint32_t num)
{
  rt_native_method_enter(0x005169B0u, "crt_strncat", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(destination)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(source)), (uint64_t)(uint32_t)(num));
  char * write = (char *)igi_ptr((uintptr_t)(destination));
  char * read = (char *)igi_ptr((uintptr_t)(source));
  uint32_t remaining = num;
  char value;

  if (remaining == 0) {
    return destination;
  }
  while (*(char *)igi_ptr((uintptr_t)(write)) != '\0') {
    write = (char *)igi_ptr((uintptr_t)((uint32_t)write + 1));
  }
  while (remaining != 0) {
    value = *(char *)igi_ptr((uintptr_t)(read));
    read = (char *)igi_ptr((uintptr_t)((uint32_t)read + 1));
    if (value == '\0') {
      *(char *)igi_ptr((uintptr_t)(write)) = '\0';
      return destination;
    }
    *(char *)igi_ptr((uintptr_t)(write)) = value;
    write = (char *)igi_ptr((uintptr_t)((uint32_t)write + 1));
    remaining = remaining - 1;
  }
  *(char *)igi_ptr((uintptr_t)(write)) = '\0';
  return destination;
}
