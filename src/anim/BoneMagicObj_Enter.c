/*
 * Project I.G.I. (2000) - decompiled function 005316F0
 *
 * Name      : BoneMagicObj_Enter
 * Module    : anim
 * Signature : uint32_t BoneMagicObj_Enter(int32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.333, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t BoneMagicObj_Enter(int32_t arg1, uint32_t arg2)
{
  int32_t * ptrVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t * uPtr4;
  uint32_t * uPtr5;
  uint32_t * uPtr6;
  uint32_t stackArr_40 [6];
  uint32_t stackArr_28 [10];

  BoneDynCubeObj_LoadParameters(arg1,arg2);
  uPtr4 = (uint32_t *)(arg1 + 0x78);
  uPtr6 = stackArr_28;
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr6 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    uPtr6 = uPtr6 + 1;
  }
  uPtr4 = (uint32_t *)(arg1 + 0x20);
  uPtr6 = stackArr_40;
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr6 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    uPtr6 = uPtr6 + 1;
  }
  uPtr5 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr5 != 0) && (uPtr5 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uPtr5;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal2 = 0;
      }
      else {
        uVal2 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal2;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      uVal2 = RigidDynCubeObj_GetEvent2();
      if ((CodePointer *)(&globalData_00a96ae0)[(uVal2 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr5[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal2 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr5[7]])
                  (uPtr5,stackArr_40);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr5 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr5 != (uint32_t *)0x0);
  }
  return;
}
