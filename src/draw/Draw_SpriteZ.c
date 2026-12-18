/*
 * Project I.G.I. (2000) - decompiled function 004B4F40
 *
 * Name      : Draw_SpriteZ
 * Module    : draw
 * Signature : void Draw_SpriteZ(const Sprite * sprite, float floatValue, float floatValue2, float floatValue3, float floatValue4, float floatValue5, int intValue, int intValue2, int intValue3, float floatValue6)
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

void Draw_SpriteZ(const Sprite * sprite, float floatValue, float floatValue2, float floatValue3, float floatValue4, float floatValue5, int intValue, int intValue2, int intValue3, float floatValue6)
{
  uint32_t * sheet = (uint32_t *)igi_ptr((uintptr_t)(sprite));
  double coordX = (double)(floatValue);
  double coordY = (double)(floatValue2);
  double result = (double)(floatValue3);
  double group = (double)(floatValue4);
  double valueB = (double)(floatValue5);
  int32_t frame = (int32_t)(intValue);
  uint32_t unk4 = (uint32_t)(intValue2);
  uint32_t unk8 = (uint32_t)(intValue3);
  uint32_t coordZ = (uint32_t)(floatValue6);
  uint32_t * uintPtr1;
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

  localVar_34 = 0x3f800000;
  localVar_40 = coordZ;
  localVar_1c = coordZ;
  localVar_10 = 0x3f800000;
  uintPtr1 = (uint32_t *)(sheet[2] + frame * 0x24);
  localVar_30 = result * 0.0078125;
  localVar_3c = uintPtr1[5];
  localVar_38 = uintPtr1[6];
  localVar_18 = uintPtr1[7];
  localVar_14 = uintPtr1[8];
  localVar_2c = group * 0.0078125;
  localVar_28 = valueB * 0.0078125;
  localVar_48 = (float)(int32_t)*(int16_t *)(uintPtr1 + 2) + coordX;
  localVar_44 = (float)(int32_t)*(int16_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr1 + 10)) + coordY;
  localVar_24 = (float)(int32_t)*(int16_t *)(uintPtr1 + 3) + (float)(int32_t)*(int16_t *)(uintPtr1 + 2) + coordX;
  localVar_4c = &localVar_48;
  localVar_58 = unk4;
  localVar_5c = 0;
  localVar_54 = unk8;
  localVar_50 = 2;
  localVar_20 = (float)(int32_t)*(int16_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr1 + 0xe)) + (float)(int32_t)*(int16_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr1 + 10)) +
             coordY;
  globalData_00a84a50 = *uintPtr1;
  globalData_00a84a58 = *sheet;
  localVar_c = localVar_30;
  localVar_8 = localVar_2c;
  localVar_4 = localVar_28;
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&localVar_5c);
  return;

}
