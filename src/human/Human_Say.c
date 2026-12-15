/*
 * Project I.G.I. (2000) - decompiled function 004638A0
 *
 * Name      : Human_Say
 * Module    : human
 * Signature : uint32_t Human_Say(int32_t arg1, uint32_t arg2, uint32_t arg3)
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

uint32_t Human_Say(int32_t arg1, uint32_t arg2, uint32_t arg3)
{
  int32_t iVal1;
  uint32_t uVal2;
  uint8_t local_20 [32];

  if (*(int32_t **)(arg1 + 0x840) != (int32_t *)0x0) {
    iVal1 = **(int32_t **)(arg1 + 0x840);
    if (iVal1 != 0) {
      Sound_Stop(iVal1);
    }
    TaskRef_Remove(*(uint32_t *)(arg1 + 0x840));
    *(uint32_t *)(arg1 + 0x840) = 0;
  }
  uVal2 = Game_GetRandom(arg3);
  uVal2 = Random_Int(uVal2);
  Game_DataSymbolLoad(local_20,&globalData_0053f4d0,arg2,uVal2);
  Sound_Play(arg1,local_20);
  return;
}
