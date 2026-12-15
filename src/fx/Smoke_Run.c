/*
 * Project I.G.I. (2000) - decompiled function 00437DB0
 *
 * Name      : Smoke_Run
 * Module    : fx
 * Signature : void Smoke_Run(int32_t parameter1)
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

void Smoke_Run(int32_t parameter1)
{
  float floatValue1;
  int32_t *pointerValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  char characterValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  uint32_t *unsignedPointer8;
  uint32_t *unsignedPointer9;
  uint32_t *unsignedPointer10;
  long double floatValue11;
  long double floatValue12;
  long double floatValue13;
  uint32_t stackUnsignedValue_2c;
  double localValue_20;
  double localValue_18;
  double localValue_10;

  if ((*(char *)(parameter1 + 0x171) != '\0') && (*(char *)(parameter1 + 0x170) != '\0')) {
    localValue_20 = *(double *)(parameter1 + 0x40) - *(double *)(parameter1 + 0x58);
    localValue_18 = *(double *)(parameter1 + 0x48) - *(double *)(parameter1 + 0x60);
    localValue_10 = *(double *)(parameter1 + 0x50) - *(double *)(parameter1 + 0x68);
    Particle2D_Translate(*(uint32_t *)(parameter1 + 0xf4),&localValue_20);
  }
  *(uint8_t *)(parameter1 + 0x171) = 1;
  unsignedPointer9 = (uint32_t *)(parameter1 + 0x40);
  unsignedPointer10 = (uint32_t *)(parameter1 + 0x58);
  for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
    *unsignedPointer10 = *unsignedPointer9;
    unsignedPointer9 = unsignedPointer9 + 1;
    unsignedPointer10 = unsignedPointer10 + 1;
  }
  unsignedPointer8 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer8 != 0) && (unsignedPointer8 != (uint32_t *)0x0)) {
    do {
      pointerValue2 = (int32_t *)*unsignedPointer8;
      if (pointerValue2 == (int32_t *)0x0) {
        unsignedValue6 = 0;
      }
      else {
        unsignedValue6 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue6;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer8[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer8[7] * 4))(unsignedPointer8);
      }
      unsignedPointer8 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (unsignedPointer8 != (uint32_t *)0x0);
  }
  characterValue5 = VarString_HasExpr(parameter1 + 0xa4);
  if (characterValue5 != '\0') {
    floatValue11 = (long double)VarString_EvalReal(parameter1 + 0xa4,parameter1);
    *(double *)(parameter1 + 0x98) = (double)floatValue11;
  }
  floatValue1 = (float)*(double *)(parameter1 + 0x98) + *(float *)(parameter1 + 0xa0);
  unsignedValue3 = *(uint32_t *)(parameter1 + 0xf4);
  *(float *)(parameter1 + 0xa0) = floatValue1;
  if (30.0 < floatValue1) {
    do {
      floatValue11 = (long double)Random_Float(&globalData_0057bde8);
      floatValue12 = (long double)Random_Float(&globalData_0057bde8);
      floatValue1 = (float)(floatValue12 * (long double)*(float *)(parameter1 + 0x94) * (long double)4096.0);
      floatValue12 = (long double)Random_Float(&globalData_0057bde8);
      localValue_10 = *(double *)(parameter1 + 0x50);
      floatValue13 = (long double)fcos((long double)(float)(floatValue11 * (long double)6.2831855));
      localValue_20 = (double)(floatValue13 * (long double)floatValue1 + (long double)*(double *)(parameter1 + 0x40));
      floatValue11 = (long double)fsin((long double)(float)(floatValue11 * (long double)6.2831855));
      localValue_18 = (double)(floatValue11 * (long double)floatValue1 + (long double)*(double *)(parameter1 + 0x48));
      stackUnsignedValue_2c = (uint32_t)
                  (int64_t)
                  ROUND((*(float *)(parameter1 + 0x100) * 30.0) / *(float *)(parameter1 + 0x124));
      unsignedValue4 = stackUnsignedValue_2c;
      stackUnsignedValue_2c = (uint32_t)(int64_t)ROUND(*(float *)(parameter1 + 0xfc) * 30.0);
      Particle2D_Emit(unsignedValue3,&localValue_20,parameter1 + 0x70,*(uint32_t *)(parameter1 + 0x90),
                      *(float *)(parameter1 + 0x8c) * 136.0,*(float *)(parameter1 + 0x88) * 136.0,
                      *(float *)(parameter1 + 0x124),
                      (float)((((long double)*(float *)(parameter1 + 0x11c) -
                               (long double)*(float *)(parameter1 + 0x120)) * floatValue12 +
                              (long double)*(float *)(parameter1 + 0x120)) * (long double)0.033333335),0,
                      0x3f800000,stackUnsignedValue_2c,unsignedValue4);
      floatValue1 = *(float *)(parameter1 + 0xa0) - 30.0;
      *(float *)(parameter1 + 0xa0) = floatValue1;
    } while (30.0 < floatValue1);
  }
  return;
}
