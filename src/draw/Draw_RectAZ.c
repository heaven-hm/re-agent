/*
 * Project I.G.I. (2000) - decompiled function 004B4AF0
 *
 * Name      : Draw_RectAZ
 * Module    : draw
 * Signature : void Draw_RectAZ(float floatValue, float floatValue2, float floatValue3, float floatValue4, float floatValue5, float floatValue6, float floatValue7, float floatValue8, float floatValue9, int intValue, int intValue2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "draw.h"

void Draw_RectAZ(float floatValue, float floatValue2, float floatValue3, float floatValue4, float floatValue5, float floatValue6, float floatValue7, float floatValue8, float floatValue9, int intValue, int intValue2)
{
  double coordX = (double)(floatValue);
  double coordY = (double)(floatValue2);
  double weight = (double)(floatValue3);
  double handle = (double)(floatValue4);
  double result = (double)(floatValue5);
  double group = (double)(floatValue6);
  double valueB = (double)(floatValue7);
  uint32_t unk14 = (uint32_t)(floatValue8);
  uint32_t coordZ = (uint32_t)(floatValue9);
  uint32_t unk4 = (uint32_t)(intValue);
  uint32_t unk8 = (uint32_t)(intValue2);
  uint32_t localVar_5c;
  uint32_t localVar_58;
  uint32_t localVar_54;
  uint32_t localVar_50;
  float * localVar_4c;
  float localVar_48;
  float localVar_44;
  uint32_t localVar_40;
  uint32_t localVar_3c;
  uint32_t localVar_38;
  uint32_t localVar_34;
  float localVar_30;
  float localVar_2c;
  float localVar_28;
  float localVar_24;
  float localVar_20;
  uint32_t localVar_1c;
  uint32_t localVar_18;
  uint32_t localVar_14;
  uint32_t localVar_10;
  float localVar_c;
  float localVar_8;
  float localVar_4;

  localVar_30 = result * 0.0078125;
  localVar_34 = unk14;
  localVar_40 = coordZ;
  localVar_2c = group * 0.0078125;
  localVar_10 = unk14;
  localVar_44 = coordY;
  localVar_1c = coordZ;
  localVar_28 = valueB * 0.0078125;
  localVar_48 = coordX;
  localVar_4c = &localVar_48;
  localVar_58 = unk4;
  localVar_5c = 0;
  localVar_24 = coordX + weight;
  globalData_00a84a50 = 0;
  globalData_00a84a58 = 0;
  localVar_3c = 0;
  localVar_20 = coordY + handle;
  localVar_38 = 0;
  localVar_18 = 0x3f800000;
  localVar_14 = 0x3f800000;
  localVar_54 = unk8;
  localVar_50 = 2;
  localVar_c = localVar_30;
  localVar_8 = localVar_2c;
  localVar_4 = localVar_28;
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&localVar_5c);
  return;

}
