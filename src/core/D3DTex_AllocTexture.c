/*
 * Project I.G.I. (2000) - decompiled function 0050A940
 *
 * Name      : D3DTex_AllocTexture
 * Module    : core
 * Signature : void D3DTex_AllocTexture(uint32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void D3DTex_AllocTexture(uint32_t *parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t *unsignedPointer5;
  int16_t shortValue6;
  uint32_t unsignedValue7;
  uint32_t *unsignedPointer8;
  uint16_t unsignedValue9;
  int32_t integerValue10;
  int16_t shortValue11;
  uint16_t stackUnsignedValue_34;
  int32_t stackIntegerValue_30;
  int32_t stackIntegerValue_2c;
  int32_t stackIntegerValue_28;
  int32_t stackIntegerValue_24;
  uint8_t stackArray_20 [12];
  uint32_t stackUnsignedValue_14;

  integerValue1 = parameter1[7];
  integerValue2 = parameter1[6];
  integerValue3 = parameter1[10];
  shortValue11 = (int16_t)parameter1[3];
  unsignedValue4 = parameter1[8];
  D3DTex_FindFormat(stackArray_20,unsignedValue4,parameter1[9],0);
  unsignedPointer5 = (uint32_t *)*parameter1;
  unsignedPointer8 = unsignedPointer5;
  for (integerValue10 = 9; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
    *unsignedPointer8 = 0;
    unsignedPointer8 = unsignedPointer8 + 1;
  }
  unsignedValue7 = Direct3D_GetRenderMode();
  *unsignedPointer5 = unsignedValue7;
  unsignedPointer5[7] = 0;
  unsignedPointer5[8] = 0;
  if ((integerValue3 == 0) && ((globalData_00bcac5c & 0x100) != 0)) {
    unsignedValue9 = (uint16_t)integerValue1;
    unsignedPointer5[4] = 0x3f800000;
    unsignedPointer5[5] = 0x3f800000;
    shortValue6 = (int16_t)integerValue2;
  }
  else {
    stackIntegerValue_30 = integerValue2;
    stackIntegerValue_2c = integerValue1;
    unsignedValue7 = Texture_GetSizeId(&stackIntegerValue_30);
    unsignedValue7 = Direct3D_GetRenderMode(unsignedValue7);
    RenderMode_Call(unsignedValue7);
    shortValue6 = (int16_t)stackIntegerValue_28;
    unsignedValue9 = (uint16_t)stackIntegerValue_24;
    unsignedPointer5[4] = (float)stackIntegerValue_30 / (float)stackIntegerValue_28;
    shortValue11 = (int16_t)(stackUnsignedValue_14 >> 3) * shortValue6;
    unsignedPointer5[5] = (float)stackIntegerValue_2c / (float)stackIntegerValue_24;
  }
  *(int16_t *)(unsignedPointer5 + 1) = shortValue6;
  stackUnsignedValue_34 = (uint16_t)unsignedValue4;
  *(uint16_t *)((int32_t)unsignedPointer5 + 6) = unsignedValue9;
  *(int16_t *)(unsignedPointer5 + 2) = shortValue11;
  *(uint16_t *)((int32_t)unsignedPointer5 + 10) = stackUnsignedValue_34;
  unsignedPointer5[6] = 0;
  if (parameter1[8] == 1) {
    unsignedPointer8 = (uint32_t *)(*(int32_t *)(globalData_00a7c12c + globalData_00a7c130 * 4) * globalData_00a7c138 + globalData_00a7c128)
    ;
    *(int32_t *)(globalData_00a7c13c + (int32_t)unsignedPointer8) = globalData_00a7c130;
    globalData_00a7c130 = globalData_00a7c130 + 1;
    *unsignedPointer8 = unsignedPointer5;
  }
  return;
}
