/*
 * Project I.G.I. (2000) - decompiled function 0043D960
 *
 * Name      : Elevator_UpdatePlace
 * Module    : world
 * Signature : void Elevator_UpdatePlace(Elevator * elevator)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Elevator_UpdatePlace(Elevator * elevator)
{
  double entry = (double)igi_guest_addr((const void *)(elevator));
  float floatValue1;
  double doubleValue2;
  int32_t intValue3;
  int32_t waypointCount;
  uint32_t world;
  float * floatPtr6;
  float * floatPtr7;
  long double length;
  char localVar_55;
  float localVar_54;
  float localVar_50 [4];
  float localVar_40;
  float stackFloat_3c;
  float localVar_38;
  float localVar_34;
  float localVar_30;
  int32_t localVar_2c;
  float localVar_28;
  float stackFloat_24;
  float localVar_20;
  float stackFloat_1c;
  float localVar_18;
  float stackFloat_14;
  float localVar_10;
  float localVar_c;
  float localVar_8;
  int32_t localVar_4;

  intValue3 = (int32_t)entry;
  localVar_55 = '\x01';
  if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)entry + 0x180)) != -1) {
    length = (long double)SplineObj_GetLength(*(int32_t *)(uintptr_t)(int64_t)(((int32_t)entry + 0x180)));
    localVar_54 = (float)length;
    floatValue1 = *(float *)(uintptr_t)(int64_t)(((int32_t)entry + 0x184));
    if (localVar_54 <= *(float *)(uintptr_t)(int64_t)(((int32_t)entry + 0x184))) {
      *(float *)(uintptr_t)(int64_t)(((int32_t)entry + 0x184)) = localVar_54;
      floatValue1 = localVar_54 - 0.1;
    }
    entry = floatValue1;
    if (entry < 0.0) {
      entry = 0.0;
      *(uint32_t *)(intValue3 + 0x184) = 0;
    }
    if (*(char *)(intValue3 + 0x18c) == '\0') {
      localVar_50[0] = 0.0;
      localVar_50[1] = 0.0;
      localVar_50[2] = 0.0;
      SplineObj_GetPoints(*(uint32_t *)(intValue3 + 0x180),&localVar_28,intValue3 + 0xf0,&localVar_55,entry,0,
                          0,localVar_50);
      if (localVar_55 == '\0') {
        return;
      }
      if (*(char *)(intValue3 + 0x18d) == '\0') {
        localVar_50[0] = stackFloat_1c * *(float *)(intValue3 + 0x124) +
                      localVar_10 * *(float *)(intValue3 + 0x128) + localVar_28 * *(float *)(intValue3 + 0x120);
        localVar_50[1] = localVar_18 * *(float *)(intValue3 + 0x124) +
                      localVar_c * *(float *)(intValue3 + 0x128) + stackFloat_24 * *(float *)(intValue3 + 0x120);
        localVar_50[2] = stackFloat_14 * *(float *)(intValue3 + 0x124) +
                      localVar_8 * *(float *)(intValue3 + 0x128) + localVar_20 * *(float *)(intValue3 + 0x120);
        localVar_50[3] = stackFloat_1c * *(float *)(intValue3 + 0x130) +
                      localVar_10 * *(float *)(intValue3 + 0x134) + localVar_28 * *(float *)(intValue3 + 300);
        localVar_40 = localVar_18 * *(float *)(intValue3 + 0x130) +
                   localVar_c * *(float *)(intValue3 + 0x134) + stackFloat_24 * *(float *)(intValue3 + 300);
        stackFloat_3c = stackFloat_14 * *(float *)(intValue3 + 0x130) +
                    localVar_8 * *(float *)(intValue3 + 0x134) + localVar_20 * *(float *)(intValue3 + 300);
        localVar_38 = localVar_28 * *(float *)(intValue3 + 0x138) +
                   stackFloat_1c * *(float *)(intValue3 + 0x13c) + localVar_10 * *(float *)(intValue3 + 0x140);
        localVar_34 = stackFloat_24 * *(float *)(intValue3 + 0x138) +
                   localVar_18 * *(float *)(intValue3 + 0x13c) + localVar_c * *(float *)(intValue3 + 0x140);
        localVar_2c = *(int32_t *)(intValue3 + 0x144) + 1 + localVar_4;
        localVar_30 = localVar_20 * *(float *)(intValue3 + 0x138) +
                   stackFloat_14 * *(float *)(intValue3 + 0x13c) + localVar_8 * *(float *)(intValue3 + 0x140);
        floatPtr6 = localVar_50;
        floatPtr7 = (float *)(intValue3 + 0x70);
        for (waypointCount = 10; waypointCount != 0; waypointCount = waypointCount + -1) {
          *floatPtr7 = *floatPtr6;
          floatPtr6 = floatPtr6 + 1;
          floatPtr7 = floatPtr7 + 1;
        }
      }
    }
    else {
      waypointCount = SplineObj_GetWaypointCount((int)(*(uint32_t *)(intValue3 + 0x180)));
      SplineObj_GetWaypointPos((Vec3d *)(uintptr_t)(localVar_50), (int)(*(uint32_t *)(intValue3 + 0x180)), (int)(0));
      SplineObj_GetWaypointPos((Vec3d *)(uintptr_t)(&localVar_28), (int)(*(uint32_t *)(intValue3 + 0x180)), (int)(waypointCount + -1));
      doubleValue2 = (double)*(float *)(intValue3 + 0x184) / (double)localVar_54;
      *(double *)(intValue3 + 0xf0) =
           doubleValue2 * ((double)((uint64_t)(((uint64_t)(stackFloat_24) << 32) | ((uint64_t)(localVar_28) & 0xFFFFFFFFULL))) - (double)((uint64_t)(((uint64_t)(localVar_50[1]) << 32) | ((uint64_t)(localVar_50[0]) & 0xFFFFFFFFULL)))
                   ) + (double)((uint64_t)(((uint64_t)(localVar_50[1]) << 32) | ((uint64_t)(localVar_50[0]) & 0xFFFFFFFFULL)));
      *(double *)(intValue3 + 0xf8) =
           doubleValue2 * ((double)((uint64_t)(((uint64_t)(stackFloat_1c) << 32) | ((uint64_t)(localVar_20) & 0xFFFFFFFFULL))) - (double)((uint64_t)(((uint64_t)(localVar_50[3]) << 32) | ((uint64_t)(localVar_50[2]) & 0xFFFFFFFFULL)))
                   ) + (double)((uint64_t)(((uint64_t)(localVar_50[3]) << 32) | ((uint64_t)(localVar_50[2]) & 0xFFFFFFFFULL)));
      *(double *)(intValue3 + 0x100) =
           doubleValue2 * ((double)((uint64_t)(((uint64_t)(stackFloat_14) << 32) | ((uint64_t)(localVar_18) & 0xFFFFFFFFULL))) - (double)((uint64_t)(((uint64_t)(stackFloat_3c) << 32) | ((uint64_t)(localVar_40) & 0xFFFFFFFFULL)))) +
           (double)((uint64_t)(((uint64_t)(stackFloat_3c) << 32) | ((uint64_t)(localVar_40) & 0xFFFFFFFFULL)));
    }
    if (localVar_55 != '\0') {
      if (*(float *)(intValue3 + 0x9c) <= *(float *)(intValue3 + 0xa0)) {
        floatValue1 = *(float *)(intValue3 + 0xa0);
      }
      else {
        floatValue1 = *(float *)(intValue3 + 0x9c);
      }
      if (*(float *)(intValue3 + 0x98) <= floatValue1) {
        if (*(float *)(intValue3 + 0x9c) <= *(float *)(intValue3 + 0xa0)) {
          floatValue1 = *(float *)(intValue3 + 0xa0);
        }
        else {
          floatValue1 = *(float *)(intValue3 + 0x9c);
        }
      }
      else {
        floatValue1 = *(float *)(intValue3 + 0x98);
      }
      length = (long double)VirModel_GetRadius(*(uint32_t *)(intValue3 + 0x6c));
      world = Game_GetWorld(intValue3,intValue3 + 0xf0,(float)(length * (long double)floatValue1));
      DynCube_Move(world);
    }
  }
  return;

}
