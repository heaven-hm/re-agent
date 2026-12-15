/*
 * Project I.G.I. (2000) - decompiled function 0042BD40
 *
 * Name      : Afterburner_Draw
 * Module    : afterburner
 * Signature : void Afterburner_Draw(int32_t parameter1)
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

void Afterburner_Draw(int32_t parameter1)
{
  float floatValue1;
  int32_t *pointerValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  uint32_t *unsignedPointer7;
  uint32_t *unsignedPointer8;
  uint32_t *unsignedPointer9;
  uint32_t stackArray_40 [6];
  uint32_t stackArray_28 [10];

  integerValue3 = Frame_Alloc(0x30);
  *(uint32_t *)(integerValue3 + 4) = globalData_00bc2364;
  *(int32_t *)(integerValue3 + 0xc) = parameter1;
  *(float *)(integerValue3 + 0x24) = *(float *)(parameter1 + 0x138) * 255.0;
  *(float *)(integerValue3 + 0x28) = *(float *)(parameter1 + 0x138) * 255.0;
  *(float *)(integerValue3 + 0x2c) = *(float *)(parameter1 + 0x138) * 255.0;
  unsignedValue4 = Light_GetActive(integerValue3 + 0x18);
  *(uint32_t *)(integerValue3 + 0x14) = unsignedValue4;
  Haze_GetVisible(integerValue3 + 0x20,integerValue3 + 0x1c);
  floatValue1 = (float)((long double)globalData_00bcaaf8 *
                  ((long double)*(double *)(parameter1 + 0x20) - (long double)_globalData_00bcab08) +
                 (long double)globalData_00bcaafc *
                 ((long double)*(double *)(parameter1 + 0x28) - (long double)_globalData_00bcab10) +
                 (long double)globalData_00bcab00 *
                 ((long double)*(double *)(parameter1 + 0x30) - (long double)_globalData_00bcab18));
  integerValue5 = Float_Log2(floatValue1);
  if (integerValue5 < 1) {
    unsignedValue4 = 1;
  }
  else {
    unsignedValue4 = Float_Log2(floatValue1);
  }
  RenderQueue_Add(unsignedValue4,integerValue3);
  unsignedPointer7 = (uint32_t *)(parameter1 + 0x20);
  unsignedPointer9 = stackArray_40;
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer9 = *unsignedPointer7;
    unsignedPointer7 = unsignedPointer7 + 1;
    unsignedPointer9 = unsignedPointer9 + 1;
  }
  unsignedPointer7 = (uint32_t *)(parameter1 + 0x70);
  unsignedPointer9 = stackArray_28;
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer9 = *unsignedPointer7;
    unsignedPointer7 = unsignedPointer7 + 1;
    unsignedPointer9 = unsignedPointer9 + 1;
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
      unsignedValue6 = RigidDynCubeObj_GetEvent2();
      if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue6 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer8[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue6 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer8[7]])
                  (unsignedPointer8,stackArray_40);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer8 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer8 != (uint32_t *)0x0);
  }
  return;
}
