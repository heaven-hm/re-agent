/*
 * Project I.G.I. (2000) - decompiled function 00450F10
 *
 * Name      : HumanAI_StartActions
 * Module    : human
 * Signature : uint32_t HumanAI_StartActions(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanAI_StartActions(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  bool bVal2;
  uint32_t * uPtr3;
  uint32_t * uPtr4;
  int32_t iVal5;
  uint32_t uVal6;
  long double fVal7;
  uint32_t local_8;

  iVal5 = arg1;
  bVal2 = false;
  HumanAI_PopActions(arg1);
  uPtr3 = *(uint32_t **)(arg2 + 8);
  for (uPtr4 = (uint32_t *)(*(uint32_t **)(arg2 + 8))[1]; uPtr4 != (uint32_t *)0x0;
      uPtr4 = (uint32_t *)uPtr4[1]) {
    if (!bVal2) {
      arg1 = uPtr3[4];
      bVal2 = true;
    }
    uPtr3[4] = arg1;
    iVal1 = *(int32_t *)(uPtr3[1] + 4);
    uPtr3[1] = 0;
    *uPtr3 = 0;
    if (iVal1 == 0) {
      List_AddHead(iVal5 + 0x8fc,uPtr3);
      uVal6 = Game_GetRandom();
      fVal7 = (long double)Random_Float(uVal6);
      local_8 = (uint32_t)(int64_t)ROUND((fVal7 + (long double)1.0) * (long double)0.2 * (long double)30.0);
      uPtr3[3] = local_8;
    }
    else {
      List_AddHead(iVal5 + 0x8fc,uPtr3);
      uVal6 = Game_GetRandom();
      fVal7 = (long double)Random_Float(uVal6);
      local_8 = (uint32_t)(int64_t)ROUND((fVal7 + (long double)1.0) * (long double)0.2 * (long double)30.0);
      uPtr3[3] = local_8;
    }
    (*(CodePointer *)uPtr3[5])(iVal5,uPtr3);
    uPtr3 = uPtr4;
  }
  return;
}
