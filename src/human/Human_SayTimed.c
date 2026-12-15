/*
 * Project I.G.I. (2000) - decompiled function 004637C0
 *
 * Name      : Human_SayTimed
 * Module    : human
 * Signature : void Human_SayTimed(int32_t parameter1,uint32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_SayTimed(int32_t parameter1,uint32_t parameter2,uint32_t parameter3)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  long double floatValue4;
  int32_t localValue_28;
  uint8_t localValue_20 [32];

  integerValue3 = 0;
  integerValue1 = Frames_GetUpdateCounter();
  if (*(int32_t *)(parameter1 + 0x844) <= integerValue1) {
    if (*(int32_t **)(parameter1 + 0x840) != (int32_t *)0x0) {
      integerValue3 = **(int32_t **)(parameter1 + 0x840);
      if (integerValue3 != 0) {
        Sound_Stop(integerValue3);
      }
      Qtask_UpdateList(*(uint32_t *)(parameter1 + 0x840));
      *(uint32_t *)(parameter1 + 0x840) = 0;
    }
    unsignedValue2 = Game_GetRandom();
    floatValue4 = (long double)Random_Float(unsignedValue2);
    localValue_28 = (int32_t)(int64_t)ROUND(floatValue4 * (long double)-30.0);
    integerValue1 = Frames_GetUpdateCounter();
    *(int32_t *)(parameter1 + 0x844) = (0x1e - localValue_28) + integerValue1;
    unsignedValue2 = Game_GetRandom(parameter3);
    integerValue1 = Random_Int(unsignedValue2);
    Game_DataSymbolLoad(localValue_20,&globalData_0053f4d0,parameter2,integerValue1 + 1);
    Sound_Play(*(uint32_t *)(parameter1 + 0x4ec),localValue_20);
    if (integerValue3 != 0) {
      unsignedValue2 = TaskRef_Add(integerValue3);
      *(uint32_t *)(parameter1 + 0x840) = unsignedValue2;
    }
  }
  return;
}
