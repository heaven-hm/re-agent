/*
 * Project I.G.I. (2000) - decompiled function 00448E30
 *
 * Name      : RadarDish_Run
 * Module    : radardish
 * Signature : void RadarDish_Run(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "radardish.h"

void RadarDish_Run(int32_t parameter1)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  float floatValue3;
  uint32_t unsignedValue4;
  uint32_t *unsignedPointer5;
  int32_t integerValue6;
  float *floatPointer7;
  float *floatPointer8;
  float stackFloatValue_50;
  float stackFloatValue_4c;
  float stackFloatValue_48;
  float stackFloatValue_44;
  float stackFloatValue_40;
  float stackFloatValue_3c;
  float stackFloatValue_38;
  float stackFloatValue_34;
  float stackFloatValue_30;
  int32_t stackIntegerValue_2c;
  float afStack_28 [4];
  float stackFloatValue_18;
  float stackFloatValue_14;
  float stackFloatValue_10;
  float stackFloatValue_c;
  float stackFloatValue_8;
  int32_t stackIntegerValue_4;

  unsignedPointer5 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer5 != 0) && (unsignedPointer5 != (uint32_t *)0x0)) {
    do {
      pointerValue1 = (int32_t *)*unsignedPointer5;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedValue4 = 0;
      }
      else {
        unsignedValue4 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer5[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer5[7] * 4))(unsignedPointer5);
      }
      unsignedPointer5 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (unsignedPointer5 != (uint32_t *)0x0);
  }
  if (*(float *)(parameter1 + 0x140) != *(float *)(parameter1 + 0x13c)) {
    if (*(float *)(parameter1 + 0x13c) <= *(float *)(parameter1 + 0x140)) {
      if ((*(float *)(parameter1 + 0x13c) < *(float *)(parameter1 + 0x140)) &&
         (floatValue3 = *(float *)(parameter1 + 0x140) -
                  *(float *)(*(int32_t *)(parameter1 + 0x138) + 0x24) * 0.033333335,
         *(float *)(parameter1 + 0x140) = floatValue3, floatValue3 < *(float *)(parameter1 + 0x13c))) {
        *(uint32_t *)(parameter1 + 0x140) = *(uint32_t *)(parameter1 + 0x13c);
      }
    }
    else {
      floatValue3 = *(float *)(*(int32_t *)(parameter1 + 0x138) + 0x24) * 0.033333335 +
              *(float *)(parameter1 + 0x140);
      *(float *)(parameter1 + 0x140) = floatValue3;
      if (*(float *)(parameter1 + 0x13c) < floatValue3) {
        *(uint32_t *)(parameter1 + 0x140) = *(uint32_t *)(parameter1 + 0x13c);
      }
    }
  }
  floatValue3 = *(float *)(parameter1 + 0x140) * 0.033333335 + *(float *)(parameter1 + 0x144);
  *(float *)(parameter1 + 0x144) = floatValue3;
  while (360.0 <= floatValue3) {
    floatValue3 = *(float *)(parameter1 + 0x144) - 360.0;
    *(float *)(parameter1 + 0x144) = floatValue3;
  }
  Matrix_SetRotZ(&stackFloatValue_50,*(float *)(parameter1 + 0x144) * 0.017453292);
  afStack_28[0] =
       stackFloatValue_50 * *(float *)(parameter1 + 0x148) +
       stackFloatValue_38 * *(float *)(parameter1 + 0x150) + stackFloatValue_44 * *(float *)(parameter1 + 0x14c);
  afStack_28[1] =
       stackFloatValue_4c * *(float *)(parameter1 + 0x148) +
       stackFloatValue_34 * *(float *)(parameter1 + 0x150) + stackFloatValue_40 * *(float *)(parameter1 + 0x14c);
  afStack_28[2] =
       stackFloatValue_48 * *(float *)(parameter1 + 0x148) +
       stackFloatValue_30 * *(float *)(parameter1 + 0x150) + stackFloatValue_3c * *(float *)(parameter1 + 0x14c);
  afStack_28[3] =
       stackFloatValue_44 * *(float *)(parameter1 + 0x158) +
       stackFloatValue_50 * *(float *)(parameter1 + 0x154) + stackFloatValue_38 * *(float *)(parameter1 + 0x15c);
  stackFloatValue_18 = stackFloatValue_40 * *(float *)(parameter1 + 0x158) +
              stackFloatValue_4c * *(float *)(parameter1 + 0x154) + stackFloatValue_34 * *(float *)(parameter1 + 0x15c);
  stackFloatValue_14 = stackFloatValue_3c * *(float *)(parameter1 + 0x158) +
              stackFloatValue_48 * *(float *)(parameter1 + 0x154) + stackFloatValue_30 * *(float *)(parameter1 + 0x15c);
  stackFloatValue_10 = stackFloatValue_50 * *(float *)(parameter1 + 0x160) +
              stackFloatValue_38 * *(float *)(parameter1 + 0x168) + stackFloatValue_44 * *(float *)(parameter1 + 0x164);
  integerValue2 = *(int32_t *)(parameter1 + 0x178);
  stackIntegerValue_4 = *(int32_t *)(parameter1 + 0x16c) + 1 + stackIntegerValue_2c;
  stackFloatValue_c = stackFloatValue_4c * *(float *)(parameter1 + 0x160) +
             stackFloatValue_34 * *(float *)(parameter1 + 0x168) + stackFloatValue_40 * *(float *)(parameter1 + 0x164);
  stackFloatValue_8 = stackFloatValue_48 * *(float *)(parameter1 + 0x160) +
             stackFloatValue_30 * *(float *)(parameter1 + 0x168) + stackFloatValue_3c * *(float *)(parameter1 + 0x164);
  floatPointer7 = afStack_28;
  floatPointer8 = (float *)(parameter1 + 0x70);
  for (integerValue6 = 10; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
    *floatPointer8 = *floatPointer7;
    floatPointer7 = floatPointer7 + 1;
    floatPointer8 = floatPointer8 + 1;
  }
  if (integerValue2 != 0) {
    *(float *)(integerValue2 + 4) =
         *(float *)(parameter1 + 0x140) / *(float *)(*(int32_t *)(parameter1 + 0x138) + 0x20);
    integerValue2 = *(int32_t *)(parameter1 + 0x178);
    if (*(float *)(integerValue2 + 4) < 0.0) {
      *(uint32_t *)(integerValue2 + 4) = 0;
      return;
    }
    if (1.0 < *(float *)(integerValue2 + 4)) {
      *(uint32_t *)(integerValue2 + 4) = 0x3f800000;
    }
  }
  return;
}
