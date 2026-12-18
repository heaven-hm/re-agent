/*
 * Project I.G.I. (2000) - decompiled function 004B4BE0
 *
 * Name      : Draw_RectGradient
 * Module    : draw
 * Signature : void Draw_RectGradient(float floatValue, float floatValue2, float floatValue3, float floatValue4, float floatValue5, float floatValue6, float floatValue7, float floatValue8, float floatValue9, float floatValue10, float floatValue11, float floatValue12, float floatValue13, float floatValue14, float floatValue15, float floatValue16, float floatValue17, float floatValue18, float floatValue19, float floatValue20, float floatValue21, int intValue, int intValue2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "draw.h"

void Draw_RectGradient(float floatValue, float floatValue2, float floatValue3, float floatValue4, float floatValue5, float floatValue6, float floatValue7, float floatValue8, float floatValue9, float floatValue10, float floatValue11, float floatValue12, float floatValue13, float floatValue14, float floatValue15, float floatValue16, float floatValue17, float floatValue18, float floatValue19, float floatValue20, float floatValue21, int intValue, int intValue2)
{
  double coordX = (double)(floatValue);
  double coordY = (double)(floatValue2);
  double weight = (double)(floatValue3);
  double handle = (double)(floatValue4);
  double row0 = (double)(floatValue5);
  double group0 = (double)(floatValue6);
  double vecB0 = (double)(floatValue7);
  double row1 = (double)(floatValue8);
  double group1 = (double)(floatValue9);
  double vecB1 = (double)(floatValue10);
  double row2 = (double)(floatValue11);
  double group2 = (double)(floatValue12);
  double vecB2 = (double)(floatValue13);
  double row3 = (double)(floatValue14);
  double group3 = (double)(floatValue15);
  double vecB3 = (double)(floatValue16);
  uint32_t argValue0 = (uint32_t)(floatValue17);
  uint32_t argValue1 = (uint32_t)(floatValue18);
  uint32_t argValue2 = (uint32_t)(floatValue19);
  uint32_t argValue3 = (uint32_t)(floatValue20);
  uint32_t coordZ = (uint32_t)(floatValue21);
  uint32_t unk4 = (uint32_t)(intValue);
  uint32_t unk8 = (uint32_t)(intValue2);
  uint32_t localVar_a4;
  uint32_t localVar_a0;
  uint32_t localVar_9c;
  uint32_t localVar_98;
  float * localVar_94;
  float localVar_90;
  float localVar_8c;
  uint32_t localVar_88;
  uint32_t localVar_84;
  uint32_t localVar_80;
  uint32_t localVar_7c;
  float localVar_78;
  float localVar_74;
  float localVar_70;
  float localVar_6c;
  float localVar_68;
  uint32_t localVar_64;
  uint32_t localVar_60;
  uint32_t localVar_5c;
  uint32_t localVar_58;
  float localVar_54;
  float localVar_50;
  float localVar_4c;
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

  localVar_78 = row0 * 0.0078125;
  localVar_7c = argValue0;
  localVar_58 = argValue1;
  localVar_54 = row1 * 0.0078125;
  localVar_10 = argValue3;
  localVar_34 = argValue2;
  localVar_40 = coordZ;
  localVar_30 = row2 * 0.0078125;
  localVar_88 = coordZ;
  localVar_1c = coordZ;
  localVar_8c = coordY;
  localVar_64 = coordZ;
  localVar_c = row3 * 0.0078125;
  localVar_68 = coordY;
  localVar_94 = &localVar_90;
  localVar_90 = coordX;
  localVar_48 = coordX;
  localVar_74 = group0 * 0.0078125;
  localVar_84 = 0;
  localVar_80 = 0;
  localVar_60 = 0x3f800000;
  localVar_5c = 0;
  localVar_3c = 0;
  localVar_38 = 0x3f800000;
  localVar_50 = group1 * 0.0078125;
  localVar_18 = 0x3f800000;
  localVar_14 = 0x3f800000;
  localVar_2c = group2 * 0.0078125;
  localVar_8 = group3 * 0.0078125;
  localVar_70 = vecB0 * 0.0078125;
  localVar_4c = vecB1 * 0.0078125;
  localVar_28 = vecB2 * 0.0078125;
  localVar_4 = vecB3 * 0.0078125;
  localVar_6c = coordX + weight;
  localVar_44 = coordY + handle;
  localVar_a4 = 0;
  localVar_a0 = unk4;
  globalData_00a84a50 = 0;
  globalData_00a84a58 = 0;
  localVar_9c = unk8;
  localVar_98 = 4;
  localVar_24 = localVar_6c;
  localVar_20 = localVar_44;
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&localVar_a4);
  return;

}
