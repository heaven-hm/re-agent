/*
 * Project I.G.I. (2000) - decompiled function 004966E0
 *
 * Name      : Voice_IsPlaying
 * Module    : sound
 * Signature : char Voice_IsPlaying(Voice * voice)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

char Voice_IsPlaying(Voice * voice)
{
  int32_t vector = (int32_t)igi_guest_addr((const void *)(voice));
  int16_t shortValue1;
  uint32_t inEAX;
  uint32_t uintValue2;

  uintValue2 = ((uint32_t)(((uint64_t)((int3)((uint32_t)inEAX >> 8)) << 8) | ((uint64_t)(globalData_006840e9) & 0xFFULL)));
  if (globalData_006840e9 != '\0') {
    shortValue1 = *(int16_t *)(*(int32_t *)(vector + 0xc) + 0x14);
    if ((shortValue1 == 2) || (shortValue1 == 0)) {
      return (char)(((uint32_t)(((uint64_t)((int3)((uint32_t)*(int32_t *)(vector + 0x3c) >> 8)) << 8) | ((uint64_t)(*(int32_t *)(vector + 0x3c) != 2) & 0xFFULL))));
    }
    uintValue2 = (**(CodePointer **)(**(int32_t **)(vector + 0x10) + 0x24))(*(int32_t **)(vector + 0x10));
    if (uintValue2 == 0) {
      uintValue2 = 0;
    }
  }
  return (char)(uintValue2 & 0xffffff00);

}
