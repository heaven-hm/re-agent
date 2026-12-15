/*
 * Project I.G.I. (2000) - decompiled function 004E6830
 *
 * Name      : Sound_FreeResourceEntry
 * Module    : sound
 * Signature : void Sound_FreeResourceEntry(uint32_t *parameter1)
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

void Sound_FreeResourceEntry(uint32_t *parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint8_t stackArray_400 [1024];

  integerValue1 = globalData_00a5e5f4;
  Display_SoundInvalidFilename(stackArray_400,*parameter1);
  integerValue3 = Sound_HashName(stackArray_400);
  while (integerValue2 = integerValue1, integerValue2 != 0) {
    integerValue1 = *(int32_t *)(integerValue2 + 4);
    if (*(int32_t *)(integerValue2 + 0x10) == integerValue3) {
      if (*(int32_t *)(integerValue2 + 0x1c) != 0) {
        Voice_Stop(*(int32_t *)(integerValue2 + 0x1c));
        Voice_Free(*(uint32_t *)(integerValue2 + 0x1c));
      }
      SoundInst_Unlink(integerValue2,&globalData_00a5e5f4);
      SoundInst_Push(integerValue2,&globalData_00a5e5ec);
    }
  }
  Sound_Unload(*parameter1);
  return;
}
