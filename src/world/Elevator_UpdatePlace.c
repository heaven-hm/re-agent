/*
 * Project I.G.I. (2000) - decompiled function 0043D960
 *
 * Name      : Elevator_UpdatePlace
 * Module    : world
 * Signature : void Elevator_UpdatePlace(float parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Elevator_UpdatePlace(float parameter1)
{
  float floatValue1;
  double doubleValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  float *floatPointer6;
  float *floatPointer7;
  long double floatValue8;
  char localValue_55;
  float localValue_54;
  float localValue_50 [4];
  float localValue_40;
  float stackFloatValue_3c;
  float localValue_38;
  float localValue_34;
  float localValue_30;
  int32_t localValue_2c;
  float localValue_28;
  float stackFloatValue_24;
  float localValue_20;
  float stackFloatValue_1c;
  float localValue_18;
  float stackFloatValue_14;
  float localValue_10;
  float localValue_c;
  float localValue_8;
  int32_t localValue_4;

  integerValue3 = (int32_t)parameter1;
  localValue_55 = '\x01';
  if (*(int32_t *)((int32_t)parameter1 + 0x180) != -1) {
    floatValue8 = (long double)Physics_SimulateRigidBody(*(int32_t *)((int32_t)parameter1 + 0x180));
    localValue_54 = (float)floatValue8;
    floatValue1 = *(float *)((int32_t)parameter1 + 0x184);
    if (localValue_54 <= *(float *)((int32_t)parameter1 + 0x184)) {
      *(float *)((int32_t)parameter1 + 0x184) = localValue_54;
      floatValue1 = localValue_54 - 0.1;
    }
    parameter1 = floatValue1;
    if (parameter1 < 0.0) {
      parameter1 = 0.0;
      *(uint32_t *)(integerValue3 + 0x184) = 0;
    }
    if (*(char *)(integerValue3 + 0x18c) == '\0') {
      localValue_50[0] = 0.0;
      localValue_50[1] = 0.0;
      localValue_50[2] = 0.0;
      SplineObj_GetPoints(*(uint32_t *)(integerValue3 + 0x180),&localValue_28,integerValue3 + 0xf0,&localValue_55,parameter1,0,
                          0,localValue_50);
      if (localValue_55 == '\0') {
        return;
      }
      if (*(char *)(integerValue3 + 0x18d) == '\0') {
        localValue_50[0] = stackFloatValue_1c * *(float *)(integerValue3 + 0x124) +
                      localValue_10 * *(float *)(integerValue3 + 0x128) + localValue_28 * *(float *)(integerValue3 + 0x120);
        localValue_50[1] = localValue_18 * *(float *)(integerValue3 + 0x124) +
                      localValue_c * *(float *)(integerValue3 + 0x128) + stackFloatValue_24 * *(float *)(integerValue3 + 0x120);
        localValue_50[2] = stackFloatValue_14 * *(float *)(integerValue3 + 0x124) +
                      localValue_8 * *(float *)(integerValue3 + 0x128) + localValue_20 * *(float *)(integerValue3 + 0x120);
        localValue_50[3] = stackFloatValue_1c * *(float *)(integerValue3 + 0x130) +
                      localValue_10 * *(float *)(integerValue3 + 0x134) + localValue_28 * *(float *)(integerValue3 + 300);
        localValue_40 = localValue_18 * *(float *)(integerValue3 + 0x130) +
                   localValue_c * *(float *)(integerValue3 + 0x134) + stackFloatValue_24 * *(float *)(integerValue3 + 300);
        stackFloatValue_3c = stackFloatValue_14 * *(float *)(integerValue3 + 0x130) +
                    localValue_8 * *(float *)(integerValue3 + 0x134) + localValue_20 * *(float *)(integerValue3 + 300);
        localValue_38 = localValue_28 * *(float *)(integerValue3 + 0x138) +
                   stackFloatValue_1c * *(float *)(integerValue3 + 0x13c) + localValue_10 * *(float *)(integerValue3 + 0x140);
        localValue_34 = stackFloatValue_24 * *(float *)(integerValue3 + 0x138) +
                   localValue_18 * *(float *)(integerValue3 + 0x13c) + localValue_c * *(float *)(integerValue3 + 0x140);
        localValue_2c = *(int32_t *)(integerValue3 + 0x144) + 1 + localValue_4;
        localValue_30 = localValue_20 * *(float *)(integerValue3 + 0x138) +
                   stackFloatValue_14 * *(float *)(integerValue3 + 0x13c) + localValue_8 * *(float *)(integerValue3 + 0x140);
        floatPointer6 = localValue_50;
        floatPointer7 = (float *)(integerValue3 + 0x70);
        for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
          *floatPointer7 = *floatPointer6;
          floatPointer6 = floatPointer6 + 1;
          floatPointer7 = floatPointer7 + 1;
        }
      }
    }
    else {
      integerValue4 = Physics_CheckHullCollision(*(uint32_t *)(integerValue3 + 0x180));
      Physics_UpdateForces(localValue_50,*(uint32_t *)(integerValue3 + 0x180),0);
      Physics_UpdateForces(&localValue_28,*(uint32_t *)(integerValue3 + 0x180),integerValue4 + -1);
      doubleValue2 = (double)*(float *)(integerValue3 + 0x184) / (double)localValue_54;
      *(double *)(integerValue3 + 0xf0) =
           doubleValue2 * ((double)((uint64_t)(((uint64_t)(stackFloatValue_24) << 32) | ((uint64_t)(localValue_28) & 0xFFFFFFFFULL))) - (double)((uint64_t)(((uint64_t)(localValue_50[1]) << 32) | ((uint64_t)(localValue_50[0]) & 0xFFFFFFFFULL)))
                   ) + (double)((uint64_t)(((uint64_t)(localValue_50[1]) << 32) | ((uint64_t)(localValue_50[0]) & 0xFFFFFFFFULL)));
      *(double *)(integerValue3 + 0xf8) =
           doubleValue2 * ((double)((uint64_t)(((uint64_t)(stackFloatValue_1c) << 32) | ((uint64_t)(localValue_20) & 0xFFFFFFFFULL))) - (double)((uint64_t)(((uint64_t)(localValue_50[3]) << 32) | ((uint64_t)(localValue_50[2]) & 0xFFFFFFFFULL)))
                   ) + (double)((uint64_t)(((uint64_t)(localValue_50[3]) << 32) | ((uint64_t)(localValue_50[2]) & 0xFFFFFFFFULL)));
      *(double *)(integerValue3 + 0x100) =
           doubleValue2 * ((double)((uint64_t)(((uint64_t)(stackFloatValue_14) << 32) | ((uint64_t)(localValue_18) & 0xFFFFFFFFULL))) - (double)((uint64_t)(((uint64_t)(stackFloatValue_3c) << 32) | ((uint64_t)(localValue_40) & 0xFFFFFFFFULL)))) +
           (double)((uint64_t)(((uint64_t)(stackFloatValue_3c) << 32) | ((uint64_t)(localValue_40) & 0xFFFFFFFFULL)));
    }
    if (localValue_55 != '\0') {
      if (*(float *)(integerValue3 + 0x9c) <= *(float *)(integerValue3 + 0xa0)) {
        floatValue1 = *(float *)(integerValue3 + 0xa0);
      }
      else {
        floatValue1 = *(float *)(integerValue3 + 0x9c);
      }
      if (*(float *)(integerValue3 + 0x98) <= floatValue1) {
        if (*(float *)(integerValue3 + 0x9c) <= *(float *)(integerValue3 + 0xa0)) {
          floatValue1 = *(float *)(integerValue3 + 0xa0);
        }
        else {
          floatValue1 = *(float *)(integerValue3 + 0x9c);
        }
      }
      else {
        floatValue1 = *(float *)(integerValue3 + 0x98);
      }
      floatValue8 = (long double)Render_ComputeNormals(*(uint32_t *)(integerValue3 + 0x6c));
      unsignedValue5 = Game_GetWorld(integerValue3,integerValue3 + 0xf0,(float)(floatValue8 * (long double)floatValue1));
      WorldObject_CommitTransform(unsignedValue5);
    }
  }
  return;
}
