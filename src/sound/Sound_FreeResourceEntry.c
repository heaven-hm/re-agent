/*
 * Project I.G.I. (2000) - decompiled function 004E6830
 *
 * Name      : Sound_FreeResourceEntry
 * Module    : sound
 * Signature : uint32_t Sound_FreeResourceEntry(uint32_t *arg1)
 * Evidence  : CFG gate PASS, structural score 0.714, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t Sound_FreeResourceEntry(uint32_t *arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint8_t stackArr_400 [1024];

  iVal1 = globalData_00a5e5f4;
  Display_SoundInvalidFilename(stackArr_400,*arg1);
  iVal3 = Sound_HashName(stackArr_400);
  while (iVal2 = iVal1, iVal2 != 0) {
    iVal1 = *(int32_t *)(iVal2 + 4);
    if (*(int32_t *)(iVal2 + 0x10) == iVal3) {
      if (*(int32_t *)(iVal2 + 0x1c) != 0) {
        Voice_Stop(*(int32_t *)(iVal2 + 0x1c));
        Voice_Free(*(uint32_t *)(iVal2 + 0x1c));
      }
      SoundInst_Unlink(iVal2,&globalData_00a5e5f4);
      SoundInst_Push(iVal2,&globalData_00a5e5ec);
    }
  }
  Sound_Unload(*arg1);
  return;
}
