/*
 * Project I.G.I. (2000) - decompiled function 00532344
 *
 * Name      : crt_shortsort
 * Module    : core
 * Signature : uint32_t crt_shortsort(uint32_t param1, uint32_t param2, int32_t param3, CodePointer * param4)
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

uint32_t crt_shortsort(uint32_t param1, uint32_t param2, int32_t param3, CodePointer * param4)
{
  int32_t intValue1;
  uint32_t uintValue2;
  uint32_t uintValue3;

  for (; param1 < param2; param2 = param2 - param3) {
    uintValue2 = param1;
    uintValue3 = param1;
    while (uintValue3 = uintValue3 + param3, uintValue3 <= param2) {
      intValue1 = (*param4)(uintValue3,uintValue2);
      if (0 < intValue1) {
        uintValue2 = uintValue3;
      }
    }
    crt_swap((char *)(uintptr_t)(uintValue2), (char *)(uintptr_t)(param2), (unsigned)(param3));
  }
  return 0;
}
