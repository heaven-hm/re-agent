/*
 * Project I.G.I. (2000) - decompiled function 00437DB0
 *
 * Name      : Smoke_Run
 * Module    : fx
 * Signature : void Smoke_Run(Smoke * smoke)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Smoke_Run(Smoke * smoke)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(smoke));
  float floatValue1;
  int32_t * ptrVal2;
  uint32_t uintValue3;
  uint32_t uintValue4;
  char expr;
  uint32_t uintValue6;
  int32_t intValue7;
  uint32_t * uintPtr8;
  uint32_t * uintPtr9;
  uint32_t * uintPtr10;
  long double floatValue11;
  long double floatValue12;
  long double floatValue13;
  uint32_t stackUint_2c;
  double localVar_20;
  double localVar_18;
  double localVar_10;

  if ((*(char *)(task + 0x171) != '\0') && (*(char *)(task + 0x170) != '\0')) {
    localVar_20 = *(double *)(task + 0x40) - *(double *)(task + 0x58);
    localVar_18 = *(double *)(task + 0x48) - *(double *)(task + 0x60);
    localVar_10 = *(double *)(task + 0x50) - *(double *)(task + 0x68);
    Particle2D_Translate((Particle2DTask *)(uintptr_t)(*(uint32_t *)(task + 0xf4)), (const double *)(uintptr_t)(&localVar_20));
  }
  *(uint8_t *)(task + 0x171) = 1;
  uintPtr9 = (uint32_t *)(task + 0x40);
  uintPtr10 = (uint32_t *)(task + 0x58);
  for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
    *uintPtr10 = *uintPtr9;
    uintPtr9 = uintPtr9 + 1;
    uintPtr10 = uintPtr10 + 1;
  }
  uintPtr8 = *(uint32_t **)(task + 8);
  if ((*uintPtr8 != 0) && (uintPtr8 != (uint32_t *)0x0)) {
    do {
      ptrVal2 = (int32_t *)*uintPtr8;
      if (ptrVal2 == (int32_t *)0x0) {
        uintValue6 = 0;
      }
      else {
        uintValue6 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue6;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr8[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr8[7] * 4))(uintPtr8);
      }
      uintPtr8 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uintPtr8 != (uint32_t *)0x0);
  }
  expr = VarString_HasExpr((VarString *)(uintptr_t)(task + 0xa4));
  if (expr != '\0') {
    floatValue11 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(task + 0xa4), (Task *)(uintptr_t)(task));
    *(double *)(task + 0x98) = (double)floatValue11;
  }
  floatValue1 = (float)*(double *)(task + 0x98) + *(float *)(task + 0xa0);
  uintValue3 = *(uint32_t *)(task + 0xf4);
  *(float *)(task + 0xa0) = floatValue1;
  if (30.0 < floatValue1) {
    do {
      floatValue11 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_0057bde8));
      floatValue12 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_0057bde8));
      floatValue1 = (float)(floatValue12 * (long double)*(float *)(task + 0x94) * (long double)4096.0);
      floatValue12 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_0057bde8));
      localVar_10 = *(double *)(task + 0x50);
      floatValue13 = (long double)fcos((long double)(float)(floatValue11 * (long double)6.2831855));
      localVar_20 = (double)(floatValue13 * (long double)floatValue1 + (long double)*(double *)(task + 0x40));
      floatValue11 = (long double)fsin((long double)(float)(floatValue11 * (long double)6.2831855));
      localVar_18 = (double)(floatValue11 * (long double)floatValue1 + (long double)*(double *)(task + 0x48));
      stackUint_2c = (uint32_t)
                  (int64_t)
                  ROUND((*(float *)(task + 0x100) * 30.0) / *(float *)(task + 0x124));
      uintValue4 = stackUint_2c;
      stackUint_2c = (uint32_t)(int64_t)ROUND(*(float *)(task + 0xfc) * 30.0);
      Particle2D_Emit(uintValue3,&localVar_20,task + 0x70,*(uint32_t *)(task + 0x90),
                      *(float *)(task + 0x8c) * 136.0,*(float *)(task + 0x88) * 136.0,
                      *(float *)(task + 0x124),
                      (float)((((long double)*(float *)(task + 0x11c) -
                               (long double)*(float *)(task + 0x120)) * floatValue12 +
                              (long double)*(float *)(task + 0x120)) * (long double)0.033333335),0,
                      0x3f800000,stackUint_2c,uintValue4);
      floatValue1 = *(float *)(task + 0xa0) - 30.0;
      *(float *)(task + 0xa0) = floatValue1;
    } while (30.0 < floatValue1);
  }
  return;

}
