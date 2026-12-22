/*
 * Project I.G.I. (2000) - decompiled function 004B5560
 *
 * Name      : QVertex_DrawQuadUV
 * Module    : render
 * Signature : void QVertex_DrawQuadUV(Sprite * sprite, float floatValue, float floatValue2, float floatValue3, float floatValue4, float floatValue5, float floatValue6, float floatValue7, float floatValue8, float floatValue9, float floatValue10, float floatValue11, float floatValue12, float floatValue13, float floatValue14, float floatValue15, float floatValue16, float floatValue17, float floatValue18, float floatValue19, float floatValue20, float floatValue21, int intValue, unsigned int uintValue, int intValue2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void QVertex_DrawQuadUV(Sprite * sprite, float floatValue, float floatValue2, float floatValue3, float floatValue4, float floatValue5, float floatValue6, float floatValue7, float floatValue8, float floatValue9, float floatValue10, float floatValue11, float floatValue12, float floatValue13, float floatValue14, float floatValue15, float floatValue16, float floatValue17, float floatValue18, float floatValue19, float floatValue20, float floatValue21, int intValue, unsigned int uintValue, int intValue2)
{
  uint32_t * text = (uint32_t *)igi_ptr((uintptr_t)(sprite));
  uint32_t coordX0 = (uint32_t)(floatValue);
  uint32_t coordY0 = (uint32_t)(floatValue2);
  uint32_t coordX1 = (uint32_t)(floatValue3);
  uint32_t coordY1 = (uint32_t)(floatValue4);
  uint32_t coordX2 = (uint32_t)(floatValue5);
  uint32_t coordY2 = (uint32_t)(floatValue6);
  uint32_t coordX3 = (uint32_t)(floatValue7);
  uint32_t coordY3 = (uint32_t)(floatValue8);
  uint32_t texU0 = (uint32_t)(floatValue9);
  uint32_t vertex0 = (uint32_t)(floatValue10);
  uint32_t texU1 = (uint32_t)(floatValue11);
  uint32_t vertex1 = (uint32_t)(floatValue12);
  uint32_t texU2 = (uint32_t)(floatValue13);
  uint32_t vertex2 = (uint32_t)(floatValue14);
  uint32_t texU3 = (uint32_t)(floatValue15);
  uint32_t vertex3 = (uint32_t)(floatValue16);
  double result = (double)(floatValue17);
  double group = (double)(floatValue18);
  double valueB = (double)(floatValue19);
  uint32_t coordZ = (uint32_t)(floatValue20);
  uint32_t valueA = (uint32_t)(floatValue21);
  int32_t frame = (int32_t)(intValue);
  uint32_t flags = (uint32_t)(uintValue);
  uint32_t unk20 = (uint32_t)(intValue2);
  uint32_t localVar_a4;
  uint32_t localVar_a0;
  uint32_t localVar_9c;
  uint32_t localVar_98;
  uint32_t * localVar_94;
  uint32_t localVar_90;
  uint32_t localVar_8c;
  uint32_t localVar_88;
  uint32_t localVar_84;
  uint32_t localVar_80;
  uint32_t localVar_7c;
  float localVar_78;
  float localVar_74;
  float localVar_70;
  uint32_t localVar_6c;
  uint32_t localVar_68;
  uint32_t localVar_64;
  uint32_t localVar_60;
  uint32_t localVar_5c;
  uint32_t localVar_58;
  float localVar_54;
  float localVar_50;
  float localVar_4c;
  uint32_t localVar_48;
  uint32_t localVar_44;
  uint32_t localVar_40;
  uint32_t localVar_3c;
  uint32_t localVar_38;
  uint32_t localVar_34;
  float localVar_30;
  float localVar_2c;
  float localVar_28;
  uint32_t localVar_24;
  uint32_t localVar_20;
  uint32_t localVar_1c;
  uint32_t localVar_18;
  uint32_t localVar_14;
  uint32_t localVar_10;
  float localVar_c;
  float localVar_8;
  float localVar_4;

  localVar_a4 = 0;
  localVar_7c = valueA;
  localVar_78 = result * 0.0078125;
  localVar_58 = valueA;
  localVar_10 = valueA;
  localVar_34 = valueA;
  localVar_40 = coordZ;
  localVar_88 = coordZ;
  localVar_1c = coordZ;
  localVar_80 = vertex0;
  localVar_64 = coordZ;
  localVar_74 = group * 0.0078125;
  localVar_60 = texU1;
  localVar_3c = texU2;
  localVar_84 = texU0;
  localVar_38 = vertex2;
  localVar_14 = vertex3;
  localVar_5c = vertex1;
  localVar_90 = coordX0;
  localVar_6c = coordX1;
  localVar_18 = texU3;
  localVar_70 = valueB * 0.0078125;
  localVar_68 = coordY1;
  localVar_44 = coordY2;
  localVar_8c = coordY0;
  localVar_94 = &localVar_90;
  localVar_24 = coordX3;
  localVar_48 = coordX2;
  localVar_a0 = flags;
  localVar_20 = coordY3;
  localVar_9c = unk20;
  localVar_98 = 4;
  globalData_00a84a50 = *(uint32_t *)(text[2] + frame * 0x24);
  globalData_00a84a58 = *text;
  localVar_54 = localVar_78;
  localVar_50 = localVar_74;
  localVar_4c = localVar_70;
  localVar_30 = localVar_78;
  localVar_2c = localVar_74;
  localVar_28 = localVar_70;
  localVar_c = localVar_78;
  localVar_8 = localVar_74;
  localVar_4 = localVar_70;
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&localVar_a4);
  return;

}
