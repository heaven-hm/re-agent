/*
 * Project I.G.I. (2000) - decompiled function 0042B700
 *
 * Name      : Train_Run
 * Module    : vehicle
 * Signature : uint32_t Train_Run(double arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Train_Run(double arg1)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  float fVal3;
  char cVal4;
  int32_t iVal5;
  uint32_t uVal6;
  char * cPtr7;
  uint32_t uVal8;
  uint32_t * uPtr9;
  long double fVal10;
  int32_t stackI_8;

  iVal2 = (int32_t)arg1;
  iVal5 = Flow_GetFrames();
  if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x888)) == iVal5) {
    return;
  }
  uVal6 = Flow_GetFrames();
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x888)) = uVal6;
  cVal4 = VarString_HasExpr((int32_t)arg1 + 0x890);
  if (cVal4 != '\0') {
    fVal10 = (long double)VarString_EvalReal((int32_t)arg1 + 0x890,arg1);
    stackI_8 = (int32_t)(int64_t)ROUND(fVal10);
    if (stackI_8 == 0) {
      if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x88c)) != 0) {
        QTask_FindType(*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x88c)));
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x88c)) = 0;
      }
      goto label_0042b79f;
    }
  }
  if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x88c)) == 0) {
    cPtr7 = string_train_loop_1_0053bd34;
    if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x778)) == 0) {
      cPtr7 = string_train_loop_2_0053bd24;
    }
    iVal5 = Sound_Play(arg1,cPtr7);
    if (iVal5 != 0) {
      *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x88c)) = iVal5;
    }
  }
label_0042b79f:
  ptrVal1 = (int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x884));
  if (*ptrVal1 != 0) {
    iVal5 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x14));
    if (*(int16_t *)(iVal5 + 0x1c) == globalData_0057bcb8) {
      fVal3 = *(float *)(iVal5 + 0x720);
      arg1 = *(float *)(iVal5 + 0x720);
    }
    else {
      fVal3 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x720));
      arg1 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x720));
    }
    fVal3 = fVal3 * 5.0;
    if (0.8 <= fVal3) {
      if (1.0 < fVal3) {
        fVal3 = 1.0;
      }
    }
    else {
      fVal3 = 0.8;
    }
    *(float *)(*ptrVal1 + 4) = fVal3;
    arg1 = (float)(uint32_t)(0.001 < arg1);
    *(float *)(*(int32_t *)(iVal2 + 0x884) + 8) = (float)(int32_t)arg1;
  }
  uPtr9 = *(uint32_t **)(iVal2 + 8);
  if ((*uPtr9 != 0) && (uPtr9 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uPtr9;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal8 = 0;
      }
      else {
        uVal8 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal8;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr9[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr9[7] * 4))(uPtr9);
      }
      uPtr9 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uPtr9 != (uint32_t *)0x0);
  }
  if (((*(int32_t *)(iVal2 + 0xe8) != 0) && (*(int32_t *)(iVal2 + 0x778) == 0)) &&
     (uPtr9 = *(uint32_t **)(*(int32_t *)(iVal2 + 0xe8) + 8), *uPtr9 != 0)) {
    while (uPtr9 != (uint32_t *)0x0) {
      ptrVal1 = (int32_t *)*uPtr9;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal8 = 0;
      }
      else {
        uVal8 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal8;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr9[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr9[7] * 4))(uPtr9);
      }
      iVal2 = globalData_00afa7e0 * 4;
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr9 = *(uint32_t **)(&globalData_00afa6dc + iVal2);
    }
  }
  return;
}
