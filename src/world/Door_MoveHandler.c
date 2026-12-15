/*
 * Project I.G.I. (2000) - decompiled function 00445DE0
 *
 * Name      : Door_MoveHandler
 * Module    : world
 * Signature : void Door_MoveHandler(int32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Door_MoveHandler(int32_t parameter1,int32_t *parameter2)
{
  double *doublePointer1;
  float floatValue2;
  int32_t integerValue3;
  uint64_t *unsignedPointer4;
  float *floatPointer5;
  float *floatPointer6;
  double *doublePointer7;
  float *floatPointer8;
  uint64_t localValue_48;
  double localValue_40;
  double localValue_38;
  float localValue_30 [4];
  float localValue_20;
  float localValue_1c;
  float localValue_18;
  float localValue_14;
  float localValue_10;
  int32_t localValue_c;

  floatPointer6 = (float *)parameter2[1];
  localValue_48 = (double)(*floatPointer6 * (float)*(double *)(parameter1 + 0x2e8) +
                     floatPointer6[1] * (float)*(double *)(parameter1 + 0x2f0) +
                     floatPointer6[2] * (float)*(double *)(parameter1 + 0x2f8));
  localValue_40 = (double)(floatPointer6[3] * (float)*(double *)(parameter1 + 0x2e8) +
                     floatPointer6[4] * (float)*(double *)(parameter1 + 0x2f0) +
                     floatPointer6[5] * (float)*(double *)(parameter1 + 0x2f8));
  doublePointer1 = (double *)(parameter1 + 0xf0);
  localValue_38 = (double)(floatPointer6[6] * (float)*(double *)(parameter1 + 0x2e8) +
                     floatPointer6[7] * (float)*(double *)(parameter1 + 0x2f0) +
                     floatPointer6[8] * (float)*(double *)(parameter1 + 0x2f8));
  unsignedPointer4 = &localValue_48;
  doublePointer7 = doublePointer1;
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *(uint32_t *)doublePointer7 = *(uint32_t *)unsignedPointer4;
    unsignedPointer4 = (uint64_t *)((int32_t)unsignedPointer4 + 4);
    doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
  }
  *doublePointer1 = *(double *)*parameter2 + *doublePointer1;
  *(double *)(parameter1 + 0xf8) = *(double *)(*parameter2 + 8) + *(double *)(parameter1 + 0xf8);
  *(double *)(parameter1 + 0x100) = *(double *)(*parameter2 + 0x10) + *(double *)(parameter1 + 0x100);
  floatPointer6 = (float *)parameter2[1];
  localValue_30[0] = *(float *)(parameter1 + 0x300) * *floatPointer6 +
                floatPointer6[1] * *(float *)(parameter1 + 0x30c) + floatPointer6[2] * *(float *)(parameter1 + 0x318);
  localValue_30[1] = *(float *)(parameter1 + 0x304) * *floatPointer6 +
                floatPointer6[1] * *(float *)(parameter1 + 0x310) + floatPointer6[2] * *(float *)(parameter1 + 0x31c);
  localValue_30[2] = *(float *)(parameter1 + 0x308) * *floatPointer6 +
                floatPointer6[1] * *(float *)(parameter1 + 0x314) + floatPointer6[2] * *(float *)(parameter1 + 800);
  localValue_30[3] = *(float *)(parameter1 + 0x300) * floatPointer6[3] +
                *(float *)(parameter1 + 0x318) * floatPointer6[5] + floatPointer6[4] * *(float *)(parameter1 + 0x30c);
  localValue_20 = *(float *)(parameter1 + 0x304) * floatPointer6[3] +
             *(float *)(parameter1 + 0x31c) * floatPointer6[5] + floatPointer6[4] * *(float *)(parameter1 + 0x310);
  localValue_1c = *(float *)(parameter1 + 0x308) * floatPointer6[3] +
             *(float *)(parameter1 + 800) * floatPointer6[5] + floatPointer6[4] * *(float *)(parameter1 + 0x314);
  localValue_18 = *(float *)(parameter1 + 0x300) * floatPointer6[6] +
             *(float *)(parameter1 + 0x318) * floatPointer6[8] + floatPointer6[7] * *(float *)(parameter1 + 0x30c);
  localValue_14 = *(float *)(parameter1 + 0x304) * floatPointer6[6] +
             *(float *)(parameter1 + 0x31c) * floatPointer6[8] + floatPointer6[7] * *(float *)(parameter1 + 0x310);
  localValue_c = (int32_t)floatPointer6[9] + 1 + *(int32_t *)(parameter1 + 0x324);
  localValue_10 = *(float *)(parameter1 + 0x308) * floatPointer6[6] +
             *(float *)(parameter1 + 800) * floatPointer6[8] + floatPointer6[7] * *(float *)(parameter1 + 0x314);
  floatPointer6 = localValue_30;
  floatPointer5 = (float *)(parameter1 + 0x110);
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *floatPointer5 = *floatPointer6;
    floatPointer6 = floatPointer6 + 1;
    floatPointer5 = floatPointer5 + 1;
  }
  Door_Place(parameter1);
  floatPointer6 = (float *)(parameter1 + 0x110);
  localValue_30[0] = *floatPointer6;
  localValue_30[1] = *(float *)(parameter1 + 0x114);
  localValue_30[2] = *(float *)(parameter1 + 0x118);
  if (((localValue_30[0] != 0.0) || (localValue_30[1] != 0.0)) || (localValue_30[2] != 0.0)) {
    floatValue2 = 1.0 / SQRT(localValue_30[2] * localValue_30[2] +
                       localValue_30[1] * localValue_30[1] + localValue_30[0] * localValue_30[0]);
    localValue_30[0] = localValue_30[0] * floatValue2;
    localValue_30[1] = localValue_30[1] * floatValue2;
    localValue_30[2] = localValue_30[2] * floatValue2;
  }
  localValue_30[3] = *(float *)(parameter1 + 0x118) * *(float *)(parameter1 + 300) -
                *(float *)(parameter1 + 0x114) * *(float *)(parameter1 + 0x130);
  localValue_20 = -(*(float *)(parameter1 + 0x118) * *(float *)(parameter1 + 0x128) -
              *floatPointer6 * *(float *)(parameter1 + 0x130));
  localValue_1c = *(float *)(parameter1 + 0x114) * *(float *)(parameter1 + 0x128) -
             *floatPointer6 * *(float *)(parameter1 + 300);
  localValue_18 = localValue_1c * localValue_30[1] - localValue_20 * localValue_30[2];
  localValue_14 = -(localValue_1c * localValue_30[0] - localValue_30[3] * localValue_30[2]);
  localValue_48 = (double)((uint64_t)(((uint64_t)(localValue_14) << 32) | ((uint64_t)(localValue_18) & 0xFFFFFFFFULL)));
  localValue_10 = localValue_20 * localValue_30[0] - localValue_30[3] * localValue_30[1];
  localValue_40 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localValue_40), 4)) << 32) | ((uint64_t)(localValue_10) & 0xFFFFFFFFULL)));
  if (((localValue_30[3] != 0.0) || (localValue_20 != 0.0)) || (localValue_1c != 0.0)) {
    floatValue2 = 1.0 / SQRT(localValue_20 * localValue_20 + localValue_1c * localValue_1c + localValue_30[3] * localValue_30[3]);
    localValue_30[3] = localValue_30[3] * floatValue2;
    localValue_20 = localValue_20 * floatValue2;
    localValue_1c = localValue_1c * floatValue2;
  }
  if (((localValue_18 != 0.0) || (localValue_14 != 0.0)) || (localValue_10 != 0.0)) {
    floatValue2 = 1.0 / SQRT(localValue_10 * localValue_10 + localValue_14 * localValue_14 + localValue_18 * localValue_18);
    localValue_18 = localValue_18 * floatValue2;
    localValue_14 = localValue_14 * floatValue2;
    localValue_10 = localValue_10 * floatValue2;
  }
  floatPointer5 = localValue_30;
  floatPointer8 = floatPointer6;
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *floatPointer8 = *floatPointer5;
    floatPointer5 = floatPointer5 + 1;
    floatPointer8 = floatPointer8 + 1;
  }
  *(uint32_t *)(parameter1 + 0x134) = 0;
  floatPointer5 = (float *)(parameter1 + 0x70);
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *floatPointer5 = *floatPointer6;
    floatPointer6 = floatPointer6 + 1;
    floatPointer5 = floatPointer5 + 1;
  }
  Door_MoveChildren(parameter1);
  return;
}
