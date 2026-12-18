/*
 * Project I.G.I. (2000) - decompiled function 005122B0
 *
 * Name      : TerrainMesh_ClipEdge
 * Module    : render
 * Signature : void TerrainMesh_ClipEdge(int intValue, int intValue2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void TerrainMesh_ClipEdge(int intValue, int intValue2)
{
  int32_t valueA = (int32_t)(intValue);
  int32_t valueB = (int32_t)(intValue2);
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  double doubleValue9;
  double doubleValue10;
  float floatValue11;
  float floatValue12;
  float floatValue13;
  float floatValue14;
  int32_t entryOffset;
  int32_t entryOffset2;
  uint32_t * uintPtr17;
  double * doublePtr18;
  long double floatValue19;
  double localVar_50;
  double localVar_48;
  double localVar_40;
  double localVar_20;
  double localVar_18;
  double localVar_10;

  uintPtr17 = &globalData_00a7dab0 + valueA * 6;
  doublePtr18 = &localVar_50;
  for (entryOffset = 6; entryOffset != 0; entryOffset = entryOffset + -1) {
    *(uint32_t *)doublePtr18 = *uintPtr17;
    uintPtr17 = uintPtr17 + 1;
    doublePtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr18 + 4));
  }
  uintPtr17 = &globalData_00a7dab0 + valueB * 6;
  doublePtr18 = &localVar_20;
  for (entryOffset = 6; entryOffset != 0; entryOffset = entryOffset + -1) {
    *(uint32_t *)doublePtr18 = *uintPtr17;
    uintPtr17 = uintPtr17 + 1;
    doublePtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr18 + 4));
  }
  doubleValue10 = *(double *)(&globalData_00a7da78 + valueA * 0x10);
  entryOffset = valueA * 0x30;
  floatValue1 = *(float *)(&globalData_00a7db28 + entryOffset);
  floatValue2 = *(float *)(&globalData_00a7db1c + entryOffset);
  entryOffset2 = valueB * 0x30;
  floatValue3 = *(float *)(&globalData_00a7db20 + entryOffset);
  floatValue4 = *(float *)(&globalData_00a7db24 + entryOffset);
  floatValue5 = *(float *)(&globalData_00a7db1c + entryOffset2);
  floatValue6 = *(float *)(&globalData_00a7db20 + entryOffset2);
  floatValue7 = *(float *)(&globalData_00a7db24 + entryOffset2);
  floatValue19 = ((long double)409.6000061035156 - (long double)localVar_40) /
           ((long double)localVar_10 - (long double)localVar_40);
  doubleValue9 = *(double *)(&globalData_00a7da78 + valueB * 0x10);
  floatValue8 = *(float *)(&globalData_00a7db28 + entryOffset2);
  floatValue11 = globalData_00bcab28 *
           (float)(((long double)localVar_20 - (long double)localVar_50) * floatValue19 + (long double)localVar_50);
  floatValue13 = globalData_00bcab2c *
           (float)(((long double)localVar_18 - (long double)localVar_48) * floatValue19 + (long double)localVar_48);
  floatValue12 = _globalData_00bcabc8 + globalData_00bcabb8;
  floatValue14 = _globalData_00bcabcc + globalData_00bcabbc;
  *(float *)(&globalData_00a7db30 + entryOffset) =
       (float)((long double)(double)(((long double)*(double *)(&globalData_00a7da70 + valueB * 0x10) -
                                 (long double)*(double *)(&globalData_00a7da70 + valueA * 0x10)) * floatValue19 +
                                (long double)*(double *)(&globalData_00a7da70 + valueA * 0x10)) *
              (long double)0.19531249708961698);
  *(float *)(&globalData_00a7db34 + entryOffset) =
       (float)((long double)(double)(((long double)doubleValue9 - (long double)doubleValue10) * floatValue19 + (long double)doubleValue10) *
              (long double)0.19531249708961698);
  (&globalData_00a7db10)[valueA * 0xc] = floatValue12 + floatValue11 * 0.0024414062;
  (&globalData_00a7db14)[valueA * 0xc] = floatValue14 + floatValue13 * 0.0024414062;
  *(uint32_t *)(&globalData_00a7db18 + entryOffset) = 0x3e480000;
  *(float *)(&globalData_00a7db1c + entryOffset) =
       (float)(((long double)floatValue5 - (long double)floatValue2) * floatValue19 + (long double)floatValue2);
  *(float *)(&globalData_00a7db20 + entryOffset) =
       (float)(((long double)floatValue6 - (long double)floatValue3) * floatValue19 + (long double)floatValue3);
  *(float *)(&globalData_00a7db24 + entryOffset) =
       (float)(((long double)floatValue7 - (long double)floatValue4) * floatValue19 + (long double)floatValue4);
  *(float *)(&globalData_00a7db28 + entryOffset) =
       (float)(((long double)floatValue8 - (long double)floatValue1) * floatValue19 + (long double)floatValue1);
  return;

}
