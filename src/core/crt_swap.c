/*
 * Project I.G.I. (2000) - decompiled function 00532392
 *
 * Name      : crt_swap
 * Module    : core
 * Signature : uint32_t crt_swap(uint8_t * valueA, uint8_t * valueB, int32_t width)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t crt_swap(uint8_t * valueA, uint8_t * valueB, int32_t width)
{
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
  return 0;
}
