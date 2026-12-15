/*
 * Project I.G.I. (2000) - decompiled function 0050E1E0
 *
 * Name      : D3DQVertex_ClipLines
 * Module    : core
 * Signature : void D3DQVertex_ClipLines(uint32_t *parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void D3DQVertex_ClipLines(uint32_t *parameter1)
{
  int32_t integerValue1;
  float *floatPointer2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  uint32_t *unsignedPointer5;
  float *floatPointer6;
  float **floatPointerPointer7;
  float *floatPointer8;
  float afStack_148 [10];
  float afStack_120 [10];
  float afStack_f8 [10];
  uint32_t stackUnsignedValue_d0;
  CodePointer *stackCodePointer_cc;
  float **ppfStack_c8;
  int32_t localValue_b4;
  int32_t localValue_b0;
  float localValue_ac [4];
  float localValue_9c;
  float localValue_98;
  float localValue_94;
  float localValue_90;
  float localValue_8c;
  uint32_t localValue_88;
  float localValue_84 [4];
  float localValue_74;
  float localValue_70;
  float localValue_6c;
  float localValue_68;
  float localValue_64;
  uint32_t localValue_60;
  float *localValue_5c [5];
  float localValue_48 [9];
  float localValue_24 [9];

  unsignedPointer5 = parameter1;
  floatPointerPointer7 = localValue_5c;
  for (integerValue1 = 5; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *floatPointerPointer7 = (float *)*unsignedPointer5;
    unsignedPointer5 = unsignedPointer5 + 1;
    floatPointerPointer7 = floatPointerPointer7 + 1;
  }
  localValue_5c[4] = localValue_48;
  localValue_5c[3] = (float *)0x2;
  localValue_b0 = 0;
  if (0 < (int32_t)parameter1[3]) {
    localValue_b4 = 0;
    unsignedValue3 = 0;
    do {
      floatPointer2 = (float *)(parameter1[4] + localValue_b4);
      unsignedValue4 = (((uint32_t)(globalData_00bcabdc + 1.0 < floatPointer2[1]) * 2 | (uint32_t)(globalData_00bcabd8 + 1.0 < *floatPointer2))
               << 1 | (uint32_t)(floatPointer2[1] < globalData_00bcabd4)) << 1 | (uint32_t)(*floatPointer2 < globalData_00bcabd0);
      if (0 < localValue_b4) {
        if (unsignedValue4 == 0 && unsignedValue3 == 0) {
          floatPointer6 = floatPointer2 + -9;
          floatPointer8 = localValue_48;
          for (integerValue1 = 9; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
            *floatPointer8 = *floatPointer6;
            floatPointer6 = floatPointer6 + 1;
            floatPointer8 = floatPointer8 + 1;
          }
          floatPointer6 = localValue_24;
          for (integerValue1 = 9; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
            *floatPointer6 = *floatPointer2;
            floatPointer2 = floatPointer2 + 1;
            floatPointer6 = floatPointer6 + 1;
          }
          ppfStack_c8 = localValue_5c;
          localValue_5c[0] = (float *)0x1;
          stackCodePointer_cc = (CodePointer *)0x50e418;
          D3DQVertex_Emit();
        }
        else if ((unsignedValue3 & unsignedValue4) == 0) {
          localValue_ac[2] = 1.0 / floatPointer2[-7];
          localValue_ac[0] = floatPointer2[-9];
          localValue_ac[1] = floatPointer2[-8];
          localValue_84[0] = *floatPointer2;
          localValue_84[1] = floatPointer2[1];
          localValue_88 = unsignedValue3;
          localValue_60 = unsignedValue4;
          localValue_ac[3] = localValue_ac[2] * floatPointer2[-6];
          localValue_9c = localValue_ac[2] * floatPointer2[-5];
          localValue_98 = localValue_ac[2] * floatPointer2[-4];
          localValue_94 = localValue_ac[2] * floatPointer2[-3];
          localValue_90 = localValue_ac[2] * floatPointer2[-2];
          localValue_8c = localValue_ac[2] * floatPointer2[-1];
          localValue_84[2] = 1.0 / floatPointer2[2];
          localValue_84[3] = localValue_84[2] * floatPointer2[3];
          localValue_74 = localValue_84[2] * floatPointer2[4];
          localValue_70 = localValue_84[2] * floatPointer2[5];
          localValue_6c = localValue_84[2] * floatPointer2[6];
          localValue_68 = localValue_84[2] * floatPointer2[7];
          ppfStack_c8 = localValue_5c;
          localValue_5c[0] = (float *)0x0;
          stackCodePointer_cc = D3DQVertex_EmitLine;
          stackUnsignedValue_d0 = globalData_00bcadc0;
          localValue_64 = localValue_84[2] * floatPointer2[8];
          floatPointer2 = localValue_ac;
          floatPointer6 = afStack_f8;
          for (integerValue1 = 10; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
            *floatPointer6 = *floatPointer2;
            floatPointer2 = floatPointer2 + 1;
            floatPointer6 = floatPointer6 + 1;
          }
          floatPointer2 = localValue_84;
          floatPointer6 = afStack_120;
          for (integerValue1 = 10; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
            *floatPointer6 = *floatPointer2;
            floatPointer2 = floatPointer2 + 1;
            floatPointer6 = floatPointer6 + 1;
          }
          floatPointer2 = localValue_ac;
          floatPointer6 = afStack_148;
          for (integerValue1 = 10; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
            *floatPointer6 = *floatPointer2;
            floatPointer2 = floatPointer2 + 1;
            floatPointer6 = floatPointer6 + 1;
          }
          QVertex_ClipTriangle();
        }
      }
      localValue_b4 = localValue_b4 + 0x24;
      localValue_b0 = localValue_b0 + 1;
      unsignedValue3 = unsignedValue4;
    } while (localValue_b0 < (int32_t)parameter1[3]);
  }
  return;
}
