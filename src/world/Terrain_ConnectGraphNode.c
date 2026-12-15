/*
 * Project I.G.I. (2000) - decompiled function 005116D0
 *
 * Name      : Terrain_ConnectGraphNode
 * Module    : world
 * Signature : void Terrain_ConnectGraphNode(double *parameter1)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Terrain_ConnectGraphNode(double *parameter1)
{
  float floatValue1;
  double doubleValue2;
  double doubleValue3;
  double doubleValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  float *floatPointer8;
  uint32_t unsignedValue9;
  uint32_t unsignedValue10;
  double *doublePointer11;
  float *floatPointer12;
  double *doublePointer13;
  double *doublePointer14;
  long double floatValue15;
  float localValue_210;
  int32_t localValue_20c;
  float localValue_204;
  float localValue_200;
  float localValue_1fc;
  uint32_t *localValue_1f8;
  float localValue_1f4;
  double localValue_1f0;
  double localValue_1e8;
  double localValue_1e0;
  float localValue_1d8 [4];
  float localValue_1c8;
  float localValue_1c4;
  float localValue_1c0;
  float localValue_1bc;
  float localValue_1b8;
  uint64_t localValue_1b0;
  double localValue_1a8;
  double localValue_198;
  double localValue_190 [5];
  double localValue_168;
  double localValue_160 [6];
  double localValue_130;
  double localValue_128;
  double localValue_120;
  double localValue_118 [3];
  uint8_t localValue_100 [16];
  double localValue_f0;
  uint8_t localValue_e8 [16];
  double localValue_d8;
  double localValue_d0;
  double localValue_c8;
  double localValue_c0;
  double localValue_b8;
  double localValue_b0;
  double localValue_a8;
  double localValue_a0;
  uint8_t localValue_98 [12];
  float localValue_8c;
  float localValue_88;
  float localValue_84;
  float localValue_80;
  float localValue_74 [3];
  uint8_t localValue_68 [12];
  float localValue_5c;
  float localValue_58;
  float localValue_54;
  float localValue_50;
  uint8_t localValue_38 [12];
  float localValue_2c;
  float localValue_28;
  float localValue_24;
  float localValue_20;

  localValue_a0 = (double)globalData_00bcab28;
  localValue_d0 = (double)globalData_00bcab2c;
  localValue_b8 = (double)globalData_00bcabb8;
  localValue_198 = (double)globalData_00bcabbc;
  localValue_c8 = (double)(_globalData_00bcabc0 + globalData_00bcabb8);
  localValue_a8 = (double)(_globalData_00bcabc4 + globalData_00bcabbc);
  localValue_c0 = (double)(_globalData_00bcabc8 + globalData_00bcabb8);
  localValue_b0 = (double)(_globalData_00bcabcc + globalData_00bcabbc);
  localValue_1f0 = (parameter1[3] + *parameter1 + parameter1[6]) * 0.3333333333333333;
  localValue_1e8 = (parameter1[1] + parameter1[4] + parameter1[7]) * 0.3333333333333333;
  localValue_1e0 = (parameter1[5] + parameter1[8] + parameter1[2]) * 0.3333333333333333;
  localValue_160[0] = *parameter1 - localValue_1f0;
  localValue_160[1] = parameter1[1] - localValue_1e8;
  localValue_160[2] = parameter1[2] - localValue_1e0;
  localValue_160[3] = parameter1[3] - localValue_1f0;
  localValue_160[4] = parameter1[4] - localValue_1e8;
  localValue_160[5] = parameter1[5] - localValue_1e0;
  localValue_130 = parameter1[6] - localValue_1f0;
  localValue_128 = parameter1[7] - localValue_1e8;
  localValue_120 = parameter1[8] - localValue_1e0;
  AnimSound_LoadParameters(0);
  if (*(int32_t *)(parameter1 + 0x11) == 0) {
    localValue_210 = 0.8125;
    floatValue15 = (long double)Unresolved_004A56DA();
    localValue_1b0 = (double)(floatValue15 * (long double)0.0012451171875);
    floatValue15 = (long double)Unresolved_004A56DA();
    floatValue15 = floatValue15 * (long double)0.0012451171875;
    localValue_190[0] = localValue_160[0] * 0.0012451171875 + localValue_1b0;
    localValue_190[1] = (double)((long double)localValue_160[1] * (long double)0.0012451171875 + floatValue15);
    localValue_190[2] = localValue_160[3] * 0.0012451171875 + localValue_1b0;
    localValue_190[3] = (double)((long double)localValue_160[4] * (long double)0.0012451171875 + floatValue15);
    localValue_190[4] = localValue_130 * 0.0012451171875 + localValue_1b0;
    localValue_168 = (double)((long double)localValue_128 * (long double)0.0012451171875 + floatValue15);
  }
  else if (*(int32_t *)(parameter1 + 0x11) == 1) {
    localValue_210 = 0.332;
    localValue_190[0] = (double)*(float *)((int32_t)parameter1 + 0x6c);
    localValue_190[1] = (double)*(float *)(parameter1 + 0xe);
    localValue_190[2] = (double)*(float *)((int32_t)parameter1 + 0x74);
    localValue_190[3] = (double)*(float *)(parameter1 + 0xf);
    localValue_190[4] = (double)*(float *)((int32_t)parameter1 + 0x7c);
    localValue_168 = (double)*(float *)(parameter1 + 0x10);
  }
  doubleValue2 = localValue_1f0 - _globalData_00bcab08;
  doubleValue4 = localValue_1e8 - _globalData_00bcab10;
  doubleValue3 = localValue_1e0 - _globalData_00bcab18;
  floatPointer8 = (float *)&globalData_00bcaae0;
  floatPointer12 = localValue_1d8;
  for (integerValue6 = 10; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
    *floatPointer12 = *floatPointer8;
    floatPointer8 = floatPointer8 + 1;
    floatPointer12 = floatPointer12 + 1;
  }
  localValue_1b0 = (double)localValue_1d8[0] * doubleValue2 +
              (double)localValue_1d8[1] * doubleValue4 + (double)localValue_1d8[2] * doubleValue3;
  localValue_1a8 = (double)localValue_1d8[3] * doubleValue2 + (double)localValue_1c8 * doubleValue4 + (double)localValue_1c4 * doubleValue3;
  integerValue6 = 0;
  do {
    doublePointer14 = (double *)((int32_t)localValue_118 + integerValue6);
    integerValue5 = integerValue6 + 0x18;
    localValue_1f0 = (double)(localValue_1d8[1] * (float)*(double *)((int32_t)localValue_160 + integerValue6 + 8) +
                        localValue_1d8[0] * (float)*(double *)((int32_t)localValue_160 + integerValue6) +
                        localValue_1d8[2] * (float)*(double *)((int32_t)localValue_160 + integerValue6 + 0x10));
    localValue_1e8 = (double)(localValue_1c8 * (float)*(double *)((int32_t)localValue_160 + integerValue6 + 8) +
                        localValue_1d8[3] * (float)*(double *)((int32_t)localValue_160 + integerValue6) +
                        localValue_1c4 * (float)*(double *)((int32_t)localValue_160 + integerValue6 + 0x10));
    localValue_1e0 = (double)(localValue_1bc * (float)*(double *)((int32_t)localValue_160 + integerValue6 + 8) +
                        localValue_1c0 * (float)*(double *)((int32_t)localValue_160 + integerValue6) +
                        localValue_1b8 * (float)*(double *)((int32_t)localValue_160 + integerValue6 + 0x10));
    doublePointer11 = &localValue_1f0;
    doublePointer13 = doublePointer14;
    for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
      *(uint32_t *)doublePointer13 = *(uint32_t *)doublePointer11;
      doublePointer11 = (double *)((int32_t)doublePointer11 + 4);
      doublePointer13 = (double *)((int32_t)doublePointer13 + 4);
    }
    *doublePointer14 = localValue_1b0 + *doublePointer14;
    *(double *)((int32_t)localValue_118 + integerValue6 + 8) = localValue_1a8 + *(double *)((int32_t)localValue_118 + integerValue6 + 8);
    *(double *)((int32_t)localValue_118 + integerValue6 + 0x10) =
         (double)localValue_1c0 * doubleValue2 + (double)localValue_1bc * doubleValue4 + (double)localValue_1b8 * doubleValue3 +
         *(double *)((int32_t)localValue_118 + integerValue6 + 0x10);
    integerValue6 = integerValue5;
  } while (integerValue5 < 0x48);
  doubleValue2 = localValue_118[2];
  if (localValue_118[2] < localValue_f0) {
    if (localValue_d8 <= localValue_f0) {
      doubleValue2 = localValue_f0;
    }
    else {
      doubleValue2 = localValue_d8;
    }
  }
  doubleValue2 = doubleValue2 * 4.76837158203125e-07;
  if (1.0 <= doubleValue2) {
    doubleValue2 = 1.0;
  }
  localValue_20c = (int32_t)(int64_t)ROUND((doubleValue2 * (1.0 - (double)localValue_210) + (double)localValue_210) * 255.0);
  AnimSound_LoadParameters(localValue_20c << 0x18);
  localValue_1f8 = (uint32_t *)&localValue_1b0;
  floatPointer8 = localValue_74;
  doublePointer14 = localValue_190 + 1;
  doublePointer11 = localValue_118 + 2;
  localValue_20c = 3;
  do {
    if (*doublePointer11 <= 409.6000061035156) {
      unsignedValue10 = 0x10;
    }
    else {
      floatValue1 = (float)((long double)1.0 / (long double)*doublePointer11);
      floatValue15 = ((long double)1.0 / (long double)*doublePointer11) * (long double)doublePointer11[-2] * (long double)localValue_a0 +
               (long double)localValue_c0;
      localValue_1f4 = floatValue1 * (float)doublePointer11[-1] * (float)localValue_d0 + (float)localValue_b0;
      floatValue1 = floatValue1 * 80.0;
      floatPointer8[-1] = (float)doublePointer14[-1] * floatValue1;
      *floatPointer8 = (float)*doublePointer14 * floatValue1;
      floatPointer8[-9] = (float)floatValue15;
      floatPointer8[-8] = localValue_1f4;
      floatPointer8[-7] = floatValue1;
      unsignedValue10 = (uint32_t)((long double)localValue_c8 <= floatValue15);
      if (floatValue15 < (long double)localValue_b8) {
        unsignedValue10 = unsignedValue10 | 2;
      }
      if ((float)localValue_a8 <= localValue_1f4) {
        unsignedValue10 = unsignedValue10 | 4;
      }
      if (localValue_1f4 < (float)localValue_198) {
        unsignedValue10 = unsignedValue10 | 8;
      }
    }
    doublePointer11 = doublePointer11 + 3;
    doublePointer14 = doublePointer14 + 2;
    floatPointer8 = floatPointer8 + 0xc;
    *localValue_1f8 = unsignedValue10;
    localValue_1f8 = localValue_1f8 + 1;
    localValue_20c = localValue_20c + -1;
  } while (localValue_20c != 0);
  if ((float)localValue_118[2] <= 0.0) {
    localValue_200 = 0.0;
  }
  else {
    Fog_Compute(&localValue_200,parameter1,(float)localValue_118[2],globalData_00a7da18,
                *(uint32_t *)((int32_t)parameter1 + 0x84),*(uint32_t *)(parameter1 + 0x12));
    localValue_200 = localValue_200 * 65535.0;
  }
  if ((float)localValue_f0 <= 0.0) {
    localValue_204 = 0.0;
  }
  else {
    Fog_Compute(&localValue_204,parameter1 + 3,(float)localValue_f0,globalData_00a7da18,
                *(uint32_t *)((int32_t)parameter1 + 0x84),*(uint32_t *)(parameter1 + 0x12));
    localValue_204 = localValue_204 * 65535.0;
  }
  if ((float)localValue_d8 <= 0.0) {
    localValue_1fc = 0.0;
  }
  else {
    Fog_Compute(&localValue_1fc,parameter1 + 6,(float)localValue_d8,globalData_00a7da18,
                *(uint32_t *)((int32_t)parameter1 + 0x84),*(uint32_t *)(parameter1 + 0x12));
    localValue_1fc = localValue_1fc * 65535.0;
  }
  localValue_8c = globalData_00ba2030 * *(float *)(parameter1 + 9);
  if (0.0 <= localValue_8c) {
    if (1.0 < localValue_8c) {
      localValue_8c = 1.0;
    }
  }
  else {
    localValue_8c = 0.0;
  }
  localValue_8c = localValue_8c * 255.0;
  localValue_88 = globalData_00ba2034 * *(float *)((int32_t)parameter1 + 0x4c);
  if (0.0 <= localValue_88) {
    if (1.0 < localValue_88) {
      localValue_88 = 1.0;
    }
  }
  else {
    localValue_88 = 0.0;
  }
  localValue_88 = localValue_88 * 255.0;
  localValue_84 = globalData_00ba2038 * *(float *)(parameter1 + 10);
  if (0.0 <= localValue_84) {
    if (1.0 < localValue_84) {
      localValue_84 = 1.0;
    }
  }
  else {
    localValue_84 = 0.0;
  }
  localValue_84 = localValue_84 * 255.0;
  localValue_80 = localValue_200;
  localValue_5c = globalData_00ba2030 * *(float *)((int32_t)parameter1 + 0x54);
  if (0.0 <= localValue_5c) {
    if (1.0 < localValue_5c) {
      localValue_5c = 1.0;
    }
  }
  else {
    localValue_5c = 0.0;
  }
  localValue_5c = localValue_5c * 255.0;
  localValue_58 = globalData_00ba2034 * *(float *)(parameter1 + 0xb);
  if (0.0 <= localValue_58) {
    if (1.0 < localValue_58) {
      localValue_58 = 1.0;
    }
  }
  else {
    localValue_58 = 0.0;
  }
  localValue_58 = localValue_58 * 255.0;
  localValue_54 = globalData_00ba2038 * *(float *)((int32_t)parameter1 + 0x5c);
  if (0.0 <= localValue_54) {
    if (1.0 < localValue_54) {
      localValue_54 = 1.0;
    }
  }
  else {
    localValue_54 = 0.0;
  }
  localValue_54 = localValue_54 * 255.0;
  localValue_50 = localValue_204;
  localValue_2c = globalData_00ba2030 * *(float *)(parameter1 + 0xc);
  if (0.0 <= localValue_2c) {
    if (1.0 < localValue_2c) {
      localValue_2c = 1.0;
    }
  }
  else {
    localValue_2c = 0.0;
  }
  localValue_2c = localValue_2c * 255.0;
  localValue_28 = globalData_00ba2034 * *(float *)((int32_t)parameter1 + 100);
  if (0.0 <= localValue_28) {
    if (1.0 < localValue_28) {
      localValue_28 = 1.0;
    }
  }
  else {
    localValue_28 = 0.0;
  }
  localValue_28 = localValue_28 * 255.0;
  localValue_24 = globalData_00ba2038 * *(float *)(parameter1 + 0xd);
  if (0.0 <= localValue_24) {
    if (1.0 < localValue_24) {
      localValue_24 = 1.0;
    }
  }
  else {
    localValue_24 = 0.0;
  }
  localValue_24 = localValue_24 * 255.0;
  unsignedValue9 = (igi_subpiece32((const void *)&(localValue_1a8), 0) | igi_subpiece32((const void *)&(localValue_1b0), 4) | (uint32_t)localValue_1b0) & 0x10;
  unsignedValue10 = igi_subpiece32((const void *)&(localValue_1a8), 0) & igi_subpiece32((const void *)&(localValue_1b0), 4) & (uint32_t)localValue_1b0;
  if (((unsignedValue9 != 0 || unsignedValue10 != 0) && ((unsignedValue10 & 0x10) == 0)) && (unsignedValue9 != 0)) {
    localValue_20 = localValue_1fc;
    Terrain_SampleHeightmap
              (localValue_98,localValue_68,localValue_38,localValue_118,localValue_100,localValue_e8,localValue_190,localValue_190 + 2,
               localValue_190 + 4,(uint32_t)localValue_1b0,igi_subpiece32((const void *)&(localValue_1b0), 4),igi_subpiece32((const void *)&(localValue_1a8), 0));
  }
  return;
}
