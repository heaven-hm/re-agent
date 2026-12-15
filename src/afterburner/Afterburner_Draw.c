/*
 * Project I.G.I. (2000) - decompiled function 0042BD40
 *
 * Name      : Afterburner_Draw
 * Module    : afterburner
 * Signature : uint32_t Afterburner_Draw(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "afterburner.h"

uint32_t Afterburner_Draw(int32_t arg1)
{
  float fVal1;
  int32_t * ptrVal2;
  int32_t iVal3;
  uint32_t uVal4;
  int32_t iVal5;
  uint32_t uVal6;
  uint32_t * uPtr7;
  uint32_t * uPtr8;
  uint32_t * uPtr9;
  uint32_t stackArr_40 [6];
  uint32_t stackArr_28 [10];

  iVal3 = Frame_Alloc(0x30);
  *(uint32_t *)(iVal3 + 4) = globalData_00bc2364;
  *(int32_t *)(iVal3 + 0xc) = arg1;
  *(float *)(iVal3 + 0x24) = *(float *)(arg1 + 0x138) * 255.0;
  *(float *)(iVal3 + 0x28) = *(float *)(arg1 + 0x138) * 255.0;
  *(float *)(iVal3 + 0x2c) = *(float *)(arg1 + 0x138) * 255.0;
  uVal4 = Light_GetActive(iVal3 + 0x18);
  *(uint32_t *)(iVal3 + 0x14) = uVal4;
  Haze_GetVisible(iVal3 + 0x20,iVal3 + 0x1c);
  fVal1 = (float)((long double)globalData_00bcaaf8 *
                  ((long double)*(double *)(arg1 + 0x20) - (long double)_globalData_00bcab08) +
                 (long double)globalData_00bcaafc *
                 ((long double)*(double *)(arg1 + 0x28) - (long double)_globalData_00bcab10) +
                 (long double)globalData_00bcab00 *
                 ((long double)*(double *)(arg1 + 0x30) - (long double)_globalData_00bcab18));
  iVal5 = Float_Log2(fVal1);
  if (iVal5 < 1) {
    uVal4 = 1;
  }
  else {
    uVal4 = Float_Log2(fVal1);
  }
  RenderQueue_Add(uVal4,iVal3);
  uPtr7 = (uint32_t *)(arg1 + 0x20);
  uPtr9 = stackArr_40;
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr9 = *uPtr7;
    uPtr7 = uPtr7 + 1;
    uPtr9 = uPtr9 + 1;
  }
  uPtr7 = (uint32_t *)(arg1 + 0x70);
  uPtr9 = stackArr_28;
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr9 = *uPtr7;
    uPtr7 = uPtr7 + 1;
    uPtr9 = uPtr9 + 1;
  }
  uPtr8 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr8 != 0) && (uPtr8 != (uint32_t *)0x0)) {
    do {
      ptrVal2 = (int32_t *)*uPtr8;
      if (ptrVal2 == (int32_t *)0x0) {
        uVal6 = 0;
      }
      else {
        uVal6 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal6;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      uVal6 = RigidDynCubeObj_GetEvent2();
      if ((CodePointer *)(&globalData_00a96ae0)[(uVal6 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr8[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal6 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr8[7]])
                  (uPtr8,stackArr_40);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr8 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr8 != (uint32_t *)0x0);
  }
  return;
}
