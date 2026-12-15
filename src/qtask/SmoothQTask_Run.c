/*
 * Project I.G.I. (2000) - decompiled function 0051F340
 *
 * Name      : SmoothQTask_Run
 * Module    : qtask
 * Signature : uint32_t SmoothQTask_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t SmoothQTask_Run(int32_t arg1)
{
  int32_t * ptrVal1;
  double dVal2;
  char cVal3;
  uint32_t uVal4;
  uint32_t * uPtr5;
  long double fVal6;
  int32_t stackI_8;

  uPtr5 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr5 != 0) && (uPtr5 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uPtr5;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal4 = 0;
      }
      else {
        uVal4 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr5[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr5[7] * 4))(uPtr5);
      }
      uPtr5 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uPtr5 != (uint32_t *)0x0);
  }
  cVal3 = VarString_HasExpr(arg1 + 0xa8);
  if (cVal3 == '\0') {
    *(uint32_t *)(arg1 + 0x60) = *(uint32_t *)(arg1 + 0x70);
    *(uint32_t *)(arg1 + 100) = *(uint32_t *)(arg1 + 0x74);
  }
  else {
    fVal6 = (long double)VarString_EvalReal(arg1 + 0xa8,arg1);
    *(double *)(arg1 + 0x60) = (double)fVal6;
  }
  if (*(double *)(arg1 + 0x60) <= *(double *)(arg1 + 0x68)) {
    if ((*(double *)(arg1 + 0x60) < *(double *)(arg1 + 0x68)) &&
       (dVal2 = *(double *)(arg1 + 0x68) - *(double *)(arg1 + 0x88),
       *(double *)(arg1 + 0x68) = dVal2, dVal2 < *(double *)(arg1 + 0x60))) {
      *(uint32_t *)(arg1 + 0x68) = *(uint32_t *)(arg1 + 0x60);
      *(uint32_t *)(arg1 + 0x6c) = *(uint32_t *)(arg1 + 100);
    }
  }
  else {
    dVal2 = *(double *)(arg1 + 0x80) + *(double *)(arg1 + 0x68);
    *(double *)(arg1 + 0x68) = dVal2;
    if (*(double *)(arg1 + 0x60) < dVal2) {
      *(uint32_t *)(arg1 + 0x68) = *(uint32_t *)(arg1 + 0x60);
      *(uint32_t *)(arg1 + 0x6c) = *(uint32_t *)(arg1 + 100);
    }
  }
  if (*(double *)(arg1 + 0xa0) != 0.0) {
    stackI_8 = (int32_t)(int64_t)ROUND(*(double *)(arg1 + 0x68) / *(double *)(arg1 + 0xa0));
    *(double *)(arg1 + 0x68) = (double)stackI_8 * *(double *)(arg1 + 0xa0);
  }
  if (*(double *)(arg1 + 0x90) <= *(double *)(arg1 + 0x68)) {
    if (*(double *)(arg1 + 0x98) < *(double *)(arg1 + 0x68)) {
      *(uint64_t *)(arg1 + 0x68) = *(uint64_t *)(arg1 + 0x98);
    }
    return;
  }
  *(uint64_t *)(arg1 + 0x68) = *(uint64_t *)(arg1 + 0x90);
  return;
}
