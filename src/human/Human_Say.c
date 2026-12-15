/*
 * Project I.G.I. (2000) - decompiled function 004638A0
 *
 * Name      : Human_Say
 * Module    : human
 * Signature : void Human_Say(int32_t parameter1,uint32_t parameter2,uint32_t parameter3)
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

void Human_Say(int32_t parameter1,uint32_t parameter2,uint32_t parameter3)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  uint8_t localValue_20 [32];

  if (*(int32_t **)(parameter1 + 0x840) != (int32_t *)0x0) {
    integerValue1 = **(int32_t **)(parameter1 + 0x840);
    if (integerValue1 != 0) {
      Sound_Stop(integerValue1);
    }
    Qtask_UpdateList(*(uint32_t *)(parameter1 + 0x840));
    *(uint32_t *)(parameter1 + 0x840) = 0;
  }
  unsignedValue2 = Game_GetRandom(parameter3);
  unsignedValue2 = Random_Int(unsignedValue2);
  Game_DataSymbolLoad(localValue_20,&globalData_0053f4d0,parameter2,unsignedValue2);
  Sound_Play(parameter1,localValue_20);
  return;
}
