/*
 * Project I.G.I. (2000) - decompiled function 0047D920
 *
 * Name      : BulletHole_Place
 * Module    : fx
 * Signature : void BulletHole_Place(const Vec3d * pos, const Matrix * matrix2, BulletHole * bulletHole, Hole * hole, HoleHit * holeHit, int intValue, void * dataPtr, float floatValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void BulletHole_Place(const Vec3d * pos, const Matrix * matrix2, BulletHole * bulletHole, Hole * hole, HoleHit * holeHit, int intValue, void * dataPtr, float floatValue)
{
  double * position = (double *)igi_ptr((uintptr_t)(pos));
  float * matrix = (float *)igi_ptr((uintptr_t)(matrix2));
  int32_t behavior = (int32_t)igi_guest_addr((const void *)(bulletHole));
  float * handle = (float *)igi_ptr((uintptr_t)(hole));
  int32_t hit = (int32_t)igi_guest_addr((const void *)(holeHit));
  double state = (double)(intValue);
  double texture = (double)igi_guest_addr((const void *)(dataPtr));
  double size = (double)(floatValue);
  float * floatPtr1;
  float * floatPtr2;
  float * floatPtr3;
  float * floatPtr4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  double doubleValue8;
  float floatValue9;
  float floatValue10;
  float floatValue11;
  double doubleValue12;
  char charValue13;
  char charValue14;
  char charValue15;
  char charValue16;
  int32_t intValue17;
  double * doublePtr18;
  double * doublePtr19;
  double localVar_e8;
  double localVar_e0;
  double localVar_d8;
  float localVar_d0;
  float localVar_cc;
  float localVar_c8;
  float localVar_c4;
  float localVar_c0;
  float localVar_bc;
  float localVar_b8;
  float localVar_b4;
  float localVar_b0;
  double localVar_a8;
  double localVar_a0;
  double localVar_98;
  double localVar_90;
  double localVar_88;
  double localVar_80;
  double localVar_78;
  double localVar_70;
  double localVar_68;
  double localVar_60;
  double localVar_58;
  double localVar_50;
  double localVar_48;
  double localVar_40;
  double localVar_38;
  double localVar_30;
  double localVar_28;
  double localVar_20;
  double localVar_18;
  double localVar_10;
  double localVar_8;

  handle[0x12] = state;
  handle[0x13] = texture;
  handle[0x15] = 0.0;
  handle[0x14] = size;
  handle[3] = *(float *)(hit + 0x20);
  handle[4] = *(float *)(hit + 0x24);
  handle[5] = *(float *)(hit + 0x28);
  *handle = *(float *)(hit + 0x2c);
  handle[1] = *(float *)(hit + 0x30);
  handle[2] = *(float *)(hit + 0x34);
  if (((*handle != 0.0) || (handle[1] != 0.0)) || (handle[2] != 0.0)) {
    floatValue5 = 1.0 / SQRT(handle[2] * handle[2] + handle[1] * handle[1] + *handle * *handle);
    *handle = *handle * floatValue5;
    handle[1] = handle[1] * floatValue5;
    handle[2] = handle[2] * floatValue5;
  }
  floatPtr1 = handle + 6;
  *floatPtr1 = size;
  handle[8] = 12.288;
  floatPtr2 = handle + 9;
  handle[0xb] = 12.288;
  handle[0xe] = 12.288;
  handle[0x11] = 12.288;
  floatValue5 = -size;
  *floatPtr2 = floatValue5;
  handle[0xd] = floatValue5;
  handle[0xf] = floatValue5;
  handle[0x10] = floatValue5;
  handle[7] = size;
  handle[10] = size;
  handle[0xc] = size;
  Matrix_SetDirection((Matrix *)(uintptr_t)(&localVar_d0), (const Vec3f *)(uintptr_t)((float *)(hit + 0x2c)));
  floatValue5 = *floatPtr1;
  floatValue6 = handle[7];
  floatValue7 = *floatPtr1;
  *floatPtr1 = localVar_d0 * *floatPtr1 + localVar_b8 * handle[8] + localVar_c4 * handle[7];
  handle[7] = localVar_cc * floatValue5 + localVar_b4 * handle[8] + localVar_c0 * handle[7];
  handle[8] = localVar_c8 * floatValue7 + localVar_b0 * handle[8] + localVar_bc * floatValue6;
  floatValue5 = *floatPtr2;
  floatValue6 = handle[10];
  floatValue7 = *floatPtr2;
  *floatPtr2 = localVar_d0 * *floatPtr2 + localVar_b8 * handle[0xb] + localVar_c4 * handle[10];
  handle[10] = localVar_cc * floatValue5 + localVar_b4 * handle[0xb] + localVar_c0 * handle[10];
  handle[0xb] = localVar_c8 * floatValue7 + localVar_b0 * handle[0xb] + localVar_bc * floatValue6;
  floatPtr3 = handle + 0xc;
  floatValue5 = *floatPtr3;
  floatValue6 = *floatPtr3;
  floatValue7 = handle[0xd];
  *floatPtr3 = localVar_c4 * handle[0xd] + localVar_d0 * handle[0xc] + localVar_b8 * handle[0xe];
  handle[0xd] = localVar_c0 * handle[0xd] + localVar_cc * floatValue5 + localVar_b4 * handle[0xe];
  handle[0xe] = localVar_bc * floatValue7 + localVar_c8 * floatValue6 + localVar_b0 * handle[0xe];
  floatPtr4 = handle + 0xf;
  floatValue5 = *floatPtr4;
  floatValue6 = handle[0x10];
  floatValue7 = *floatPtr4;
  *floatPtr4 = localVar_d0 * *floatPtr4 + localVar_b8 * handle[0x11] + localVar_c4 * handle[0x10];
  handle[0x10] = localVar_cc * floatValue5 + localVar_b4 * handle[0x11] + localVar_c0 * handle[0x10];
  handle[0x11] = localVar_c8 * floatValue7 + localVar_b0 * handle[0x11] + localVar_bc * floatValue6;
  *floatPtr1 = *floatPtr1 + *(float *)(hit + 0x20);
  handle[7] = handle[7] + *(float *)(hit + 0x24);
  handle[8] = handle[8] + *(float *)(hit + 0x28);
  *floatPtr2 = *floatPtr2 + *(float *)(hit + 0x20);
  handle[10] = handle[10] + *(float *)(hit + 0x24);
  handle[0xb] = *(float *)(hit + 0x28) + handle[0xb];
  *floatPtr3 = *floatPtr3 + *(float *)(hit + 0x20);
  handle[0xd] = *(float *)(hit + 0x24) + handle[0xd];
  handle[0xe] = handle[0xe] + *(float *)(hit + 0x28);
  handle[0xf] = handle[0xf] + *(float *)(hit + 0x20);
  handle[0x10] = handle[0x10] + *(float *)(hit + 0x24);
  handle[0x11] = *(float *)(hit + 0x28) + handle[0x11];
  *(uint8_t *)(behavior + 0xe138) = 1;
  floatValue9 = *(float *)(hit + 0x38);
  floatValue10 = *(float *)(hit + 0x3c);
  floatValue5 = *(float *)(hit + 0x40);
  floatValue11 = 24.576 / SQRT(floatValue5 * floatValue5 + floatValue10 * floatValue10 + floatValue9 * floatValue9);
  floatValue9 = floatValue9 * floatValue11;
  floatValue10 = floatValue10 * floatValue11;
  floatValue11 = floatValue11 * floatValue5;
  floatValue5 = *floatPtr1;
  floatValue6 = handle[7];
  localVar_70 = (double)floatValue6;
  floatValue7 = handle[8];
  localVar_68 = (double)floatValue7;
  localVar_e8 = (double)(*matrix * floatValue5 + matrix[2] * floatValue7 + matrix[1] * floatValue6);
  localVar_e0 = (double)(matrix[5] * floatValue7 + matrix[4] * floatValue6 + matrix[3] * floatValue5);
  localVar_d8 = (double)(matrix[6] * floatValue5 + matrix[8] * floatValue7 + matrix[7] * floatValue6);
  doublePtr18 = &localVar_e8;
  doublePtr19 = &localVar_78;
  for (intValue17 = 6; intValue17 != 0; intValue17 = intValue17 + -1) {
    *(uint32_t *)doublePtr19 = *(uint32_t *)doublePtr18;
    doublePtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr18 + 4));
    doublePtr19 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr19 + 4));
  }
  doubleValue12 = localVar_e8 + *position;
  localVar_78 = doubleValue12;
  localVar_70 = localVar_70 + position[1];
  localVar_68 = localVar_68 + position[2];
  floatValue5 = *floatPtr2;
  floatValue6 = handle[10];
  localVar_88 = (double)floatValue6;
  floatValue7 = handle[0xb];
  localVar_80 = (double)floatValue7;
  localVar_e8 = (double)(*matrix * floatValue5 + matrix[2] * floatValue7 + matrix[1] * floatValue6);
  localVar_e0 = (double)(matrix[3] * floatValue5 + matrix[5] * floatValue7 + matrix[4] * floatValue6);
  localVar_d8 = (double)(matrix[6] * floatValue5 + matrix[8] * floatValue7 + matrix[7] * floatValue6);
  doubleValue8 = *position;
  doublePtr18 = &localVar_e8;
  doublePtr19 = &localVar_90;
  for (intValue17 = 6; intValue17 != 0; intValue17 = intValue17 + -1) {
    *(uint32_t *)doublePtr19 = *(uint32_t *)doublePtr18;
    doublePtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr18 + 4));
    doublePtr19 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr19 + 4));
  }
  localVar_90 = localVar_e8 + doubleValue8;
  localVar_88 = localVar_88 + position[1];
  localVar_80 = localVar_80 + position[2];
  floatValue5 = handle[0xc];
  floatValue6 = handle[0xd];
  localVar_a0 = (double)floatValue6;
  floatValue7 = handle[0xe];
  localVar_98 = (double)floatValue7;
  localVar_e8 = (double)(*matrix * floatValue5 + matrix[2] * floatValue7 + matrix[1] * floatValue6);
  localVar_e0 = (double)(matrix[3] * floatValue5 + matrix[5] * floatValue7 + matrix[4] * floatValue6);
  localVar_d8 = (double)(matrix[6] * floatValue5 + matrix[8] * floatValue7 + matrix[7] * floatValue6);
  doublePtr18 = &localVar_e8;
  doublePtr19 = &localVar_a8;
  for (intValue17 = 6; intValue17 != 0; intValue17 = intValue17 + -1) {
    *(uint32_t *)doublePtr19 = *(uint32_t *)doublePtr18;
    doublePtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr18 + 4));
    doublePtr19 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr19 + 4));
  }
  localVar_a8 = localVar_e8 + *position;
  localVar_a0 = localVar_a0 + position[1];
  localVar_98 = localVar_98 + position[2];
  floatValue5 = handle[0xf];
  floatValue6 = handle[0x10];
  localVar_e0 = (double)floatValue6;
  floatValue7 = handle[0x11];
  localVar_d8 = (double)floatValue7;
  localVar_60 = (double)(*matrix * floatValue5 + matrix[2] * floatValue7 + matrix[1] * floatValue6);
  localVar_58 = (double)(matrix[3] * floatValue5 + matrix[5] * floatValue7 + matrix[4] * floatValue6);
  localVar_50 = (double)(matrix[7] * floatValue6 + matrix[6] * floatValue5 + matrix[8] * floatValue7);
  doublePtr18 = &localVar_60;
  doublePtr19 = &localVar_e8;
  for (intValue17 = 6; intValue17 != 0; intValue17 = intValue17 + -1) {
    *(uint32_t *)doublePtr19 = *(uint32_t *)doublePtr18;
    doublePtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr18 + 4));
    doublePtr19 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr19 + 4));
  }
  localVar_e8 = localVar_60 + *position;
  localVar_e0 = localVar_e0 + position[1];
  localVar_d8 = localVar_d8 + position[2];
  localVar_60 = doubleValue12 - (double)floatValue9;
  localVar_58 = (double)((float)localVar_70 - floatValue10);
  localVar_50 = (double)((float)localVar_68 - floatValue11);
  localVar_18 = (double)((float)localVar_90 - floatValue9);
  localVar_10 = (double)((float)localVar_88 - floatValue10);
  localVar_8 = (double)((float)localVar_80 - floatValue11);
  localVar_48 = (double)((float)localVar_a8 - floatValue9);
  localVar_40 = (double)((float)localVar_a0 - floatValue10);
  localVar_38 = (double)((float)localVar_98 - floatValue11);
  localVar_30 = (double)((float)localVar_e8 - floatValue9);
  localVar_28 = (double)((float)localVar_e0 - floatValue10);
  localVar_20 = (double)((float)localVar_d8 - floatValue11);
  charValue13 = Coll_LineOfSight(globalData_00a44344,&localVar_78,&localVar_60,0xff,0,0xffffffff,0xffffffff,0);
  charValue14 = Coll_LineOfSight(globalData_00a44344,&localVar_90,&localVar_18,0xff,0,0xffffffff,0xffffffff,0);
  charValue15 = Coll_LineOfSight(globalData_00a44344,&localVar_a8,&localVar_48,0xff,0,0xffffffff,0xffffffff,0);
  charValue16 = Coll_LineOfSight(globalData_00a44344,&localVar_e8,&localVar_30,0xff,0,0xffffffff,0xffffffff,0);
  if (((charValue13 != '\0' || charValue14 != '\0') || charValue15 != '\0') || charValue16 != '\0') {
    handle[0x12] = -NAN;
  }
  return;

}
