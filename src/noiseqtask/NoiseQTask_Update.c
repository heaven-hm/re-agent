/*
 * Project I.G.I. (2000) - decompiled function 00520400
 *
 * Name      : NoiseQTask_Update
 * Module    : noiseqtask
 * Signature : uint32_t NoiseQTask_Update(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "noiseqtask.h"

uint32_t NoiseQTask_Update(int32_t arg1)
{
  int32_t * ptrVal1;
  double dVal2;
  char cVal3;
  uint32_t uVal4;
  int32_t iVal5;
  uint32_t * uPtr6;
  long double fVal7;

  uPtr6 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr6 != 0) && (uPtr6 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uPtr6;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal4 = 0;
      }
      else {
        uVal4 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr6[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr6[7] * 4))(uPtr6);
      }
      uPtr6 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uPtr6 != (uint32_t *)0x0);
  }
  cVal3 = VarString_HasExpr(arg1 + 0xd8);
  if (cVal3 == '\0') {
    *(uint32_t *)(arg1 + 0x60) = *(uint32_t *)(arg1 + 0x88);
    *(uint32_t *)(arg1 + 100) = *(uint32_t *)(arg1 + 0x8c);
  }
  else {
    fVal7 = (long double)VarString_EvalReal(arg1 + 0xd8,arg1);
    *(double *)(arg1 + 0x60) = (double)fVal7;
  }
  if (*(double *)(arg1 + 0x60) <= *(double *)(arg1 + 0x70)) {
    if ((*(double *)(arg1 + 0x60) < *(double *)(arg1 + 0x70)) &&
       (dVal2 = *(double *)(arg1 + 0x70) - *(double *)(arg1 + 0xa0),
       *(double *)(arg1 + 0x70) = dVal2, dVal2 < *(double *)(arg1 + 0x60))) {
      *(uint32_t *)(arg1 + 0x70) = *(uint32_t *)(arg1 + 0x60);
      *(uint32_t *)(arg1 + 0x74) = *(uint32_t *)(arg1 + 100);
    }
  }
  else {
    dVal2 = *(double *)(arg1 + 0x98) + *(double *)(arg1 + 0x70);
    *(double *)(arg1 + 0x70) = dVal2;
    if (*(double *)(arg1 + 0x60) < dVal2) {
      *(uint32_t *)(arg1 + 0x70) = *(uint32_t *)(arg1 + 0x60);
      *(uint32_t *)(arg1 + 0x74) = *(uint32_t *)(arg1 + 100);
    }
  }
  if (*(int32_t *)(arg1 + 0x80) < 1) {
    dVal2 = *(double *)(arg1 + 0xb0) - *(double *)(arg1 + 0xa8);
    iVal5 = *(int32_t *)(arg1 + 0xbc) - *(int32_t *)(arg1 + 0xb8);
    *(int32_t *)(arg1 + 0x80) = *(int32_t *)(arg1 + 0xb8);
    if (iVal5 != 0) {
      iVal5 = Random_Int(&globalData_00a83840,iVal5 + 1);
      *(int32_t *)(arg1 + 0x80) = *(int32_t *)(arg1 + 0x80) + iVal5;
    }
    *(uint32_t *)(arg1 + 0x78) = *(uint32_t *)(arg1 + 0xa8);
    *(uint32_t *)(arg1 + 0x7c) = *(uint32_t *)(arg1 + 0xac);
    if (0.0 < dVal2) {
      fVal7 = (long double)Random_Float(&globalData_00a83840);
      *(double *)(arg1 + 0x78) =
           (double)(fVal7 * (long double)dVal2 + (long double)*(double *)(arg1 + 0x78));
    }
  }
  else {
    *(int32_t *)(arg1 + 0x80) = *(int32_t *)(arg1 + 0x80) + -1;
  }
  *(uint32_t *)(arg1 + 0x68) = *(uint32_t *)(arg1 + 0x70);
  *(uint32_t *)(arg1 + 0x6c) = *(uint32_t *)(arg1 + 0x74);
  cVal3 = ScreenGrab_IsActive();
  if (cVal3 != '\0') {
    *(double *)(arg1 + 0x68) = *(double *)(arg1 + 0x78) + *(double *)(arg1 + 0x68);
  }
  if (*(double *)(arg1 + 0xd0) != 0.0) {
    *(double *)(arg1 + 0x68) =
         (double)(int32_t)(int64_t)ROUND(*(double *)(arg1 + 0x68) / *(double *)(arg1 + 0xd0)) *
         *(double *)(arg1 + 0xd0);
  }
  if (*(double *)(arg1 + 0xc0) <= *(double *)(arg1 + 0x68)) {
    if (*(double *)(arg1 + 200) < *(double *)(arg1 + 0x68)) {
      *(uint64_t *)(arg1 + 0x68) = *(uint64_t *)(arg1 + 200);
    }
    return;
  }
  *(uint64_t *)(arg1 + 0x68) = *(uint64_t *)(arg1 + 0xc0);
  return;
}
