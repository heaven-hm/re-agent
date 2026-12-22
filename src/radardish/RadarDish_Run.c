/*
 * Project I.G.I. (2000) - decompiled function 00448E30
 *
 * Name      : RadarDish_Run
 * Module    : radardish
 * Signature : void RadarDish_Run(RadarDish * radarDish)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "radardish.h"

void RadarDish_Run(RadarDish * radarDish)
{
  int32_t result = (int32_t)igi_guest_addr((const void *)(radarDish));
  int32_t * ptrVal1;
  int32_t intValue2;
  float floatValue3;
  uint32_t uintValue4;
  uint32_t * uintPtr5;
  int32_t intValue6;
  float * floatPtr7;
  float * floatPtr8;
  float stackFloat_50;
  float stackFloat_4c;
  float stackFloat_48;
  float stackFloat_44;
  float stackFloat_40;
  float stackFloat_3c;
  float stackFloat_38;
  float stackFloat_34;
  float stackFloat_30;
  int32_t stackInt_2c;
  float afStack_28 [4];
  float stackFloat_18;
  float stackFloat_14;
  float stackFloat_10;
  float stackFloat_c;
  float stackFloat_8;
  int32_t stackInt_4;

  uintPtr5 = *(uint32_t **)(result + 8);
  if ((*uintPtr5 != 0) && (uintPtr5 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr5;
      if (ptrVal1 == (int32_t *)0x0) {
        uintValue4 = 0;
      }
      else {
        uintValue4 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr5[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr5[7] * 4))(uintPtr5);
      }
      uintPtr5 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uintPtr5 != (uint32_t *)0x0);
  }
  if (*(float *)(result + 0x140) != *(float *)(result + 0x13c)) {
    if (*(float *)(result + 0x13c) <= *(float *)(result + 0x140)) {
      if ((*(float *)(result + 0x13c) < *(float *)(result + 0x140)) &&
         (floatValue3 = *(float *)(result + 0x140) -
                  *(float *)(*(int32_t *)(result + 0x138) + 0x24) * 0.033333335,
         *(float *)(result + 0x140) = floatValue3, floatValue3 < *(float *)(result + 0x13c))) {
        *(uint32_t *)(result + 0x140) = *(uint32_t *)(result + 0x13c);
      }
    }
    else {
      floatValue3 = *(float *)(*(int32_t *)(result + 0x138) + 0x24) * 0.033333335 +
              *(float *)(result + 0x140);
      *(float *)(result + 0x140) = floatValue3;
      if (*(float *)(result + 0x13c) < floatValue3) {
        *(uint32_t *)(result + 0x140) = *(uint32_t *)(result + 0x13c);
      }
    }
  }
  floatValue3 = *(float *)(result + 0x140) * 0.033333335 + *(float *)(result + 0x144);
  *(float *)(result + 0x144) = floatValue3;
  while (360.0 <= floatValue3) {
    floatValue3 = *(float *)(result + 0x144) - 360.0;
    *(float *)(result + 0x144) = floatValue3;
  }
  Matrix_SetRotZ((Matrix *)(uintptr_t)(&stackFloat_50), (float)(*(float *)(result + 0x144) * 0.017453292));
  afStack_28[0] =
       stackFloat_50 * *(float *)(result + 0x148) +
       stackFloat_38 * *(float *)(result + 0x150) + stackFloat_44 * *(float *)(result + 0x14c);
  afStack_28[1] =
       stackFloat_4c * *(float *)(result + 0x148) +
       stackFloat_34 * *(float *)(result + 0x150) + stackFloat_40 * *(float *)(result + 0x14c);
  afStack_28[2] =
       stackFloat_48 * *(float *)(result + 0x148) +
       stackFloat_30 * *(float *)(result + 0x150) + stackFloat_3c * *(float *)(result + 0x14c);
  afStack_28[3] =
       stackFloat_44 * *(float *)(result + 0x158) +
       stackFloat_50 * *(float *)(result + 0x154) + stackFloat_38 * *(float *)(result + 0x15c);
  stackFloat_18 = stackFloat_40 * *(float *)(result + 0x158) +
              stackFloat_4c * *(float *)(result + 0x154) + stackFloat_34 * *(float *)(result + 0x15c);
  stackFloat_14 = stackFloat_3c * *(float *)(result + 0x158) +
              stackFloat_48 * *(float *)(result + 0x154) + stackFloat_30 * *(float *)(result + 0x15c);
  stackFloat_10 = stackFloat_50 * *(float *)(result + 0x160) +
              stackFloat_38 * *(float *)(result + 0x168) + stackFloat_44 * *(float *)(result + 0x164);
  intValue2 = *(int32_t *)(result + 0x178);
  stackInt_4 = *(int32_t *)(result + 0x16c) + 1 + stackInt_2c;
  stackFloat_c = stackFloat_4c * *(float *)(result + 0x160) +
             stackFloat_34 * *(float *)(result + 0x168) + stackFloat_40 * *(float *)(result + 0x164);
  stackFloat_8 = stackFloat_48 * *(float *)(result + 0x160) +
             stackFloat_30 * *(float *)(result + 0x168) + stackFloat_3c * *(float *)(result + 0x164);
  floatPtr7 = afStack_28;
  floatPtr8 = (float *)(result + 0x70);
  for (intValue6 = 10; intValue6 != 0; intValue6 = intValue6 + -1) {
    *floatPtr8 = *floatPtr7;
    floatPtr7 = floatPtr7 + 1;
    floatPtr8 = floatPtr8 + 1;
  }
  if (intValue2 != 0) {
    *(float *)(intValue2 + 4) =
         *(float *)(result + 0x140) / *(float *)(*(int32_t *)(result + 0x138) + 0x20);
    intValue2 = *(int32_t *)(result + 0x178);
    if (*(float *)(intValue2 + 4) < 0.0) {
      *(uint32_t *)(intValue2 + 4) = 0;
      return;
    }
    if (1.0 < *(float *)(intValue2 + 4)) {
      *(uint32_t *)(intValue2 + 4) = 0x3f800000;
    }
  }
  return;

}
