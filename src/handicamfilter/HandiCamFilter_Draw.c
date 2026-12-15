/*
 * Project I.G.I. (2000) - decompiled function 004A4D10
 *
 * Name      : HandiCamFilter_Draw
 * Module    : handicamfilter
 * Signature : void HandiCamFilter_Draw(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.727, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "handicamfilter.h"

void HandiCamFilter_Draw(int32_t parameter1)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  char characterValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  int32_t integerValue8;
  uint32_t stackUnsignedValue_44;
  int32_t stackIntegerValue_3c;
  uint8_t stackArray_34 [52];

  integerValue6 = SortRender_Add(HandiCamFilter_DrawPrim,0x10,*(uint32_t *)(parameter1 + 0x2c));
  *(uint32_t *)(integerValue6 + 4) = globalData_00935c08;
  *(int32_t *)(integerValue6 + 0xc) = parameter1;
  characterValue5 = QHash_ValueGet();
  if (characterValue5 == '\0') {
    QHash_ValueSet();
  }
  stackIntegerValue_3c = (int32_t)(int64_t)ROUND(_globalData_00936038);
  integerValue6 = ((stackIntegerValue_3c / 0x18) / 0x3c) % 0x3c;
  Game_DataSymbolLoad(stackArray_34,string_2_2d_2_2d_2_2d_2_2d_00543e5c,integerValue6 / 0x3c,integerValue6,
                      (stackIntegerValue_3c / 0x18) % 0x3c,stackIntegerValue_3c % 0x18);
  integerValue6 = Text_New(*(uint32_t *)(parameter1 + 0x30),
                   (_globalData_00bcabc0 * 0.9 + globalData_00bcabb8) - (float)_globalData_00936030,
                   (_globalData_00bcabc4 * 0.8 + globalData_00bcabbc) - (float)_globalData_00936034,stackArray_34);
  *(uint32_t *)(integerValue6 + 0x14) = 0x42c80000;
  *(uint32_t *)(integerValue6 + 0x18) = 0x42c80000;
  *(uint32_t *)(integerValue6 + 0x1c) = 0x42c80000;
  *(uint32_t *)(integerValue6 + 0x24) = *(uint32_t *)(integerValue6 + 0x24) | 0x40000;
  *(uint32_t *)(integerValue6 + 0xc) = *(uint32_t *)(parameter1 + 0x2c);
  Text_DrawAlt(integerValue6);
  Text_Free(integerValue6);
  if (characterValue5 == '\0') {
    Mem_ClearMode();
  }
  stackUnsignedValue_44 = 0;
  if (0.75 <= *(float *)(parameter1 + 0x4c)) {
    stackUnsignedValue_44 = 0x3f800000;
  }
  floatValue1 = _globalData_00bcabc0 * 0.07;
  integerValue6 = parameter1 + 0x34;
  integerValue7 = Sprite_Height(integerValue6);
  integerValue8 = Sprite_Width(integerValue6);
  floatValue4 = _globalData_00bcabc0 * 0.1 + (float)_globalData_00936028 + globalData_00bcabb8;
  floatValue3 = _globalData_00bcabc4 * 0.2 + (float)_globalData_0093602c + globalData_00bcabbc;
  floatValue2 = floatValue3 + ((float)integerValue7 / (float)integerValue8) * floatValue1;
  floatValue1 = floatValue4 + floatValue1;
  Qsprite_Register4Az(integerValue6,floatValue4,floatValue2,floatValue1,floatValue2,floatValue4,floatValue3,floatValue1,floatValue3,0x43000000,0x43000000,
                      0x43000000,*(uint32_t *)(parameter1 + 0x2c),stackUnsignedValue_44,0,0x10c0000,0);
  return;
}
