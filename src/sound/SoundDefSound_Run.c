/*
 * Project I.G.I. (2000) - decompiled function 004E8840
 *
 * Name      : SoundDefSound_Run
 * Module    : sound
 * Signature : void SoundDefSound_Run(int32_t parameter1)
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

void SoundDefSound_Run(int32_t parameter1)
{
  char characterValue1;
  int32_t integerValue2;
  long double floatValue3;

  if (*(char *)(parameter1 + 0xde) != '\0') {
    QTask_FindType(parameter1);
    return;
  }
  if (*(char *)(parameter1 + 0xdc) != '\0') {
    SoundDefSound_Update_004E8DC0(parameter1);
    return;
  }
  floatValue3 = (long double)Sound_GetDuration(*(uint32_t *)(parameter1 + 0x128),*(uint32_t *)(parameter1 + 300)
                                    );
  if (floatValue3 <= (long double)*(float *)(parameter1 + 0x120)) {
    characterValue1 = SoundHandle_IsPlaying(parameter1 + 0x20);
    if (characterValue1 == '\0') {
      QTask_FindType(parameter1);
      return;
    }
  }
  SoundDefSound_Update_004E8DC0(parameter1);
  integerValue2 = Sound_GetRate();
  *(float *)(parameter1 + 0x120) = 1.0 / (float)integerValue2 + *(float *)(parameter1 + 0x120);
  return;
}
