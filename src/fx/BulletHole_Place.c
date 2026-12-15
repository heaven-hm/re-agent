/*
 * Project I.G.I. (2000) - decompiled function 0047D920
 *
 * Name      : BulletHole_Place
 * Module    : fx
 * Signature : void BulletHole_Place(double *parameter1,float *parameter2,int32_t parameter3,float *parameter4,int32_t parameter5, float parameter6,float parameter7,float parameter8)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void BulletHole_Place(double *parameter1,float *parameter2,int32_t parameter3,float *parameter4,int32_t parameter5, float parameter6,float parameter7,float parameter8)
{
  float *floatPointer1;
  float *floatPointer2;
  float *floatPointer3;
  float *floatPointer4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  double doubleValue8;
  float floatValue9;
  float floatValue10;
  float floatValue11;
  double doubleValue12;
  char characterValue13;
  char characterValue14;
  char characterValue15;
  char characterValue16;
  int32_t integerValue17;
  double *doublePointer18;
  double *doublePointer19;
  double localValue_e8;
  double localValue_e0;
  double localValue_d8;
  float localValue_d0;
  float localValue_cc;
  float localValue_c8;
  float localValue_c4;
  float localValue_c0;
  float localValue_bc;
  float localValue_b8;
  float localValue_b4;
  float localValue_b0;
  double localValue_a8;
  double localValue_a0;
  double localValue_98;
  double localValue_90;
  double localValue_88;
  double localValue_80;
  double localValue_78;
  double localValue_70;
  double localValue_68;
  double localValue_60;
  double localValue_58;
  double localValue_50;
  double localValue_48;
  double localValue_40;
  double localValue_38;
  double localValue_30;
  double localValue_28;
  double localValue_20;
  double localValue_18;
  double localValue_10;
  double localValue_8;

  parameter4[0x12] = parameter6;
  parameter4[0x13] = parameter7;
  parameter4[0x15] = 0.0;
  parameter4[0x14] = parameter8;
  parameter4[3] = *(float *)(parameter5 + 0x20);
  parameter4[4] = *(float *)(parameter5 + 0x24);
  parameter4[5] = *(float *)(parameter5 + 0x28);
  *parameter4 = *(float *)(parameter5 + 0x2c);
  parameter4[1] = *(float *)(parameter5 + 0x30);
  parameter4[2] = *(float *)(parameter5 + 0x34);
  if (((*parameter4 != 0.0) || (parameter4[1] != 0.0)) || (parameter4[2] != 0.0)) {
    floatValue5 = 1.0 / SQRT(parameter4[2] * parameter4[2] + parameter4[1] * parameter4[1] + *parameter4 * *parameter4);
    *parameter4 = *parameter4 * floatValue5;
    parameter4[1] = parameter4[1] * floatValue5;
    parameter4[2] = parameter4[2] * floatValue5;
  }
  floatPointer1 = parameter4 + 6;
  *floatPointer1 = parameter8;
  parameter4[8] = 12.288;
  floatPointer2 = parameter4 + 9;
  parameter4[0xb] = 12.288;
  parameter4[0xe] = 12.288;
  parameter4[0x11] = 12.288;
  floatValue5 = -parameter8;
  *floatPointer2 = floatValue5;
  parameter4[0xd] = floatValue5;
  parameter4[0xf] = floatValue5;
  parameter4[0x10] = floatValue5;
  parameter4[7] = parameter8;
  parameter4[10] = parameter8;
  parameter4[0xc] = parameter8;
  Matrix_SetDirection(&localValue_d0,(float *)(parameter5 + 0x2c));
  floatValue5 = *floatPointer1;
  floatValue6 = parameter4[7];
  floatValue7 = *floatPointer1;
  *floatPointer1 = localValue_d0 * *floatPointer1 + localValue_b8 * parameter4[8] + localValue_c4 * parameter4[7];
  parameter4[7] = localValue_cc * floatValue5 + localValue_b4 * parameter4[8] + localValue_c0 * parameter4[7];
  parameter4[8] = localValue_c8 * floatValue7 + localValue_b0 * parameter4[8] + localValue_bc * floatValue6;
  floatValue5 = *floatPointer2;
  floatValue6 = parameter4[10];
  floatValue7 = *floatPointer2;
  *floatPointer2 = localValue_d0 * *floatPointer2 + localValue_b8 * parameter4[0xb] + localValue_c4 * parameter4[10];
  parameter4[10] = localValue_cc * floatValue5 + localValue_b4 * parameter4[0xb] + localValue_c0 * parameter4[10];
  parameter4[0xb] = localValue_c8 * floatValue7 + localValue_b0 * parameter4[0xb] + localValue_bc * floatValue6;
  floatPointer3 = parameter4 + 0xc;
  floatValue5 = *floatPointer3;
  floatValue6 = *floatPointer3;
  floatValue7 = parameter4[0xd];
  *floatPointer3 = localValue_c4 * parameter4[0xd] + localValue_d0 * parameter4[0xc] + localValue_b8 * parameter4[0xe];
  parameter4[0xd] = localValue_c0 * parameter4[0xd] + localValue_cc * floatValue5 + localValue_b4 * parameter4[0xe];
  parameter4[0xe] = localValue_bc * floatValue7 + localValue_c8 * floatValue6 + localValue_b0 * parameter4[0xe];
  floatPointer4 = parameter4 + 0xf;
  floatValue5 = *floatPointer4;
  floatValue6 = parameter4[0x10];
  floatValue7 = *floatPointer4;
  *floatPointer4 = localValue_d0 * *floatPointer4 + localValue_b8 * parameter4[0x11] + localValue_c4 * parameter4[0x10];
  parameter4[0x10] = localValue_cc * floatValue5 + localValue_b4 * parameter4[0x11] + localValue_c0 * parameter4[0x10];
  parameter4[0x11] = localValue_c8 * floatValue7 + localValue_b0 * parameter4[0x11] + localValue_bc * floatValue6;
  *floatPointer1 = *floatPointer1 + *(float *)(parameter5 + 0x20);
  parameter4[7] = parameter4[7] + *(float *)(parameter5 + 0x24);
  parameter4[8] = parameter4[8] + *(float *)(parameter5 + 0x28);
  *floatPointer2 = *floatPointer2 + *(float *)(parameter5 + 0x20);
  parameter4[10] = parameter4[10] + *(float *)(parameter5 + 0x24);
  parameter4[0xb] = *(float *)(parameter5 + 0x28) + parameter4[0xb];
  *floatPointer3 = *floatPointer3 + *(float *)(parameter5 + 0x20);
  parameter4[0xd] = *(float *)(parameter5 + 0x24) + parameter4[0xd];
  parameter4[0xe] = parameter4[0xe] + *(float *)(parameter5 + 0x28);
  parameter4[0xf] = parameter4[0xf] + *(float *)(parameter5 + 0x20);
  parameter4[0x10] = parameter4[0x10] + *(float *)(parameter5 + 0x24);
  parameter4[0x11] = *(float *)(parameter5 + 0x28) + parameter4[0x11];
  *(uint8_t *)(parameter3 + 0xe138) = 1;
  floatValue9 = *(float *)(parameter5 + 0x38);
  floatValue10 = *(float *)(parameter5 + 0x3c);
  floatValue5 = *(float *)(parameter5 + 0x40);
  floatValue11 = 24.576 / SQRT(floatValue5 * floatValue5 + floatValue10 * floatValue10 + floatValue9 * floatValue9);
  floatValue9 = floatValue9 * floatValue11;
  floatValue10 = floatValue10 * floatValue11;
  floatValue11 = floatValue11 * floatValue5;
  floatValue5 = *floatPointer1;
  floatValue6 = parameter4[7];
  localValue_70 = (double)floatValue6;
  floatValue7 = parameter4[8];
  localValue_68 = (double)floatValue7;
  localValue_e8 = (double)(*parameter2 * floatValue5 + parameter2[2] * floatValue7 + parameter2[1] * floatValue6);
  localValue_e0 = (double)(parameter2[5] * floatValue7 + parameter2[4] * floatValue6 + parameter2[3] * floatValue5);
  localValue_d8 = (double)(parameter2[6] * floatValue5 + parameter2[8] * floatValue7 + parameter2[7] * floatValue6);
  doublePointer18 = &localValue_e8;
  doublePointer19 = &localValue_78;
  for (integerValue17 = 6; integerValue17 != 0; integerValue17 = integerValue17 + -1) {
    *(uint32_t *)doublePointer19 = *(uint32_t *)doublePointer18;
    doublePointer18 = (double *)((int32_t)doublePointer18 + 4);
    doublePointer19 = (double *)((int32_t)doublePointer19 + 4);
  }
  doubleValue12 = localValue_e8 + *parameter1;
  localValue_78 = doubleValue12;
  localValue_70 = localValue_70 + parameter1[1];
  localValue_68 = localValue_68 + parameter1[2];
  floatValue5 = *floatPointer2;
  floatValue6 = parameter4[10];
  localValue_88 = (double)floatValue6;
  floatValue7 = parameter4[0xb];
  localValue_80 = (double)floatValue7;
  localValue_e8 = (double)(*parameter2 * floatValue5 + parameter2[2] * floatValue7 + parameter2[1] * floatValue6);
  localValue_e0 = (double)(parameter2[3] * floatValue5 + parameter2[5] * floatValue7 + parameter2[4] * floatValue6);
  localValue_d8 = (double)(parameter2[6] * floatValue5 + parameter2[8] * floatValue7 + parameter2[7] * floatValue6);
  doubleValue8 = *parameter1;
  doublePointer18 = &localValue_e8;
  doublePointer19 = &localValue_90;
  for (integerValue17 = 6; integerValue17 != 0; integerValue17 = integerValue17 + -1) {
    *(uint32_t *)doublePointer19 = *(uint32_t *)doublePointer18;
    doublePointer18 = (double *)((int32_t)doublePointer18 + 4);
    doublePointer19 = (double *)((int32_t)doublePointer19 + 4);
  }
  localValue_90 = localValue_e8 + doubleValue8;
  localValue_88 = localValue_88 + parameter1[1];
  localValue_80 = localValue_80 + parameter1[2];
  floatValue5 = parameter4[0xc];
  floatValue6 = parameter4[0xd];
  localValue_a0 = (double)floatValue6;
  floatValue7 = parameter4[0xe];
  localValue_98 = (double)floatValue7;
  localValue_e8 = (double)(*parameter2 * floatValue5 + parameter2[2] * floatValue7 + parameter2[1] * floatValue6);
  localValue_e0 = (double)(parameter2[3] * floatValue5 + parameter2[5] * floatValue7 + parameter2[4] * floatValue6);
  localValue_d8 = (double)(parameter2[6] * floatValue5 + parameter2[8] * floatValue7 + parameter2[7] * floatValue6);
  doublePointer18 = &localValue_e8;
  doublePointer19 = &localValue_a8;
  for (integerValue17 = 6; integerValue17 != 0; integerValue17 = integerValue17 + -1) {
    *(uint32_t *)doublePointer19 = *(uint32_t *)doublePointer18;
    doublePointer18 = (double *)((int32_t)doublePointer18 + 4);
    doublePointer19 = (double *)((int32_t)doublePointer19 + 4);
  }
  localValue_a8 = localValue_e8 + *parameter1;
  localValue_a0 = localValue_a0 + parameter1[1];
  localValue_98 = localValue_98 + parameter1[2];
  floatValue5 = parameter4[0xf];
  floatValue6 = parameter4[0x10];
  localValue_e0 = (double)floatValue6;
  floatValue7 = parameter4[0x11];
  localValue_d8 = (double)floatValue7;
  localValue_60 = (double)(*parameter2 * floatValue5 + parameter2[2] * floatValue7 + parameter2[1] * floatValue6);
  localValue_58 = (double)(parameter2[3] * floatValue5 + parameter2[5] * floatValue7 + parameter2[4] * floatValue6);
  localValue_50 = (double)(parameter2[7] * floatValue6 + parameter2[6] * floatValue5 + parameter2[8] * floatValue7);
  doublePointer18 = &localValue_60;
  doublePointer19 = &localValue_e8;
  for (integerValue17 = 6; integerValue17 != 0; integerValue17 = integerValue17 + -1) {
    *(uint32_t *)doublePointer19 = *(uint32_t *)doublePointer18;
    doublePointer18 = (double *)((int32_t)doublePointer18 + 4);
    doublePointer19 = (double *)((int32_t)doublePointer19 + 4);
  }
  localValue_e8 = localValue_60 + *parameter1;
  localValue_e0 = localValue_e0 + parameter1[1];
  localValue_d8 = localValue_d8 + parameter1[2];
  localValue_60 = doubleValue12 - (double)floatValue9;
  localValue_58 = (double)((float)localValue_70 - floatValue10);
  localValue_50 = (double)((float)localValue_68 - floatValue11);
  localValue_18 = (double)((float)localValue_90 - floatValue9);
  localValue_10 = (double)((float)localValue_88 - floatValue10);
  localValue_8 = (double)((float)localValue_80 - floatValue11);
  localValue_48 = (double)((float)localValue_a8 - floatValue9);
  localValue_40 = (double)((float)localValue_a0 - floatValue10);
  localValue_38 = (double)((float)localValue_98 - floatValue11);
  localValue_30 = (double)((float)localValue_e8 - floatValue9);
  localValue_28 = (double)((float)localValue_e0 - floatValue10);
  localValue_20 = (double)((float)localValue_d8 - floatValue11);
  characterValue13 = Coll_LineOfSight(globalData_00a44344,&localValue_78,&localValue_60,0xff,0,0xffffffff,0xffffffff,0);
  characterValue14 = Coll_LineOfSight(globalData_00a44344,&localValue_90,&localValue_18,0xff,0,0xffffffff,0xffffffff,0);
  characterValue15 = Coll_LineOfSight(globalData_00a44344,&localValue_a8,&localValue_48,0xff,0,0xffffffff,0xffffffff,0);
  characterValue16 = Coll_LineOfSight(globalData_00a44344,&localValue_e8,&localValue_30,0xff,0,0xffffffff,0xffffffff,0);
  if (((characterValue13 != '\0' || characterValue14 != '\0') || characterValue15 != '\0') || characterValue16 != '\0') {
    parameter4[0x12] = -NAN;
  }
  return;
}
