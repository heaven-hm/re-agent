/*
 * Project I.G.I. (2000) - decompiled function 00532392
 *
 * Name      : crt_swap
 * Module    : core
 * Signature : void crt_swap(char * text, char * text2, unsigned uintValue)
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

void crt_swap(char * text, char * text2, unsigned uintValue)
{
  rt_native_method_enter(0x00532392u, "crt_swap", 3u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text2))))), (uint64_t)(uint32_t)(uintValue));
  uint8_t * valueA = (uint8_t *)igi_ptr((uintptr_t)(text));
  uint8_t * valueB = (uint8_t *)igi_ptr((uintptr_t)(text2));
  int32_t width = (int32_t)(uintValue);
  uint8_t uintValue1;

  if ((valueA != valueB) && (width != 0)) {
    do {
      uintValue1 = *valueA;
      *valueA = *valueB;
      valueA = valueA + 1;
      *valueB = uintValue1;
      valueB = valueB + 1;
      width = width + -1;
    } while (width != 0);
  }
  return;

}
