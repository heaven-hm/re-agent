/*
 * Project I.G.I. (2000) - decompiled function 004B5560
 *
 * Name      : QVertex_DrawQuadUV
 * Module    : render
 * Signature : void QVertex_DrawQuadUV(Sprite * s, float x0, float y0, float x1, float y1, float x2, float y2, float x3, float y3, float u0, float v0, float u1, float v1, float u2, float v2, float u3, float v3, float r, float g, float b, float z, float a, int arg23, unsigned int arg24, int arg25)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void QVertex_DrawQuadUV(Sprite * s, float x0, float y0, float x1, float y1, float x2, float y2, float x3, float y3, float u0, float v0, float u1, float v1, float u2, float v2, float u3, float v3, float r, float g, float b, float z, float a, int arg23, unsigned int arg24, int arg25)
{
  uint32_t * text = (uint32_t *)igi_ptr((uintptr_t)(s));
  uint32_t coordX0 = (uint32_t)(x0);
  uint32_t coordY0 = (uint32_t)(y0);
  uint32_t coordX1 = (uint32_t)(x1);
  uint32_t coordY1 = (uint32_t)(y1);
  uint32_t coordX2 = (uint32_t)(x2);
  uint32_t coordY2 = (uint32_t)(y2);
  uint32_t coordX3 = (uint32_t)(x3);
  uint32_t coordY3 = (uint32_t)(y3);
  uint32_t texU0 = (uint32_t)(u0);
  uint32_t vertex0 = (uint32_t)(v0);
  uint32_t texU1 = (uint32_t)(u1);
  uint32_t vertex1 = (uint32_t)(v1);
  uint32_t texU2 = (uint32_t)(u2);
  uint32_t vertex2 = (uint32_t)(v2);
  uint32_t texU3 = (uint32_t)(u3);
  uint32_t vertex3 = (uint32_t)(v3);
  double result = (double)(r);
  double group = (double)(g);
  double valueB = (double)(b);
  uint32_t coordZ = (uint32_t)(z);
  uint32_t valueA = (uint32_t)(a);
  int32_t frame = (int32_t)(arg23);
  uint32_t flags = (uint32_t)(arg24);
  uint32_t unk20 = (uint32_t)(arg25);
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
