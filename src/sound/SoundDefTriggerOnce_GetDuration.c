/*
 * Project I.G.I. (2000) - decompiled function 004E9E20
 *
 * Name      : SoundDefTriggerOnce_GetDuration
 * Module    : sound
 * Signature : uint32_t SoundDefTriggerOnce_GetDuration(int32_t arg1, int32_t *arg2)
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

uint32_t SoundDefTriggerOnce_GetDuration(int32_t arg1, int32_t *arg2)
{
  int32_t iVal1;
  long double fVal2;
  int32_t stackI_8;

  fVal2 = (long double)Sound_GetDuration(*(uint32_t *)(arg1 + 0x130),
                                     *(uint32_t *)(arg1 + 0x134));
  iVal1 = Sound_GetRate();
  stackI_8 = (int32_t)(int64_t)ROUND((float)iVal1 * (float)fVal2);
  if (*arg2 < stackI_8) {
    *arg2 = stackI_8;
  }
  return;
}
