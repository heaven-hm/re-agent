/*
 * Project I.G.I. (2000) - decompiled function 004273B0
 *
 * Name      : HeliDoor_Run
 * Module    : vehicle
 * Signature : void HeliDoor_Run(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void HeliDoor_Run(int32_t parameter1)
{
  int32_t integerValue1;
  float floatValue2;

  if (*(char *)(parameter1 + 0x140) == '\0') {
    if (*(float *)(parameter1 + 0x13c) != 0.0) {
      if (0.0 <= *(float *)(parameter1 + 0x13c)) {
        if ((0.0 < *(float *)(parameter1 + 0x13c)) &&
           (floatValue2 = *(float *)(parameter1 + 0x13c) - *(float *)(*(int32_t *)(parameter1 + 0x138) + 4),
           *(float *)(parameter1 + 0x13c) = floatValue2, floatValue2 < 0.0)) {
          *(uint32_t *)(parameter1 + 0x13c) = 0;
        }
      }
      else {
        floatValue2 = *(float *)(*(int32_t *)(parameter1 + 0x138) + 4) + *(float *)(parameter1 + 0x13c);
        *(float *)(parameter1 + 0x13c) = floatValue2;
        if (0.0 < floatValue2) {
          *(uint32_t *)(parameter1 + 0x13c) = 0;
          return;
        }
      }
    }
  }
  else {
    integerValue1 = *(int32_t *)(parameter1 + 0x138);
    if (*(float *)(parameter1 + 0x13c) != *(float *)(integerValue1 + 8)) {
      if (*(float *)(integerValue1 + 8) <= *(float *)(parameter1 + 0x13c)) {
        if ((*(float *)(integerValue1 + 8) < *(float *)(parameter1 + 0x13c)) &&
           (floatValue2 = *(float *)(parameter1 + 0x13c) - *(float *)(integerValue1 + 4),
           *(float *)(parameter1 + 0x13c) = floatValue2, floatValue2 < *(float *)(integerValue1 + 8))) {
          *(uint32_t *)(parameter1 + 0x13c) = *(uint32_t *)(integerValue1 + 8);
          return;
        }
      }
      else {
        floatValue2 = *(float *)(integerValue1 + 4) + *(float *)(parameter1 + 0x13c);
        *(float *)(parameter1 + 0x13c) = floatValue2;
        if (*(float *)(integerValue1 + 8) < floatValue2) {
          *(uint32_t *)(parameter1 + 0x13c) = *(uint32_t *)(integerValue1 + 8);
          return;
        }
      }
    }
  }
  return;
}
