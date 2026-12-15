/*
 * Project I.G.I. (2000) - decompiled function 004530A0
 *
 * Name      : AI_HumanmonitorNoTarget
 * Module    : ai
 * Signature : int32_t * AI_HumanmonitorNoTarget(int32_t *arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

int32_t * AI_HumanmonitorNoTarget(int32_t *arg1, int32_t *arg2)
{
  int32_t iVal1;
  int32_t * ptrVal2;
  uint32_t * uPtr3;
  uint32_t * uPtr4;
  uint32_t uVal5;
  int32_t iVal6;
  int32_t iVal7;
  int32_t iVal8;
  int32_t * ptrVal9;
  uint32_t uVal10;
  int32_t * ptrVal11;
  uint8_t local_18 [24];

  uVal5 = arg1;
  iVal7 = HumanAI_GetTarget(arg1);
  iVal6 = (int32_t)arg2;
  if (iVal7 == 0) {
    Warning_Show(string_HumanMonitor_no_target_0053dfb0);
  }
  else {
    iVal1 = (int32_t)arg2 + 0xc;
    uPtr3 = *(uint32_t **)((int32_t)arg2 + 0xc);
    for (uPtr4 = (uint32_t *)**(uint32_t **)((int32_t)arg2 + 0xc); uPtr4 != (uint32_t *)0x0;
        uPtr4 = (uint32_t *)*uPtr4) {
      if (uPtr3[4] == iVal7) {
        iVal7 = Flow_GetFrames();
        if (uPtr3[3] != iVal7) {
          arg1 = (int32_t *)0x0;
          uVal10 = Flow_GetFrames();
          uPtr3[3] = uVal10;
          HumanAI_GetTargetPos(local_18,uVal5);
          AIGraph_FindNearest(&arg1,*(uint32_t *)(iVal6 + 8),local_18);
          if (arg1 == (int32_t *)0x0) {
            uPtr3[2] = 0xffffffff;
            return (int32_t *)0x0;
          }
          uPtr3[2] = *arg1;
          return arg1;
        }
        if (uPtr3[2] == -1) {
          return (int32_t *)0x0;
        }
        ptrVal9 = (int32_t *)Graph_GetNode(*(uint32_t *)(iVal6 + 8),uPtr3[2]);
        return ptrVal9;
      }
      uPtr3 = uPtr4;
    }
    ptrVal9 = globalData_0057e1b8;
    ptrVal11 = (int32_t *)(uintptr_t)(int64_t)(*globalData_0057e1b8);
    if ((int32_t *)(uintptr_t)(int64_t)(*globalData_0057e1b8) != (int32_t *)0x0) {
      do {
        arg2 = (int32_t *)0x0;
        List_Remove(ptrVal9);
        List_AddTail(iVal1,ptrVal9);
        ptrVal9[4] = iVal7;
        iVal8 = Flow_GetFrames();
        ptrVal9[3] = iVal8;
        HumanAI_GetTargetPos(local_18,arg1);
        AIGraph_FindNearest(&arg2,*(uint32_t *)(iVal6 + 8),local_18);
        if (arg2 != (int32_t *)0x0) {
          ptrVal9[2] = *arg2;
          return arg2;
        }
        ptrVal9[2] = -1;
        ptrVal2 = (int32_t *)*ptrVal11;
        ptrVal9 = ptrVal11;
        ptrVal11 = ptrVal2;
      } while (ptrVal2 != (int32_t *)0x0);
      return arg2;
    }
  }
  return (int32_t *)0x0;
}
