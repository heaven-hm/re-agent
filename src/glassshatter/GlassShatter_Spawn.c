/*
 * Project I.G.I. (2000) - decompiled function 0044A1D0
 *
 * Name      : GlassShatter_Spawn
 * Module    : glassshatter
 * Signature : void GlassShatter_Spawn(void ** dataPtr, Vec3f * dir, Vec3d * pos, Matrix * matrix2, void * dataPtr2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "glassshatter.h"

void GlassShatter_Spawn(void ** dataPtr, Vec3f * dir, Vec3d * pos, Matrix * matrix2, void * dataPtr2)
{
  int32_t * model = (int32_t *)igi_ptr((uintptr_t)(dataPtr));
  float * direction = (float *)igi_ptr((uintptr_t)(dir));
  double * position = (double *)igi_ptr((uintptr_t)(pos));
  float * matrix = (float *)igi_ptr((uintptr_t)(matrix2));
  int32_t arg = (int32_t)igi_guest_addr((const void *)(dataPtr2));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  int32_t * ptrVal7;
  float floatValue8;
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
  long double floatValue20;

  intValue13 = *(int32_t *)(*(int32_t *)(*model + 0xc) + 0xc);
  dynamic = Level_GetDynamic(globalData_0057c240,0);
  intValue12 = Task_New(dynamic);
  globalData_0057c244 = 0;
  ptrVal7 = *(int32_t **)(intValue13 + 0x2c);
  if (*ptrVal7 != 0) {
    floatPtr14 = (float *)(intValue12 + 0x6c);
    *floatPtr14 = *direction;
    *(float *)(intValue12 + 0x70) = direction[1];
    *(float *)(intValue12 + 0x74) = direction[2];
    floatValue8 = 10.0 / SQRT(*(float *)(intValue12 + 0x74) * *(float *)(intValue12 + 0x74) +
                        *(float *)(intValue12 + 0x70) * *(float *)(intValue12 + 0x70) + *floatPtr14 * *floatPtr14)
    ;
    floatValue9 = *floatPtr14 * floatValue8;
    *floatPtr14 = floatValue9;
    floatValue10 = *(float *)(intValue12 + 0x70) * floatValue8;
    *(float *)(intValue12 + 0x70) = floatValue10;
    floatValue8 = floatValue8 * *(float *)(intValue12 + 0x74);
    *(float *)(intValue12 + 0x74) = floatValue8;
    floatValue1 = matrix[7];
    floatValue2 = matrix[4];
    floatValue3 = matrix[1];
    floatValue4 = matrix[2];
    floatValue5 = matrix[8];
    floatValue6 = matrix[5];
    *floatPtr14 = floatValue9 * *matrix + floatValue10 * matrix[3] + floatValue8 * matrix[6];
    *(float *)(intValue12 + 0x70) = floatValue9 * floatValue3 + floatValue10 * floatValue2 + floatValue8 * floatValue1;
    *(float *)(intValue12 + 0x74) = floatValue10 * floatValue6 + floatValue8 * floatValue5 + floatValue9 * floatValue4;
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
    _globalData_0057c270 = (float)((long double)*(double *)(arg + 8) - (long double)*position);
    _globalData_0057c274 = (float)((long double)*(double *)(arg + 0x10) - (long double)position[1]);
    floatValue19 = (long double)*(double *)(arg + 0x18) - (long double)position[2];
    _globalData_0057c278 = (float)floatValue19;
    floatValue1 = _globalData_0057c278 * matrix[7];
    floatValue2 = _globalData_0057c270 * matrix[1];
    _globalData_0057c278 =
         _globalData_0057c274 * matrix[5] + _globalData_0057c278 * matrix[8] + _globalData_0057c270 * matrix[2];
    _globalData_0057c250 = (float)((long double)*(double *)(arg + 8) - (long double)*position);
    _globalData_0057c254 = (float)((long double)*(double *)(arg + 0x10) - (long double)position[1]);
    floatValue20 = (long double)*(double *)(arg + 0x18) - (long double)position[2];
    _globalData_0057c258 = (float)floatValue20;
    floatValue3 = _globalData_0057c258 * matrix[7];
    floatValue4 = _globalData_0057c250 * matrix[1];
    _globalData_0057c258 =
         _globalData_0057c254 * matrix[5] + _globalData_0057c258 * matrix[8] + _globalData_0057c250 * matrix[2];
    _globalData_0057c260 =
         *matrix * *(float *)(arg + 0x38) +
         *(float *)(arg + 0x3c) * matrix[3] + *(float *)(arg + 0x40) * matrix[6];
    _globalData_0057c264 =
         *(float *)(arg + 0x38) * matrix[1] +
         *(float *)(arg + 0x3c) * matrix[4] + *(float *)(arg + 0x40) * matrix[7];
    globalData_0057c27c = intValue12 + 0xc0;
    _globalData_0057c268 =
         *(float *)(arg + 0x3c) * matrix[5] +
         *(float *)(arg + 0x40) * matrix[8] + matrix[2] * *(float *)(arg + 0x38);
    _globalData_0057c23c = 0x41200000;
    globalData_0057c228 = string_333_333_333_0053c8e0;
    globalData_0057c26c = intValue12 + 0x177c0;
    _globalData_0057c250 =
         (float)((long double)_globalData_0057c250 * (long double)*matrix +
                (long double)_globalData_0057c254 * (long double)matrix[3] + floatValue20 * (long double)matrix[6]);
    _globalData_0057c254 = floatValue4 + _globalData_0057c254 * matrix[4] + floatValue3;
    globalData_0057c25c = intValue12;
    _globalData_0057c270 =
         (float)((long double)_globalData_0057c270 * (long double)*matrix +
                (long double)_globalData_0057c274 * (long double)matrix[3] + floatValue19 * (long double)matrix[6]);
    _globalData_0057c274 = floatValue2 + _globalData_0057c274 * matrix[4] + floatValue1;
    *(uint32_t *)(intValue12 + 0xb8) = 0;
    model = (int32_t *)0x0;
    if (0 < *ptrVal7) {
      do {
        intValue13 = ptrVal7[4] + (int32_t)model * 8;
        floatPtr14 = (float *)((uint32_t)*(uint16_t *)igi_ptr((uintptr_t)(ptrVal7[4] + (intptr_t)model * 8)) * 0x10 + ptrVal7[5]);
        floatPtr16 = (float *)((uint32_t)*(uint16_t *)(intValue13 + 2) * 0x10 + ptrVal7[5]);
        floatPtr18 = (float *)((uint32_t)*(uint16_t *)(intValue13 + 4) * 0x10 + ptrVal7[5]);
        if (-((floatPtr16[2] - floatPtr14[2]) * (*floatPtr18 - *floatPtr14) -
             (*floatPtr16 - *floatPtr14) * (floatPtr18[2] - floatPtr14[2])) * direction[1] +
            ((floatPtr16[1] - floatPtr14[1]) * (*floatPtr18 - *floatPtr14) -
            (*floatPtr16 - *floatPtr14) * (floatPtr18[1] - floatPtr14[1])) * direction[2] +
            ((floatPtr16[2] - floatPtr14[2]) * (floatPtr18[1] - floatPtr14[1]) -
            (floatPtr16[1] - floatPtr14[1]) * (floatPtr18[2] - floatPtr14[2])) * *direction < 0.0) {
          GlassShatter_AddTri((float *)(uintptr_t)(floatPtr14), (float *)(uintptr_t)(floatPtr16), (float *)(uintptr_t)(floatPtr18));
        }
        model = (int32_t *)((int32_t)model + 1);
      } while ((int32_t)model < *ptrVal7);
    }
    dynamic = Game_GetWorld(0,position,matrix,intValue12 + 0x177c0,*(uint32_t *)(intValue12 + 0xb8),0,1,0,0
                           ,0);
    dynamic = PolyList_New(dynamic);
    *(uint32_t *)(intValue12 + 0x2b040) = dynamic;
    GlassShatter_PlaySound((Vec3d *)(uintptr_t)(position));
  }
  return;

}
