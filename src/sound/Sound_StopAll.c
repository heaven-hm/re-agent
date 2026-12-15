/*
 * Project I.G.I. (2000) - decompiled function 004E7130
 *
 * Name      : Sound_StopAll
 * Module    : sound
 * Signature : void Sound_StopAll(void)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void Sound_StopAll(void)
{
  int32_t integerValue1;
  int32_t integerValue2;

  integerValue2 = globalData_00a5e5f4;
  while (integerValue2 != 0) {
    integerValue1 = *(int32_t *)(integerValue2 + 4);
    if (*(int32_t *)(integerValue2 + 0x1c) != 0) {
      Voice_Stop(*(int32_t *)(integerValue2 + 0x1c));
      Voice_Free(*(uint32_t *)(integerValue2 + 0x1c));
    }
    SoundInst_Unlink(integerValue2,&globalData_00a5e5f4);
    SoundInst_Push(integerValue2,&globalData_00a5e5ec);
    integerValue2 = integerValue1;
  }
  return;
}
