/*
 * Project I.G.I. (2000) - decompiled function 004E9E20
 *
 * Name      : SoundDefTriggerOnce_GetDuration
 * Module    : sound
 * Signature : void SoundDefTriggerOnce_GetDuration(SoundDefTriggerOnce * soundDefTriggerOnce, int * intPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundDefTriggerOnce_GetDuration(SoundDefTriggerOnce * soundDefTriggerOnce, int * intPtr)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(soundDefTriggerOnce));
  int32_t * out = (int32_t *)igi_ptr((uintptr_t)(intPtr));
  int32_t rate;
  long double duration;
  int32_t stackInt_8;

  duration = (long double)Sound_GetDuration((int)(*(uint32_t *)(text + 0x130)), (int)(*(uint32_t *)(text + 0x134)));
  rate = Sound_GetRate();
  stackInt_8 = (int32_t)(int64_t)ROUND((float)rate * (float)duration);
  if (*out < stackInt_8) {
    *out = stackInt_8;
  }
  return;

}
