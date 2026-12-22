/*
 * Project I.G.I. (2000) - decompiled function 004EAC40
 *
 * Name      : SoundDefGraph_GetRange
 * Module    : sound
 * Signature : void SoundDefGraph_GetRange(SoundDefGraph * soundDefGraph, float * floatPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundDefGraph_GetRange(SoundDefGraph * soundDefGraph, float * floatPtr)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(soundDefGraph));
  float * out = (float *)igi_ptr((uintptr_t)(floatPtr));
  int32_t intValue1;
  int16_t type;
  long double floatValue3;

  intValue1 = *(int32_t *)(text + 0x14);
  if (intValue1 != 0) {
    type = SoundDefGroup_GetType();
    if (*(int16_t *)(intValue1 + 0x1c) == type) {
      floatValue3 = (long double)Vec3d_Length((const Vec3d *)(uintptr_t)(text + 0xa0));
      floatValue3 = floatValue3 + (long double)*(float *)(text + 0xd0);
      goto label_004eac75;
    }
  }
  floatValue3 = (long double)*(float *)(text + 0xd0);
label_004eac75:
  if ((long double)*out < floatValue3) {
    *out = (float)floatValue3;
    return;
  }
  return;

}
