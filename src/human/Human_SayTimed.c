/*
 * Project I.G.I. (2000) - decompiled function 004637C0
 *
 * Name      : Human_SayTimed
 * Module    : human
 * Signature : uint32_t Human_SayTimed(int32_t arg1, uint32_t arg2, uint32_t arg3)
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

uint32_t Human_SayTimed(int32_t arg1, uint32_t arg2, uint32_t arg3)
{
  int32_t iVal1;
  uint32_t uVal2;
  int32_t iVal3;
  long double fVal4;
  int32_t local_28;
  uint8_t local_20 [32];

  iVal3 = 0;
  iVal1 = Flow_GetFrames();
  if (*(int32_t *)(arg1 + 0x844) <= iVal1) {
    if (*(int32_t **)(arg1 + 0x840) != (int32_t *)0x0) {
      iVal3 = **(int32_t **)(arg1 + 0x840);
      if (iVal3 != 0) {
        Sound_Stop(iVal3);
      }
      TaskRef_Remove(*(uint32_t *)(arg1 + 0x840));
      *(uint32_t *)(arg1 + 0x840) = 0;
    }
    uVal2 = Game_GetRandom();
    fVal4 = (long double)Random_Float(uVal2);
    local_28 = (int32_t)(int64_t)ROUND(fVal4 * (long double)-30.0);
    iVal1 = Flow_GetFrames();
    *(int32_t *)(arg1 + 0x844) = (0x1e - local_28) + iVal1;
    uVal2 = Game_GetRandom(arg3);
    iVal1 = Random_Int(uVal2);
    Game_DataSymbolLoad(local_20,&globalData_0053f4d0,arg2,iVal1 + 1);
    Sound_Play(*(uint32_t *)(arg1 + 0x4ec),local_20);
    if (iVal3 != 0) {
      uVal2 = TaskRef_Add(iVal3);
      *(uint32_t *)(arg1 + 0x840) = uVal2;
    }
  }
  return;
}
