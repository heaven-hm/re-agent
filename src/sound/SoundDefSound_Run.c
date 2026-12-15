/*
 * Project I.G.I. (2000) - decompiled function 004E8840
 *
 * Name      : SoundDefSound_Run
 * Module    : sound
 * Signature : uint32_t SoundDefSound_Run(int32_t arg1)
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

uint32_t SoundDefSound_Run(int32_t arg1)
{
  char cVal1;
  int32_t iVal2;
  long double fVal3;

  if (*(char *)(arg1 + 0xde) != '\0') {
    QTask_FindType(arg1);
    return;
  }
  if (*(char *)(arg1 + 0xdc) != '\0') {
    SoundDefSound_Update(arg1);
    return;
  }
  fVal3 = (long double)Sound_GetDuration(*(uint32_t *)(arg1 + 0x128),*(uint32_t *)(arg1 + 300)
                                    );
  if (fVal3 <= (long double)*(float *)(arg1 + 0x120)) {
    cVal1 = SoundHandle_IsPlaying(arg1 + 0x20);
    if (cVal1 == '\0') {
      QTask_FindType(arg1);
      return;
    }
  }
  SoundDefSound_Update(arg1);
  iVal2 = Sound_GetRate();
  *(float *)(arg1 + 0x120) = 1.0 / (float)iVal2 + *(float *)(arg1 + 0x120);
  return;
}
