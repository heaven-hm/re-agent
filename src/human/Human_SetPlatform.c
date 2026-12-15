/*
 * Project I.G.I. (2000) - decompiled function 00463310
 *
 * Name      : Human_SetPlatform
 * Module    : human
 * Signature : void Human_SetPlatform(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_SetPlatform(int32_t parameter1,int32_t parameter2)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  double doubleValue8;
  double doubleValue9;
  double doubleValue10;
  double doubleValue11;
  int32_t integerValue12;
  uint64_t *unsignedPointer13;
  float *floatPointer14;
  uint32_t *unsignedPointer15;
  float *floatPointer16;
  uint64_t localValue_50;
  uint64_t localValue_48;
  uint64_t localValue_40;
  float localValue_34;
  float localValue_30;
  float localValue_28 [4];
  float localValue_18;
  float localValue_14;
  float localValue_10;
  float localValue_c;
  float localValue_8;
  int32_t localValue_4;

  *(int32_t *)(parameter1 + 0x76c) = parameter2;
  doubleValue8 = *(double *)(parameter1 + 0x20) - *(double *)(parameter2 + 0x20);
  doubleValue10 = *(double *)(parameter1 + 0x28) - *(double *)(parameter2 + 0x28);
  doubleValue11 = *(double *)(parameter1 + 0x30) - *(double *)(parameter2 + 0x30);
  localValue_50 = (double)*(float *)(parameter2 + 0x70) * doubleValue8 +
             (double)*(float *)(parameter2 + 0x88) * doubleValue11 +
             (double)*(float *)(parameter2 + 0x7c) * doubleValue10;
  doubleValue9 = (double)*(float *)(parameter2 + 0x74) * doubleValue8 +
          (double)*(float *)(parameter2 + 0x8c) * doubleValue11 + (double)*(float *)(parameter2 + 0x80) * doubleValue10;
  localValue_48 = doubleValue9;
  localValue_40 = (double)*(float *)(parameter2 + 0x78) * doubleValue8 +
             (double)*(float *)(parameter2 + 0x90) * doubleValue11 +
             (double)*(float *)(parameter2 + 0x84) * doubleValue10;
  unsignedPointer13 = &localValue_50;
  unsignedPointer15 = (uint32_t *)(parameter1 + 0x770);
  for (integerValue12 = 6; integerValue12 != 0; integerValue12 = integerValue12 + -1) {
    *unsignedPointer15 = *(uint32_t *)unsignedPointer13;
    unsignedPointer13 = (uint64_t *)((int32_t)unsignedPointer13 + 4);
    unsignedPointer15 = unsignedPointer15 + 1;
  }
  floatValue1 = *(float *)(parameter2 + 0x70);
  floatValue2 = *(float *)(parameter2 + 0x74);
  floatValue3 = *(float *)(parameter2 + 0x78);
  floatValue4 = *(float *)(parameter2 + 0x7c);
  localValue_50 = (double)((uint64_t)(((uint64_t)(floatValue4) << 32) | ((uint64_t)(igi_subpiece64((const void *)&(localValue_50), 0)) & 0xFFFFFFFFULL)));
  floatValue5 = *(float *)(parameter2 + 0x88);
  localValue_48 = (double)((uint64_t)(((uint64_t)((int32_t)((uint64_t)doubleValue9 >> 0x20)) << 32) | ((uint64_t)(floatValue5) & 0xFFFFFFFFULL)));
  floatValue6 = *(float *)(parameter2 + 0x80);
  floatValue7 = *(float *)(parameter2 + 0x8c);
  localValue_40 = (double)((uint64_t)(((uint64_t)(floatValue7) << 32) | ((uint64_t)(floatValue6) & 0xFFFFFFFFULL)));
  localValue_34 = *(float *)(parameter2 + 0x84);
  localValue_28[0] = floatValue1 * *(float *)(parameter1 + 0x78) +
                floatValue3 * *(float *)(parameter1 + 0x80) + floatValue2 * *(float *)(parameter1 + 0x7c);
  localValue_30 = *(float *)(parameter2 + 0x90);
  localValue_28[1] = floatValue4 * *(float *)(parameter1 + 0x78) +
                localValue_34 * *(float *)(parameter1 + 0x80) + floatValue6 * *(float *)(parameter1 + 0x7c);
  localValue_4 = *(int32_t *)(parameter1 + 0x9c) + 1 + *(int32_t *)(parameter2 + 0x94);
  localValue_28[2] = floatValue5 * *(float *)(parameter1 + 0x78) +
                localValue_30 * *(float *)(parameter1 + 0x80) + floatValue7 * *(float *)(parameter1 + 0x7c);
  localValue_28[3] = floatValue2 * *(float *)(parameter1 + 0x88) +
                floatValue1 * *(float *)(parameter1 + 0x84) + floatValue3 * *(float *)(parameter1 + 0x8c);
  localValue_18 = floatValue6 * *(float *)(parameter1 + 0x88) +
             floatValue4 * *(float *)(parameter1 + 0x84) + localValue_34 * *(float *)(parameter1 + 0x8c);
  localValue_14 = floatValue7 * *(float *)(parameter1 + 0x88) +
             floatValue5 * *(float *)(parameter1 + 0x84) + localValue_30 * *(float *)(parameter1 + 0x8c);
  localValue_10 = floatValue1 * *(float *)(parameter1 + 0x90) +
             floatValue3 * *(float *)(parameter1 + 0x98) + floatValue2 * *(float *)(parameter1 + 0x94);
  localValue_c = floatValue4 * *(float *)(parameter1 + 0x90) +
            localValue_34 * *(float *)(parameter1 + 0x98) + floatValue6 * *(float *)(parameter1 + 0x94);
  localValue_8 = floatValue5 * *(float *)(parameter1 + 0x90) +
            localValue_30 * *(float *)(parameter1 + 0x98) + floatValue7 * *(float *)(parameter1 + 0x94);
  floatPointer14 = localValue_28;
  floatPointer16 = (float *)(parameter1 + 0x788);
  for (integerValue12 = 10; integerValue12 != 0; integerValue12 = integerValue12 + -1) {
    *floatPointer16 = *floatPointer14;
    floatPointer14 = floatPointer14 + 1;
    floatPointer16 = floatPointer16 + 1;
  }
  Human_HideShadow(parameter1);
  return;
}
