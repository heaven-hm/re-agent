/*
 * Project I.G.I. (2000) - decompiled function 004355A0
 *
 * Name      : Gear_SetMatrix
 * Module    : gear
 * Signature : void Gear_SetMatrix(PlanePart * planePart, Matrix * matrix)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "gear.h"

void Gear_SetMatrix(PlanePart * planePart, Matrix * matrix)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(planePart));
  float * parent = (float *)igi_ptr((uintptr_t)(matrix));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  int32_t intValue4;
  float * floatPtr5;
  float * floatPtr6;
  float localVar_54;
  float localVar_50 [4];
  float localVar_40;
  float localVar_3c;
  float localVar_38;
  float localVar_34;
  float localVar_30;
  int32_t localVar_2c;
  float localVar_24;
  float localVar_20;
  float localVar_18;
  float localVar_14;
  float localVar_c;
  float localVar_8;

  localVar_54 = 0.0;
  if ((*(char *)(*(int32_t *)(object + 0x138) + 4) != '\0') &&
     (*(char *)(*(int32_t *)(object + 0x130) + 0x82d) != '\0')) {
    localVar_54 = *(float *)(*(int32_t *)(object + 0x130) + 0x72c) * 0.7853982;
  }
  Matrix_SetEuler((Matrix *)(uintptr_t)(localVar_50), (float)(*(uint32_t *)(object + 0x13c)), (float)(0), (float)(localVar_54));
  floatValue1 = localVar_50[3] * *(float *)(object + 0x10c) +
          localVar_38 * *(float *)(object + 0x110) + localVar_50[0] * *(float *)(object + 0x108);
  localVar_24 = localVar_40 * *(float *)(object + 0x10c) +
             localVar_34 * *(float *)(object + 0x110) + localVar_50[1] * *(float *)(object + 0x108);
  localVar_20 = localVar_3c * *(float *)(object + 0x10c) +
             localVar_30 * *(float *)(object + 0x110) + localVar_50[2] * *(float *)(object + 0x108);
  floatValue2 = localVar_50[3] * *(float *)(object + 0x118) +
          localVar_38 * *(float *)(object + 0x11c) + localVar_50[0] * *(float *)(object + 0x114);
  localVar_18 = localVar_40 * *(float *)(object + 0x118) +
             localVar_34 * *(float *)(object + 0x11c) + localVar_50[1] * *(float *)(object + 0x114);
  localVar_14 = localVar_3c * *(float *)(object + 0x118) +
             localVar_30 * *(float *)(object + 0x11c) + localVar_50[2] * *(float *)(object + 0x114);
  floatValue3 = localVar_50[0] * *(float *)(object + 0x120) +
          localVar_50[3] * *(float *)(object + 0x124) + localVar_38 * *(float *)(object + 0x128);
  localVar_c = localVar_50[1] * *(float *)(object + 0x120) +
            localVar_40 * *(float *)(object + 0x124) + localVar_34 * *(float *)(object + 0x128);
  localVar_8 = localVar_50[2] * *(float *)(object + 0x120) +
            localVar_3c * *(float *)(object + 0x124) + localVar_30 * *(float *)(object + 0x128);
  localVar_50[0] = floatValue1 * *parent + floatValue2 * parent[1] + floatValue3 * parent[2];
  localVar_50[1] = localVar_24 * *parent + localVar_18 * parent[1] + localVar_c * parent[2];
  localVar_50[2] = localVar_20 * *parent + localVar_14 * parent[1] + localVar_8 * parent[2];
  localVar_50[3] = floatValue2 * parent[4] + floatValue3 * parent[5] + floatValue1 * parent[3];
  localVar_40 = localVar_18 * parent[4] + localVar_c * parent[5] + localVar_24 * parent[3];
  localVar_3c = localVar_14 * parent[4] + localVar_8 * parent[5] + localVar_20 * parent[3];
  localVar_38 = floatValue2 * parent[7] + floatValue3 * parent[8] + floatValue1 * parent[6];
  localVar_34 = localVar_18 * parent[7] + localVar_c * parent[8] + localVar_24 * parent[6];
  localVar_2c = (int32_t)parent[9] + *(int32_t *)(object + 300) + 2 + localVar_2c;
  localVar_30 = localVar_14 * parent[7] + localVar_8 * parent[8] + localVar_20 * parent[6];
  floatPtr5 = localVar_50;
  floatPtr6 = (float *)(object + 0x70);
  for (intValue4 = 10; intValue4 != 0; intValue4 = intValue4 + -1) {
    *floatPtr6 = *floatPtr5;
    floatPtr5 = floatPtr5 + 1;
    floatPtr6 = floatPtr6 + 1;
  }
  return;

}
