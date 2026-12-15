/*
 * Project I.G.I. (2000) - decompiled function 004A36D0
 *
 * Name      : BandFilter_Action
 * Module    : fx
 * Signature : void BandFilter_Action(float parameter1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void BandFilter_Action(float parameter1)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  char characterValue6;
  int32_t integerValue7;
  int32_t stackIntegerValue_3c;
  uint8_t stackArray_34 [52];

  integerValue5 = (int32_t)parameter1;
  integerValue7 = SortRender_Add(DisplayRender_Invoke19,0x10,*(uint32_t *)((int32_t)parameter1 + 0x20));
  unsignedValue4 = globalData_00935c0c;
  *(float *)(integerValue7 + 0xc) = parameter1;
  *(uint32_t *)(integerValue7 + 4) = unsignedValue4;
  if (*(float *)((int32_t)parameter1 + 0x28) != 0.0) {
    characterValue6 = QHash_ValueGet();
    if (characterValue6 == '\0') {
      QHash_ValueSet();
    }
    Game_DataSymbolLoad(stackArray_34,string_CAMERA_d_00543e50,*(uint32_t *)((int32_t)parameter1 + 0x60));
    integerValue7 = Text_New(*(uint32_t *)((int32_t)parameter1 + 0x70),
                     _globalData_00bcabc0 * _globalData_0093603c + _globalData_00936044 + globalData_00bcabb8,
                     _globalData_00bcabc4 * _globalData_00936040 + _globalData_00936048 + globalData_00bcabbc,stackArray_34);
    *(uint32_t *)(integerValue7 + 0x14) = 0x42c80000;
    *(uint32_t *)(integerValue7 + 0x18) = 0x42c80000;
    *(uint32_t *)(integerValue7 + 0x1c) = 0x42c80000;
    *(uint32_t *)(integerValue7 + 0x24) = *(uint32_t *)(integerValue7 + 0x24) | 0x40000;
    *(uint32_t *)(integerValue7 + 0xc) = *(uint32_t *)((int32_t)parameter1 + 0x20);
    Text_DrawAlt(integerValue7);
    Text_Free(integerValue7);
    if (characterValue6 == '\0') {
      Mem_ClearMode();
    }
  }
  if (*(float *)((int32_t)parameter1 + 0x28) == 0.0) {
    if (*(float *)((int32_t)parameter1 + 0x20) <= globalData_00bcadc0) {
      parameter1 = globalData_00bcadc0;
    }
    else {
      parameter1 = *(float *)((int32_t)parameter1 + 0x20);
    }
    stackIntegerValue_3c = (int32_t)(int64_t)ROUND(_globalData_00bcabc4);
    floatValue1 = (float)stackIntegerValue_3c;
    stackIntegerValue_3c = (int32_t)(int64_t)ROUND(_globalData_00bcabc0);
    floatValue2 = (float)stackIntegerValue_3c;
    stackIntegerValue_3c = (int32_t)(int64_t)ROUND(globalData_00bcabbc);
    floatValue3 = (float)stackIntegerValue_3c;
    stackIntegerValue_3c = (int32_t)(int64_t)ROUND(globalData_00bcabb8);
    Draw_RectZ((float)stackIntegerValue_3c,floatValue3,floatValue2,floatValue1,*(float *)(integerValue5 + 100) * 128.0,
               *(float *)(integerValue5 + 0x68) * 128.0,*(float *)(integerValue5 + 0x6c) * 128.0,0x80000000,0,
               parameter1);
  }
  return;
}
