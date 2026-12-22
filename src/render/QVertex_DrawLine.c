/*
 * Project I.G.I. (2000) - decompiled function 004B5730
 *
 * Name      : QVertex_DrawLine
 * Module    : render
 * Signature : uint32_t QVertex_DrawLine(double coordX0, double coordY0, uint32_t coordZ0, double coordX1, double coordY1, uint32_t coordZ1, double row0, double group0, double vecB0, double row1, double group1, double vecB1, uint32_t valueA, uint32_t flags, uint32_t unk20)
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

uint32_t QVertex_DrawLine(double coordX0, double coordY0, uint32_t coordZ0, double coordX1, double coordY1, uint32_t coordZ1, double row0, double group0, double vecB0, double row1, double group1, double vecB1, uint32_t valueA, uint32_t flags, uint32_t unk20)
{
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

  localVar_30 = row0 * 0.0078125;
  localVar_34 = valueA;
  localVar_40 = coordZ0;
  localVar_2c = group0 * 0.0078125;
  localVar_10 = valueA;
  localVar_1c = coordZ1;
  localVar_4c = &localVar_48;
  localVar_58 = flags;
  localVar_28 = vecB0 * 0.0078125;
  localVar_54 = unk20;
  localVar_48 = coordX0 - 0.5;
  localVar_3c = 0;
  localVar_38 = 0;
  localVar_18 = 0;
  localVar_14 = 0;
  localVar_5c = 1;
  localVar_50 = 2;
  localVar_44 = coordY0 - 0.5;
  globalData_00a84a50 = 0;
  globalData_00a84a58 = 0;
  localVar_c = row1 * 0.0078125;
  localVar_8 = group1 * 0.0078125;
  localVar_4 = vecB1 * 0.0078125;
  localVar_24 = coordX1 - 0.5;
  localVar_20 = coordY1 - 0.5;
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&localVar_5c);
  return 0;
}
