/*
 * Project I.G.I. (2000) - decompiled function 0044BD70
 *
 * Name      : GlassShatter_SpawnFrom
 * Module    : glassshatter
 * Signature : void GlassShatter_SpawnFrom(void ** dataPtr, const Matrix * matrix2, const Vec3d * pos, const Vec3d * vec3D, float floatValue, float floatValue8)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "glassshatter.h"

void GlassShatter_SpawnFrom(void ** dataPtr, const Matrix * matrix2, const Vec3d * pos, const Vec3d * vec3D, float floatValue, float floatValue8)
{
  int32_t * model = (int32_t *)igi_ptr((uintptr_t)(dataPtr));
  float * matrix = (float *)igi_ptr((uintptr_t)(matrix2));
  double * position = (double *)igi_ptr((uintptr_t)(pos));
  double * from = (double *)igi_ptr((uintptr_t)(vec3D));
  uint32_t force = (uint32_t)(floatValue);
  double scale = (double)(floatValue8);
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  int32_t * ptrVal8;
  float floatValue9;
  float floatValue10;
  uint32_t dynamic;
  int32_t intValue12;
  int32_t intValue13;
  float * floatPtr14;
  double * doublePtr15;
  float * floatPtr16;
  uint32_t * uintPtr17;
  float * floatPtr18;
  long double floatValue19;
  int32_t localVar_28;

  intValue13 = *(int32_t *)(*(int32_t *)(*model + 0xc) + 0xc);
  dynamic = Level_GetDynamic(globalData_0057c240,0);
  intValue12 = Task_New(dynamic);
  globalData_0057c244 = 1;
  ptrVal8 = *(int32_t **)(intValue13 + 0x2c);
  if (*ptrVal8 != 0) {
    *(float *)(intValue12 + 0x6c) = (float)((long double)*position - (long double)*from);
    *(float *)(intValue12 + 0x70) = (float)((long double)position[1] - (long double)from[1]);
    floatValue19 = (long double)position[2] - (long double)from[2];
    *(float *)(intValue12 + 0x74) = (float)floatValue19;
    floatValue1 = (float)SQRT(floatValue19 * floatValue19 +
                        (long double)*(float *)(intValue12 + 0x70) * (long double)*(float *)(intValue12 + 0x70) +
                        (long double)*(float *)(intValue12 + 0x6c) * (long double)*(float *)(intValue12 + 0x6c));
    if (0.0 <= floatValue1) {
      if (floatValue1 <= 1.0) {
        _globalData_0057c23c = floatValue1;
      }
      else {
        _globalData_0057c23c = 1.0;
      }
    }
    else {
      _globalData_0057c23c = 0.0;
    }
    _globalData_0057c23c = _globalData_0057c23c * scale;
    floatValue1 = _globalData_0057c23c / floatValue1;
    floatValue10 = floatValue1 * *(float *)(intValue12 + 0x6c);
    *(float *)(intValue12 + 0x6c) = floatValue10;
    floatValue9 = floatValue1 * *(float *)(intValue12 + 0x70);
    *(float *)(intValue12 + 0x70) = floatValue9;
    floatValue1 = floatValue1 * *(float *)(intValue12 + 0x74);
    *(float *)(intValue12 + 0x74) = floatValue1;
    floatValue2 = matrix[1];
    floatValue3 = matrix[7];
    floatValue4 = matrix[4];
    floatValue5 = matrix[8];
    floatValue6 = matrix[5];
    floatValue7 = matrix[2];
    *(float *)(intValue12 + 0x6c) = floatValue9 * matrix[3] + floatValue1 * matrix[6] + floatValue10 * *matrix;
    *(float *)(intValue12 + 0x70) = floatValue9 * floatValue4 + floatValue1 * floatValue3 + floatValue10 * floatValue2;
    *(float *)(intValue12 + 0x74) = floatValue10 * floatValue7 + floatValue9 * floatValue6 + floatValue1 * floatValue5;
    doublePtr15 = position;
    uintPtr17 = (uint32_t *)(intValue12 + 0x78);
    for (intValue13 = 6; intValue13 != 0; intValue13 = intValue13 + -1) {
      *uintPtr17 = *(uint32_t *)doublePtr15;
      doublePtr15 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr15 + 4));
      uintPtr17 = uintPtr17 + 1;
    }
    floatPtr14 = matrix;
    floatPtr16 = (float *)(intValue12 + 0x90);
    for (intValue13 = 10; intValue13 != 0; intValue13 = intValue13 + -1) {
      *floatPtr16 = *floatPtr14;
      floatPtr14 = floatPtr14 + 1;
      floatPtr16 = floatPtr16 + 1;
    }
    *(int32_t **)(intValue12 + 0x68) = model;
    *(uint32_t *)(intValue12 + 0xbc) = 0x1e;
    _globalData_0057c270 = (float)((long double)*from - (long double)*position);
    _globalData_0057c274 = (float)((long double)from[1] - (long double)position[1]);
    _globalData_0057c278 = (float)((long double)from[2] - (long double)position[2]);
    floatValue1 = _globalData_0057c278 * matrix[6];
    floatValue2 = _globalData_0057c270 * matrix[1];
    floatValue3 = _globalData_0057c278 * matrix[7];
    localVar_28 = 0;
    _globalData_0057c278 =
         _globalData_0057c274 * matrix[5] + _globalData_0057c278 * matrix[8] + _globalData_0057c270 * matrix[2];
    globalData_0057c228 = string_333_333_333_GlassShatter_0053c8f0;
    globalData_0057c27c = intValue12 + 0xc0;
    globalData_0057c25c = intValue12;
    globalData_0057c26c = intValue12 + 0x177c0;
    _globalData_0057c270 = _globalData_0057c274 * matrix[3] + floatValue1 + _globalData_0057c270 * *matrix;
    _globalData_0057c274 = _globalData_0057c274 * matrix[4] + floatValue3 + floatValue2;
    *(uint32_t *)(intValue12 + 0xb8) = 0;
    if (0 < *ptrVal8) {
      do {
        intValue13 = ptrVal8[4] + localVar_28 * 8;
        floatPtr14 = (float *)((uint32_t)*(uint16_t *)(ptrVal8[4] + localVar_28 * 8) * 0x10 + ptrVal8[5]);
        floatPtr16 = (float *)((uint32_t)*(uint16_t *)(intValue13 + 2) * 0x10 + ptrVal8[5]);
        floatPtr18 = (float *)((uint32_t)*(uint16_t *)(intValue13 + 4) * 0x10 + ptrVal8[5]);
        if (((long double)*position - (long double)*from) *
            (long double)(float)(((long double)floatPtr16[2] - (long double)floatPtr14[2]) *
                             ((long double)floatPtr18[1] - (long double)floatPtr14[1]) -
                            (long double)(floatPtr16[1] - floatPtr14[1]) *
                            ((long double)floatPtr18[2] - (long double)floatPtr14[2])) +
            ((long double)position[1] - (long double)from[1]) *
            (long double)(float)-(((long double)floatPtr16[2] - (long double)floatPtr14[2]) *
                              ((long double)*floatPtr18 - (long double)*floatPtr14) -
                             (long double)(*floatPtr16 - *floatPtr14) *
                             ((long double)floatPtr18[2] - (long double)floatPtr14[2])) +
            ((long double)position[2] - (long double)from[2]) *
            ((long double)(floatPtr16[1] - floatPtr14[1]) * ((long double)*floatPtr18 - (long double)*floatPtr14) -
            (long double)(*floatPtr16 - *floatPtr14) * ((long double)floatPtr18[1] - (long double)floatPtr14[1])) <
            (long double)0.0) {
          GlassShatter_AddTri((float *)(uintptr_t)(floatPtr14), (float *)(uintptr_t)(floatPtr16), (float *)(uintptr_t)(floatPtr18));
        }
        localVar_28 = localVar_28 + 1;
      } while (localVar_28 < *ptrVal8);
    }
    dynamic = Game_GetWorld(0,position,matrix,intValue12 + 0x177c0,*(uint32_t *)(intValue12 + 0xb8),0,1,0,0
                           ,0);
    dynamic = PolyList_New(dynamic);
    *(uint32_t *)(intValue12 + 0x2b040) = dynamic;
    GlassShatter_PlaySound((Vec3d *)(uintptr_t)(position));
  }
  return;

}
