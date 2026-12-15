/*
 * Project I.G.I. (2000) - decompiled function 004647D0
 *
 * Name      : HumanView_WeaponAtTarget
 * Module    : human
 * Signature : uint16_t HumanView_WeaponAtTarget(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint16_t HumanView_WeaponAtTarget(int32_t parameter1)
{
  float floatValue1;
  float floatValue2;
  uint16_t unsignedValue3;

  floatValue1 = *(float *)(parameter1 + 0x1cc);
  floatValue2 = *(float *)(parameter1 + 0x1d0);
  unsignedValue3 = (uint16_t)(floatValue1 < floatValue2) << 8 | (uint16_t)(NAN(floatValue1) || NAN(floatValue2)) << 10 |
          (uint16_t)(floatValue1 == floatValue2) << 0xe;
  if ((floatValue1 == floatValue2) != 0) {
    floatValue1 = *(float *)(parameter1 + 0x1d8);
    floatValue2 = *(float *)(parameter1 + 0x1dc);
    unsignedValue3 = (uint16_t)(floatValue1 < floatValue2) << 8 | (uint16_t)(NAN(floatValue1) || NAN(floatValue2)) << 10 |
            (uint16_t)(floatValue1 == floatValue2) << 0xe;
    if ((floatValue1 == floatValue2) != 0) {
      return ((uint16_t)(((uint64_t)((char)(unsignedValue3 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL)));
    }
  }
  return unsignedValue3;
}
