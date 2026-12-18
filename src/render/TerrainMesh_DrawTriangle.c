/*
 * Project I.G.I. (2000) - decompiled function 005116D0
 *
 * Name      : TerrainMesh_DrawTriangle
 * Module    : render
 * Signature : void TerrainMesh_DrawTriangle(TerrainPoly * terrainPoly)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void TerrainMesh_DrawTriangle(TerrainPoly * terrainPoly)
{
  double * task = (double *)igi_ptr((uintptr_t)(terrainPoly));
  float floatValue1;
  double doubleValue2;
  double doubleValue3;
  double doubleValue4;
  int32_t intValue5;
  int32_t intValue6;
  int32_t intValue7;
  float * floatPtr8;
  uint32_t uintValue9;
  uint32_t uintValue10;
  double * doublePtr11;
  float * floatPtr12;
  double * doublePtr13;
  double * doublePtr14;
  long double floatValue15;
  float localVar_210;
  int32_t localVar_20c;
  float localVar_204;
  float localVar_200;
  float localVar_1fc;
  uint32_t * localVar_1f8;
  float localVar_1f4;
  double localVar_1f0;
  double localVar_1e8;
  double localVar_1e0;
  float localVar_1d8 [4];
  float localVar_1c8;
  float localVar_1c4;
  float localVar_1c0;
  float localVar_1bc;
  float localVar_1b8;
  uint64_t localVar_1b0;
  double localVar_1a8;
  double localVar_198;
  double localVar_190 [5];
  double localVar_168;
  double localVar_160 [6];
  double localVar_130;
  double localVar_128;
  double localVar_120;
  double localVar_118 [3];
  uint8_t localVar_100 [16];
  double localVar_f0;
  uint8_t localVar_e8 [16];
  double localVar_d8;
  double localVar_d0;
  double localVar_c8;
  double localVar_c0;
  double localVar_b8;
  double localVar_b0;
  double localVar_a8;
  double localVar_a0;
  uint8_t localVar_98 [12];
  float localVar_8c;
  float localVar_88;
  float localVar_84;
  float localVar_80;
  float localVar_74 [3];
  uint8_t localVar_68 [12];
  float localVar_5c;
  float localVar_58;
  float localVar_54;
  float localVar_50;
  uint8_t localVar_38 [12];
  float localVar_2c;
  float localVar_28;
  float localVar_24;
  float localVar_20;

  localVar_a0 = (double)globalData_00bcab28;
  localVar_d0 = (double)globalData_00bcab2c;
  localVar_b8 = (double)globalData_00bcabb8;
  localVar_198 = (double)globalData_00bcabbc;
  localVar_c8 = (double)(_globalData_00bcabc0 + globalData_00bcabb8);
  localVar_a8 = (double)(_globalData_00bcabc4 + globalData_00bcabbc);
  localVar_c0 = (double)(_globalData_00bcabc8 + globalData_00bcabb8);
  localVar_b0 = (double)(_globalData_00bcabcc + globalData_00bcabbc);
  localVar_1f0 = (task[3] + *task + task[6]) * 0.3333333333333333;
  localVar_1e8 = (task[1] + task[4] + task[7]) * 0.3333333333333333;
  localVar_1e0 = (task[5] + task[8] + task[2]) * 0.3333333333333333;
  localVar_160[0] = *task - localVar_1f0;
  localVar_160[1] = task[1] - localVar_1e8;
  localVar_160[2] = task[2] - localVar_1e0;
  localVar_160[3] = task[3] - localVar_1f0;
  localVar_160[4] = task[4] - localVar_1e8;
  localVar_160[5] = task[5] - localVar_1e0;
  localVar_130 = task[6] - localVar_1f0;
  localVar_128 = task[7] - localVar_1e8;
  localVar_120 = task[8] - localVar_1e0;
  Debug_Log(0);
  if (*(int32_t *)(task + 0x11) == 0) {
    localVar_210 = 0.8125;
    floatValue15 = (long double)Unresolved_004A56DA();
    localVar_1b0 = (double)(floatValue15 * (long double)0.0012451171875);
    floatValue15 = (long double)Unresolved_004A56DA();
    floatValue15 = floatValue15 * (long double)0.0012451171875;
    localVar_190[0] = localVar_160[0] * 0.0012451171875 + localVar_1b0;
    localVar_190[1] = (double)((long double)localVar_160[1] * (long double)0.0012451171875 + floatValue15);
    localVar_190[2] = localVar_160[3] * 0.0012451171875 + localVar_1b0;
    localVar_190[3] = (double)((long double)localVar_160[4] * (long double)0.0012451171875 + floatValue15);
    localVar_190[4] = localVar_130 * 0.0012451171875 + localVar_1b0;
    localVar_168 = (double)((long double)localVar_128 * (long double)0.0012451171875 + floatValue15);
  }
  else if (*(int32_t *)(task + 0x11) == 1) {
    localVar_210 = 0.332;
    localVar_190[0] = (double)*(float *)(uintptr_t)(int64_t)(((int32_t)task + 0x6c));
    localVar_190[1] = (double)*(float *)(task + 0xe);
    localVar_190[2] = (double)*(float *)(uintptr_t)(int64_t)(((int32_t)task + 0x74));
    localVar_190[3] = (double)*(float *)(task + 0xf);
    localVar_190[4] = (double)*(float *)(uintptr_t)(int64_t)(((int32_t)task + 0x7c));
    localVar_168 = (double)*(float *)(task + 0x10);
  }
  doubleValue2 = localVar_1f0 - _globalData_00bcab08;
  doubleValue4 = localVar_1e8 - _globalData_00bcab10;
  doubleValue3 = localVar_1e0 - _globalData_00bcab18;
  floatPtr8 = (float *)&globalData_00bcaae0;
  floatPtr12 = localVar_1d8;
  for (intValue6 = 10; intValue6 != 0; intValue6 = intValue6 + -1) {
    *floatPtr12 = *floatPtr8;
    floatPtr8 = floatPtr8 + 1;
    floatPtr12 = floatPtr12 + 1;
  }
  localVar_1b0 = (double)localVar_1d8[0] * doubleValue2 +
              (double)localVar_1d8[1] * doubleValue4 + (double)localVar_1d8[2] * doubleValue3;
  localVar_1a8 = (double)localVar_1d8[3] * doubleValue2 + (double)localVar_1c8 * doubleValue4 + (double)localVar_1c4 * doubleValue3;
  intValue6 = 0;
  do {
    doublePtr14 = (double *)(uintptr_t)(int64_t)(((int32_t)localVar_118 + intValue6));
    intValue5 = intValue6 + 0x18;
    localVar_1f0 = (double)(localVar_1d8[1] * (float)*(double *)(uintptr_t)(int64_t)(((int32_t)localVar_160 + intValue6 + 8)) +
                        localVar_1d8[0] * (float)*(double *)(uintptr_t)(int64_t)(((int32_t)localVar_160 + intValue6)) +
                        localVar_1d8[2] * (float)*(double *)(uintptr_t)(int64_t)(((int32_t)localVar_160 + intValue6 + 0x10)));
    localVar_1e8 = (double)(localVar_1c8 * (float)*(double *)(uintptr_t)(int64_t)(((int32_t)localVar_160 + intValue6 + 8)) +
                        localVar_1d8[3] * (float)*(double *)(uintptr_t)(int64_t)(((int32_t)localVar_160 + intValue6)) +
                        localVar_1c4 * (float)*(double *)(uintptr_t)(int64_t)(((int32_t)localVar_160 + intValue6 + 0x10)));
    localVar_1e0 = (double)(localVar_1bc * (float)*(double *)(uintptr_t)(int64_t)(((int32_t)localVar_160 + intValue6 + 8)) +
                        localVar_1c0 * (float)*(double *)(uintptr_t)(int64_t)(((int32_t)localVar_160 + intValue6)) +
                        localVar_1b8 * (float)*(double *)(uintptr_t)(int64_t)(((int32_t)localVar_160 + intValue6 + 0x10)));
    doublePtr11 = &localVar_1f0;
    doublePtr13 = doublePtr14;
    for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
      *(uint32_t *)doublePtr13 = *(uint32_t *)doublePtr11;
      doublePtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr11 + 4));
      doublePtr13 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr13 + 4));
    }
    *doublePtr14 = localVar_1b0 + *doublePtr14;
    *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_118 + intValue6 + 8)) = localVar_1a8 + *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_118 + intValue6 + 8));
    *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_118 + intValue6 + 0x10)) =
         (double)localVar_1c0 * doubleValue2 + (double)localVar_1bc * doubleValue4 + (double)localVar_1b8 * doubleValue3 +
         *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_118 + intValue6 + 0x10));
    intValue6 = intValue5;
  } while (intValue5 < 0x48);
  doubleValue2 = localVar_118[2];
  if (localVar_118[2] < localVar_f0) {
    if (localVar_d8 <= localVar_f0) {
      doubleValue2 = localVar_f0;
    }
    else {
      doubleValue2 = localVar_d8;
    }
  }
  doubleValue2 = doubleValue2 * 4.76837158203125e-07;
  if (1.0 <= doubleValue2) {
    doubleValue2 = 1.0;
  }
  localVar_20c = (int32_t)(int64_t)ROUND((doubleValue2 * (1.0 - (double)localVar_210) + (double)localVar_210) * 255.0);
  Debug_Log(localVar_20c << 0x18);
  localVar_1f8 = (uint32_t *)&localVar_1b0;
  floatPtr8 = localVar_74;
  doublePtr14 = localVar_190 + 1;
  doublePtr11 = localVar_118 + 2;
  localVar_20c = 3;
  do {
    if (*doublePtr11 <= 409.6000061035156) {
      uintValue10 = 0x10;
    }
    else {
      floatValue1 = (float)((long double)1.0 / (long double)*doublePtr11);
      floatValue15 = ((long double)1.0 / (long double)*doublePtr11) * (long double)doublePtr11[-2] * (long double)localVar_a0 +
               (long double)localVar_c0;
      localVar_1f4 = floatValue1 * (float)doublePtr11[-1] * (float)localVar_d0 + (float)localVar_b0;
      floatValue1 = floatValue1 * 80.0;
      floatPtr8[-1] = (float)doublePtr14[-1] * floatValue1;
      *floatPtr8 = (float)*doublePtr14 * floatValue1;
      floatPtr8[-9] = (float)floatValue15;
      floatPtr8[-8] = localVar_1f4;
      floatPtr8[-7] = floatValue1;
      uintValue10 = (uint32_t)((long double)localVar_c8 <= floatValue15);
      if (floatValue15 < (long double)localVar_b8) {
        uintValue10 = uintValue10 | 2;
      }
      if ((float)localVar_a8 <= localVar_1f4) {
        uintValue10 = uintValue10 | 4;
      }
      if (localVar_1f4 < (float)localVar_198) {
        uintValue10 = uintValue10 | 8;
      }
    }
    doublePtr11 = doublePtr11 + 3;
    doublePtr14 = doublePtr14 + 2;
    floatPtr8 = floatPtr8 + 0xc;
    *localVar_1f8 = uintValue10;
    localVar_1f8 = localVar_1f8 + 1;
    localVar_20c = localVar_20c + -1;
  } while (localVar_20c != 0);
  if ((float)localVar_118[2] <= 0.0) {
    localVar_200 = 0.0;
  }
  else {
    Fog_Compute((float *)(uintptr_t)(&localVar_200), (const Vec3d *)(uintptr_t)(task), (float)((float)localVar_118[2]), (float)(globalData_00a7da18), (int *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x84))), (int)(*(uint32_t *)(task + 0x12)));
    localVar_200 = localVar_200 * 65535.0;
  }
  if ((float)localVar_f0 <= 0.0) {
    localVar_204 = 0.0;
  }
  else {
    Fog_Compute((float *)(uintptr_t)(&localVar_204), (const Vec3d *)(uintptr_t)(task + 3), (float)((float)localVar_f0), (float)(globalData_00a7da18), (int *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x84))), (int)(*(uint32_t *)(task + 0x12)));
    localVar_204 = localVar_204 * 65535.0;
  }
  if ((float)localVar_d8 <= 0.0) {
    localVar_1fc = 0.0;
  }
  else {
    Fog_Compute((float *)(uintptr_t)(&localVar_1fc), (const Vec3d *)(uintptr_t)(task + 6), (float)((float)localVar_d8), (float)(globalData_00a7da18), (int *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x84))), (int)(*(uint32_t *)(task + 0x12)));
    localVar_1fc = localVar_1fc * 65535.0;
  }
  localVar_8c = globalData_00ba2030 * *(float *)(task + 9);
  if (0.0 <= localVar_8c) {
    if (1.0 < localVar_8c) {
      localVar_8c = 1.0;
    }
  }
  else {
    localVar_8c = 0.0;
  }
  localVar_8c = localVar_8c * 255.0;
  localVar_88 = globalData_00ba2034 * *(float *)(uintptr_t)(int64_t)(((int32_t)task + 0x4c));
  if (0.0 <= localVar_88) {
    if (1.0 < localVar_88) {
      localVar_88 = 1.0;
    }
  }
  else {
    localVar_88 = 0.0;
  }
  localVar_88 = localVar_88 * 255.0;
  localVar_84 = globalData_00ba2038 * *(float *)(task + 10);
  if (0.0 <= localVar_84) {
    if (1.0 < localVar_84) {
      localVar_84 = 1.0;
    }
  }
  else {
    localVar_84 = 0.0;
  }
  localVar_84 = localVar_84 * 255.0;
  localVar_80 = localVar_200;
  localVar_5c = globalData_00ba2030 * *(float *)(uintptr_t)(int64_t)(((int32_t)task + 0x54));
  if (0.0 <= localVar_5c) {
    if (1.0 < localVar_5c) {
      localVar_5c = 1.0;
    }
  }
  else {
    localVar_5c = 0.0;
  }
  localVar_5c = localVar_5c * 255.0;
  localVar_58 = globalData_00ba2034 * *(float *)(task + 0xb);
  if (0.0 <= localVar_58) {
    if (1.0 < localVar_58) {
      localVar_58 = 1.0;
    }
  }
  else {
    localVar_58 = 0.0;
  }
  localVar_58 = localVar_58 * 255.0;
  localVar_54 = globalData_00ba2038 * *(float *)(uintptr_t)(int64_t)(((int32_t)task + 0x5c));
  if (0.0 <= localVar_54) {
    if (1.0 < localVar_54) {
      localVar_54 = 1.0;
    }
  }
  else {
    localVar_54 = 0.0;
  }
  localVar_54 = localVar_54 * 255.0;
  localVar_50 = localVar_204;
  localVar_2c = globalData_00ba2030 * *(float *)(task + 0xc);
  if (0.0 <= localVar_2c) {
    if (1.0 < localVar_2c) {
      localVar_2c = 1.0;
    }
  }
  else {
    localVar_2c = 0.0;
  }
  localVar_2c = localVar_2c * 255.0;
  localVar_28 = globalData_00ba2034 * *(float *)(uintptr_t)(int64_t)(((int32_t)task + 100));
  if (0.0 <= localVar_28) {
    if (1.0 < localVar_28) {
      localVar_28 = 1.0;
    }
  }
  else {
    localVar_28 = 0.0;
  }
  localVar_28 = localVar_28 * 255.0;
  localVar_24 = globalData_00ba2038 * *(float *)(task + 0xd);
  if (0.0 <= localVar_24) {
    if (1.0 < localVar_24) {
      localVar_24 = 1.0;
    }
  }
  else {
    localVar_24 = 0.0;
  }
  localVar_24 = localVar_24 * 255.0;
  uintValue9 = (igi_subpiece32((const void *)&(localVar_1a8), 0) | igi_subpiece32((const void *)&(localVar_1b0), 4) | (uint32_t)localVar_1b0) & 0x10;
  uintValue10 = igi_subpiece32((const void *)&(localVar_1a8), 0) & igi_subpiece32((const void *)&(localVar_1b0), 4) & (uint32_t)localVar_1b0;
  if (((uintValue9 != 0 || uintValue10 != 0) && ((uintValue10 & 0x10) == 0)) && (uintValue9 != 0)) {
    localVar_20 = localVar_1fc;
    TerrainMesh_ClipTriangle
              ((const TerrainClipVertex *)(uintptr_t)(localVar_98), (const TerrainClipVertex *)(uintptr_t)(localVar_68), (const TerrainClipVertex *)(uintptr_t)(localVar_38), (const double *)(uintptr_t)(localVar_118), (const double *)(uintptr_t)(localVar_100), (const double *)(uintptr_t)(localVar_e8), (const double *)(uintptr_t)(localVar_190), (const double *)(uintptr_t)(localVar_190 + 2), (const double *)(uintptr_t)(localVar_190 + 4), (int)((uint32_t)localVar_1b0), (int)(igi_subpiece32((const void *)&(localVar_1b0), 4)), (int)(igi_subpiece32((const void *)&(localVar_1a8), 0)));
  }
  return;

}
