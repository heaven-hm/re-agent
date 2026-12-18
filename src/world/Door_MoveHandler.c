/*
 * Project I.G.I. (2000) - decompiled function 00445DE0
 *
 * Name      : Door_MoveHandler
 * Module    : world
 * Signature : void Door_MoveHandler(Door * door, MoveArg * msg)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Door_MoveHandler(Door * door, MoveArg * msg)
{
  int32_t data = (int32_t)igi_guest_addr((const void *)(door));
  int32_t * message = (int32_t *)igi_ptr((uintptr_t)(msg));
  double * doublePtr1;
  float floatValue2;
  int32_t intValue3;
  uint64_t * uintPtr4;
  float * floatPtr5;
  float * floatPtr6;
  double * doublePtr7;
  float * floatPtr8;
  uint64_t localVar_48;
  double localVar_40;
  double localVar_38;
  float localVar_30 [4];
  float localVar_20;
  float localVar_1c;
  float localVar_18;
  float localVar_14;
  float localVar_10;
  int32_t localVar_c;

  floatPtr6 = (float *)message[1];
  localVar_48 = (double)(*floatPtr6 * (float)*(double *)(uintptr_t)(int64_t)((data + 0x2e8)) +
                     floatPtr6[1] * (float)*(double *)(data + 0x2f0) +
                     floatPtr6[2] * (float)*(double *)(data + 0x2f8));
  localVar_40 = (double)(floatPtr6[3] * (float)*(double *)(uintptr_t)(int64_t)((data + 0x2e8)) +
                     floatPtr6[4] * (float)*(double *)(data + 0x2f0) +
                     floatPtr6[5] * (float)*(double *)(data + 0x2f8));
  doublePtr1 = (double *)(data + 0xf0);
  localVar_38 = (double)(floatPtr6[6] * (float)*(double *)(uintptr_t)(int64_t)((data + 0x2e8)) +
                     floatPtr6[7] * (float)*(double *)(data + 0x2f0) +
                     floatPtr6[8] * (float)*(double *)(data + 0x2f8));
  uintPtr4 = &localVar_48;
  doublePtr7 = doublePtr1;
  for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
    *(uint32_t *)doublePtr7 = *(uint32_t *)uintPtr4;
    uintPtr4 = (uint64_t *)((int32_t)uintPtr4 + 4);
    doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
  }
  *doublePtr1 = *(double *)*message + *doublePtr1;
  *(double *)(data + 0xf8) = *(double *)(*message + 8) + *(double *)(data + 0xf8);
  *(double *)(data + 0x100) = *(double *)(*message + 0x10) + *(double *)(data + 0x100);
  floatPtr6 = (float *)message[1];
  localVar_30[0] = *(float *)(data + 0x300) * *floatPtr6 +
                floatPtr6[1] * *(float *)(data + 0x30c) + floatPtr6[2] * *(float *)(data + 0x318);
  localVar_30[1] = *(float *)(data + 0x304) * *floatPtr6 +
                floatPtr6[1] * *(float *)(data + 0x310) + floatPtr6[2] * *(float *)(data + 0x31c);
  localVar_30[2] = *(float *)(data + 0x308) * *floatPtr6 +
                floatPtr6[1] * *(float *)(data + 0x314) + floatPtr6[2] * *(float *)(data + 800);
  localVar_30[3] = *(float *)(data + 0x300) * floatPtr6[3] +
                *(float *)(data + 0x318) * floatPtr6[5] + floatPtr6[4] * *(float *)(data + 0x30c);
  localVar_20 = *(float *)(data + 0x304) * floatPtr6[3] +
             *(float *)(data + 0x31c) * floatPtr6[5] + floatPtr6[4] * *(float *)(data + 0x310);
  localVar_1c = *(float *)(data + 0x308) * floatPtr6[3] +
             *(float *)(data + 800) * floatPtr6[5] + floatPtr6[4] * *(float *)(data + 0x314);
  localVar_18 = *(float *)(data + 0x300) * floatPtr6[6] +
             *(float *)(data + 0x318) * floatPtr6[8] + floatPtr6[7] * *(float *)(data + 0x30c);
  localVar_14 = *(float *)(data + 0x304) * floatPtr6[6] +
             *(float *)(data + 0x31c) * floatPtr6[8] + floatPtr6[7] * *(float *)(data + 0x310);
  localVar_c = (int32_t)floatPtr6[9] + 1 + *(int32_t *)(data + 0x324);
  localVar_10 = *(float *)(data + 0x308) * floatPtr6[6] +
             *(float *)(data + 800) * floatPtr6[8] + floatPtr6[7] * *(float *)(data + 0x314);
  floatPtr6 = localVar_30;
  floatPtr5 = (float *)(data + 0x110);
  for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
    *floatPtr5 = *floatPtr6;
    floatPtr6 = floatPtr6 + 1;
    floatPtr5 = floatPtr5 + 1;
  }
  Door_Place((Door *)(uintptr_t)(data));
  floatPtr6 = (float *)(data + 0x110);
  localVar_30[0] = *floatPtr6;
  localVar_30[1] = *(float *)(data + 0x114);
  localVar_30[2] = *(float *)(data + 0x118);
  if (((localVar_30[0] != 0.0) || (localVar_30[1] != 0.0)) || (localVar_30[2] != 0.0)) {
    floatValue2 = 1.0 / SQRT(localVar_30[2] * localVar_30[2] +
                       localVar_30[1] * localVar_30[1] + localVar_30[0] * localVar_30[0]);
    localVar_30[0] = localVar_30[0] * floatValue2;
    localVar_30[1] = localVar_30[1] * floatValue2;
    localVar_30[2] = localVar_30[2] * floatValue2;
  }
  localVar_30[3] = *(float *)(data + 0x118) * *(float *)(data + 300) -
                *(float *)(data + 0x114) * *(float *)(data + 0x130);
  localVar_20 = -(*(float *)(data + 0x118) * *(float *)(data + 0x128) -
              *floatPtr6 * *(float *)(data + 0x130));
  localVar_1c = *(float *)(data + 0x114) * *(float *)(data + 0x128) -
             *floatPtr6 * *(float *)(data + 300);
  localVar_18 = localVar_1c * localVar_30[1] - localVar_20 * localVar_30[2];
  localVar_14 = -(localVar_1c * localVar_30[0] - localVar_30[3] * localVar_30[2]);
  localVar_48 = (double)((uint64_t)(((uint64_t)(localVar_14) << 32) | ((uint64_t)(localVar_18) & 0xFFFFFFFFULL)));
  localVar_10 = localVar_20 * localVar_30[0] - localVar_30[3] * localVar_30[1];
  localVar_40 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localVar_40), 4)) << 32) | ((uint64_t)(localVar_10) & 0xFFFFFFFFULL)));
  if (((localVar_30[3] != 0.0) || (localVar_20 != 0.0)) || (localVar_1c != 0.0)) {
    floatValue2 = 1.0 / SQRT(localVar_20 * localVar_20 + localVar_1c * localVar_1c + localVar_30[3] * localVar_30[3]);
    localVar_30[3] = localVar_30[3] * floatValue2;
    localVar_20 = localVar_20 * floatValue2;
    localVar_1c = localVar_1c * floatValue2;
  }
  if (((localVar_18 != 0.0) || (localVar_14 != 0.0)) || (localVar_10 != 0.0)) {
    floatValue2 = 1.0 / SQRT(localVar_10 * localVar_10 + localVar_14 * localVar_14 + localVar_18 * localVar_18);
    localVar_18 = localVar_18 * floatValue2;
    localVar_14 = localVar_14 * floatValue2;
    localVar_10 = localVar_10 * floatValue2;
  }
  floatPtr5 = localVar_30;
  floatPtr8 = floatPtr6;
  for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
    *floatPtr8 = *floatPtr5;
    floatPtr5 = floatPtr5 + 1;
    floatPtr8 = floatPtr8 + 1;
  }
  *(uint32_t *)(data + 0x134) = 0;
  floatPtr5 = (float *)(data + 0x70);
  for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
    *floatPtr5 = *floatPtr6;
    floatPtr6 = floatPtr6 + 1;
    floatPtr5 = floatPtr5 + 1;
  }
  Door_MoveChildren((Door *)(uintptr_t)(data));
  return;

}
