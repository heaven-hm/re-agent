/*
 * Project I.G.I. (2000) - decompiled function 005122B0
 *
 * Name      : TerrainMesh_ClipEdge
 * Module    : render
 * Signature : void TerrainMesh_ClipEdge(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void TerrainMesh_ClipEdge(int32_t parameter1,int32_t parameter2)
{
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
  int32_t integerValue15;
  int32_t integerValue16;
  uint32_t *unsignedPointer17;
  double *doublePointer18;
  long double floatValue19;
  double localValue_50;
  double localValue_48;
  double localValue_40;
  double localValue_20;
  double localValue_18;
  double localValue_10;

  unsignedPointer17 = &globalData_00a7dab0 + parameter1 * 6;
  doublePointer18 = &localValue_50;
  for (integerValue15 = 6; integerValue15 != 0; integerValue15 = integerValue15 + -1) {
    *(uint32_t *)doublePointer18 = *unsignedPointer17;
    unsignedPointer17 = unsignedPointer17 + 1;
    doublePointer18 = (double *)((int32_t)doublePointer18 + 4);
  }
  unsignedPointer17 = &globalData_00a7dab0 + parameter2 * 6;
  doublePointer18 = &localValue_20;
  for (integerValue15 = 6; integerValue15 != 0; integerValue15 = integerValue15 + -1) {
    *(uint32_t *)doublePointer18 = *unsignedPointer17;
    unsignedPointer17 = unsignedPointer17 + 1;
    doublePointer18 = (double *)((int32_t)doublePointer18 + 4);
  }
  doubleValue10 = *(double *)(&globalData_00a7da78 + parameter1 * 0x10);
  integerValue15 = parameter1 * 0x30;
  floatValue1 = *(float *)(&globalData_00a7db28 + integerValue15);
  floatValue2 = *(float *)(&globalData_00a7db1c + integerValue15);
  integerValue16 = parameter2 * 0x30;
  floatValue3 = *(float *)(&globalData_00a7db20 + integerValue15);
  floatValue4 = *(float *)(&globalData_00a7db24 + integerValue15);
  floatValue5 = *(float *)(&globalData_00a7db1c + integerValue16);
  floatValue6 = *(float *)(&globalData_00a7db20 + integerValue16);
  floatValue7 = *(float *)(&globalData_00a7db24 + integerValue16);
  floatValue19 = ((long double)409.6000061035156 - (long double)localValue_40) /
           ((long double)localValue_10 - (long double)localValue_40);
  doubleValue9 = *(double *)(&globalData_00a7da78 + parameter2 * 0x10);
  floatValue8 = *(float *)(&globalData_00a7db28 + integerValue16);
  floatValue11 = globalData_00bcab28 *
           (float)(((long double)localValue_20 - (long double)localValue_50) * floatValue19 + (long double)localValue_50);
  floatValue13 = globalData_00bcab2c *
           (float)(((long double)localValue_18 - (long double)localValue_48) * floatValue19 + (long double)localValue_48);
  floatValue12 = _globalData_00bcabc8 + globalData_00bcabb8;
  floatValue14 = _globalData_00bcabcc + globalData_00bcabbc;
  *(float *)(&globalData_00a7db30 + integerValue15) =
       (float)((long double)(double)(((long double)*(double *)(&globalData_00a7da70 + parameter2 * 0x10) -
                                 (long double)*(double *)(&globalData_00a7da70 + parameter1 * 0x10)) * floatValue19 +
                                (long double)*(double *)(&globalData_00a7da70 + parameter1 * 0x10)) *
              (long double)0.19531249708961698);
  *(float *)(&globalData_00a7db34 + integerValue15) =
       (float)((long double)(double)(((long double)doubleValue9 - (long double)doubleValue10) * floatValue19 + (long double)doubleValue10) *
              (long double)0.19531249708961698);
  (&globalData_00a7db10)[parameter1 * 0xc] = floatValue12 + floatValue11 * 0.0024414062;
  (&globalData_00a7db14)[parameter1 * 0xc] = floatValue14 + floatValue13 * 0.0024414062;
  *(uint32_t *)(&globalData_00a7db18 + integerValue15) = 0x3e480000;
  *(float *)(&globalData_00a7db1c + integerValue15) =
       (float)(((long double)floatValue5 - (long double)floatValue2) * floatValue19 + (long double)floatValue2);
  *(float *)(&globalData_00a7db20 + integerValue15) =
       (float)(((long double)floatValue6 - (long double)floatValue3) * floatValue19 + (long double)floatValue3);
  *(float *)(&globalData_00a7db24 + integerValue15) =
       (float)(((long double)floatValue7 - (long double)floatValue4) * floatValue19 + (long double)floatValue4);
  *(float *)(&globalData_00a7db28 + integerValue15) =
       (float)(((long double)floatValue8 - (long double)floatValue1) * floatValue19 + (long double)floatValue1);
  return;
}
