/*
 * Project I.G.I. (2000) - decompiled function 004E9DD0
 *
 * Name      : SoundDefTriggerOnce_GetRange
 * Module    : sound
 * Signature : void SoundDefTriggerOnce_GetRange(int32_t parameter1,float *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundDefTriggerOnce_GetRange(int32_t parameter1,float *parameter2)
{
  int32_t integerValue1;
  int16_t shortValue2;
  long double floatValue3;

  integerValue1 = *(int32_t *)(parameter1 + 0x14);
  if (integerValue1 != 0) {
    shortValue2 = SoundDefGroup_GetType();
    if (*(int16_t *)(integerValue1 + 0x1c) == shortValue2) {
      floatValue3 = (long double)Vec3d_Length(parameter1 + 0xa0);
      floatValue3 = floatValue3 + (long double)*(float *)(parameter1 + 0xcc);
      goto label_004e9e05;
    }
  }
  floatValue3 = (long double)*(float *)(parameter1 + 0xcc);
label_004e9e05:
  if ((long double)*parameter2 < floatValue3) {
    *parameter2 = (float)floatValue3;
    return;
  }
  return;
}
