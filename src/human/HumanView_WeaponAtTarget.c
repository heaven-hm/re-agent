/*
 * Project I.G.I. (2000) - decompiled function 004647D0
 *
 * Name      : HumanView_WeaponAtTarget
 * Module    : human
 * Signature : char HumanView_WeaponAtTarget(HumanView * humanView)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

char HumanView_WeaponAtTarget(HumanView * humanView)
{
  int32_t vector = (int32_t)igi_guest_addr((const void *)(humanView));
  float floatValue1;
  float floatValue2;
  uint16_t uintValue3;

  floatValue1 = *(float *)(vector + 0x1cc);
  floatValue2 = *(float *)(vector + 0x1d0);
  uintValue3 = (uint16_t)(floatValue1 < floatValue2) << 8 | (uint16_t)(igi_nan_cmp(floatValue1) || igi_nan_cmp(floatValue2)) << 10 |
          (uint16_t)(floatValue1 == floatValue2) << 0xe;
  if ((floatValue1 == floatValue2) != 0) {
    floatValue1 = *(float *)(vector + 0x1d8);
    floatValue2 = *(float *)(vector + 0x1dc);
    uintValue3 = (uint16_t)(floatValue1 < floatValue2) << 8 | (uint16_t)(igi_nan_cmp(floatValue1) || igi_nan_cmp(floatValue2)) << 10 |
            (uint16_t)(floatValue1 == floatValue2) << 0xe;
    if ((floatValue1 == floatValue2) != 0) {
      return (char)(((uint16_t)(((uint64_t)((char)(uintValue3 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL))));
    }
  }
  return (char)(uintValue3);

}
