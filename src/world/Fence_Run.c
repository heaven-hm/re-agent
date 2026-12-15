/*
 * Project I.G.I. (2000) - decompiled function 0043FC30
 *
 * Name      : Fence_Run
 * Module    : world
 * Signature : uint32_t Fence_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Fence_Run(int32_t arg1)
{
  int32_t * ptrVal1;
  float fVal2;
  char cVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  int32_t iVal6;
  uint32_t * uPtr7;
  double * dPtr8;
  double * dPtr9;
  long double fVal10;
  int64_t lStack_60;
  float afStack_54 [3];
  double stackD_48;
  double stackD_40;
  double stackD_38;
  double stackD_30;
  uint32_t stackU_28;
  uint32_t stackU_24;
  uint32_t stackU_20;
  uint32_t stackU_1c;
  double stackD_18;
  double stackD_10;
  double stackD_8;

  cVal3 = VarString_HasExpr(arg1 + 0x120);
  if (cVal3 == '\0') {
    *(uint8_t *)(arg1 + 0x11c) = 0;
  }
  else {
    fVal10 = (long double)VarString_EvalReal(arg1 + 0x120,arg1);
    lStack_60 = (int64_t)ROUND(fVal10);
    *(uint8_t *)(arg1 + 0x11c) = (uint8_t)lStack_60;
  }
  if (*(int32_t *)(arg1 + 0x170) == 0) {
    if (*(char *)(arg1 + 0x11c) != '\0') {
      uVal4 = AmbientArea_New(arg1);
      *(uint32_t *)(arg1 + 0x170) = uVal4;
      Model_GetLocalPoint(afStack_54,arg1,0);
      Model_GetLocalPoint(&lStack_60,arg1,1);
      fVal2 = ((float)lStack_60 + afStack_54[0]) * 0.5;
      stackU_28 = 0;
      stackU_24 = 0x3ffc0000;
      stackU_20 = 0;
      stackU_1c = 0x40000000;
      stackD_18 = (double)(*(float *)(arg1 + 0x78) * 8192.0 + *(float *)(arg1 + 0x70) * fVal2)
      ;
      stackD_10 = (double)(*(float *)(arg1 + 0x84) * 8192.0 + *(float *)(arg1 + 0x7c) * fVal2)
      ;
      stackD_8 = (double)(*(float *)(arg1 + 0x90) * 8192.0 + *(float *)(arg1 + 0x88) * fVal2);
      dPtr8 = &stackD_18;
      dPtr9 = &stackD_48;
      for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
        *(uint32_t *)dPtr9 = *(uint32_t *)dPtr8;
        dPtr8 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr8 + 4));
        dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
      }
      stackD_48 = stackD_18 + *(double *)(arg1 + 0x20);
      stackD_40 = stackD_40 + *(double *)(arg1 + 0x28);
      stackD_38 = stackD_38 + *(double *)(arg1 + 0x30);
      stackD_30 = (double)(((float)lStack_60 - afStack_54[0]) * 0.00012207031 + 1.5);
      AmbientArea_Set(*(uint32_t *)(arg1 + 0x170),&stackD_48,(float *)(arg1 + 0x70),
                      &stackD_30,string_elfence_loop_0053c518);
      iVal6 = *(int32_t *)(arg1 + 0x170);
      uVal5 = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal6 + 0x1c)] !=
          (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal6 + 0x1c)])
                  (iVal6,0);
      }
    }
  }
  else if (*(char *)(arg1 + 0x11c) == '\0') {
    QTask_FindType(*(int32_t *)(arg1 + 0x170));
    *(uint32_t *)(arg1 + 0x170) = 0;
  }
  uPtr7 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr7 != 0) && (uPtr7 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uPtr7;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal5 = 0;
      }
      else {
        uVal5 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal5;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr7[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr7[7] * 4))(uPtr7);
      }
      uPtr7 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uPtr7 != (uint32_t *)0x0);
  }
  return;
}
