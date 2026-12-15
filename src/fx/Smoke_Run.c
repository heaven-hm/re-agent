/*
 * Project I.G.I. (2000) - decompiled function 00437DB0
 *
 * Name      : Smoke_Run
 * Module    : fx
 * Signature : uint32_t Smoke_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t Smoke_Run(int32_t arg1)
{
  float fVal1;
  int32_t * ptrVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  char cVal5;
  uint32_t uVal6;
  int32_t iVal7;
  uint32_t * uPtr8;
  uint32_t * uPtr9;
  uint32_t * uPtr10;
  long double fVal11;
  long double fVal12;
  long double fVal13;
  uint32_t stackU_2c;
  double local_20;
  double local_18;
  double local_10;

  if ((*(char *)(arg1 + 0x171) != '\0') && (*(char *)(arg1 + 0x170) != '\0')) {
    local_20 = *(double *)(arg1 + 0x40) - *(double *)(arg1 + 0x58);
    local_18 = *(double *)(arg1 + 0x48) - *(double *)(arg1 + 0x60);
    local_10 = *(double *)(arg1 + 0x50) - *(double *)(arg1 + 0x68);
    Particle2D_Translate(*(uint32_t *)(arg1 + 0xf4),&local_20);
  }
  *(uint8_t *)(arg1 + 0x171) = 1;
  uPtr9 = (uint32_t *)(arg1 + 0x40);
  uPtr10 = (uint32_t *)(arg1 + 0x58);
  for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
    *uPtr10 = *uPtr9;
    uPtr9 = uPtr9 + 1;
    uPtr10 = uPtr10 + 1;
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
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr8[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr8[7] * 4))(uPtr8);
      }
      uPtr8 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uPtr8 != (uint32_t *)0x0);
  }
  cVal5 = VarString_HasExpr(arg1 + 0xa4);
  if (cVal5 != '\0') {
    fVal11 = (long double)VarString_EvalReal(arg1 + 0xa4,arg1);
    *(double *)(arg1 + 0x98) = (double)fVal11;
  }
  fVal1 = (float)*(double *)(arg1 + 0x98) + *(float *)(arg1 + 0xa0);
  uVal3 = *(uint32_t *)(arg1 + 0xf4);
  *(float *)(arg1 + 0xa0) = fVal1;
  if (30.0 < fVal1) {
    do {
      fVal11 = (long double)Random_Float(&globalData_0057bde8);
      fVal12 = (long double)Random_Float(&globalData_0057bde8);
      fVal1 = (float)(fVal12 * (long double)*(float *)(arg1 + 0x94) * (long double)4096.0);
      fVal12 = (long double)Random_Float(&globalData_0057bde8);
      local_10 = *(double *)(arg1 + 0x50);
      fVal13 = (long double)fcos((long double)(float)(fVal11 * (long double)6.2831855));
      local_20 = (double)(fVal13 * (long double)fVal1 + (long double)*(double *)(arg1 + 0x40));
      fVal11 = (long double)fsin((long double)(float)(fVal11 * (long double)6.2831855));
      local_18 = (double)(fVal11 * (long double)fVal1 + (long double)*(double *)(arg1 + 0x48));
      stackU_2c = (uint32_t)
                  (int64_t)
                  ROUND((*(float *)(arg1 + 0x100) * 30.0) / *(float *)(arg1 + 0x124));
      uVal4 = stackU_2c;
      stackU_2c = (uint32_t)(int64_t)ROUND(*(float *)(arg1 + 0xfc) * 30.0);
      Particle2D_Emit(uVal3,&local_20,arg1 + 0x70,*(uint32_t *)(arg1 + 0x90),
                      *(float *)(arg1 + 0x8c) * 136.0,*(float *)(arg1 + 0x88) * 136.0,
                      *(float *)(arg1 + 0x124),
                      (float)((((long double)*(float *)(arg1 + 0x11c) -
                               (long double)*(float *)(arg1 + 0x120)) * fVal12 +
                              (long double)*(float *)(arg1 + 0x120)) * (long double)0.033333335),0,
                      0x3f800000,stackU_2c,uVal4);
      fVal1 = *(float *)(arg1 + 0xa0) - 30.0;
      *(float *)(arg1 + 0xa0) = fVal1;
    } while (30.0 < fVal1);
  }
  return;
}
