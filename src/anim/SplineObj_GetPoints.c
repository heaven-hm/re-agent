/*
 * Project I.G.I. (2000) - decompiled function 004FEC10
 *
 * Name      : SplineObj_GetPoints
 * Module    : anim
 * Signature : uint32_t SplineObj_GetPoints(uint32_t itemId, float * matrix, double * out, uint8_t * found, double dist, int32_t count, int32_t spacing, float * offset)
 * Evidence  : CFG gate PASS, structural score 0.625, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t SplineObj_GetPoints(uint32_t itemId, float * matrix, double * out, uint8_t * found, double dist, int32_t count, int32_t spacing, float * offset)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  int32_t intValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  int32_t byId;
  uint16_t uintValue12;
  int32_t prev;
  int32_t next;
  float * floatPtr14;
  uint16_t extraOutVar;
  uint32_t uintValue15;
  int32_t entryOffset;
  uint32_t * uintPtr17;
  double * doublePtr18;
  int32_t intValue19;
  float * floatPtr20;
  long double floatValue21;
  long double floatValue22;
  float localVar_154;
  uint32_t localVar_150;
  float localVar_140;
  char localVar_139;
  int32_t localVar_138;
  float localVar_134;
  int32_t localVar_130;
  float localVar_12c [4];
  float localVar_11c;
  float localVar_118;
  float localVar_114 [4];
  int32_t localVar_104;
  double localVar_100;
  double localVar_f8;
  double localVar_f0;
  double localVar_e8;
  double localVar_e0;
  double localVar_d8;
  float localVar_d0;
  int32_t child;
  float localVar_c8 [4];
  int32_t localVar_b8;
  float * localVar_b4;
  float * localVar_b0;
  float * localVar_ac;
  int32_t localVar_a8 [3];
  float localVar_9c;
  float * localVar_98;
  float * localVar_94;
  float * localVar_90;
  int32_t localVar_8c;
  float localVar_88;
  float localVar_84;
  float localVar_7c;
  float localVar_78;
  float localVar_70;
  float localVar_6c;
  float localVar_64;
  float localVar_60;
  float localVar_58;
  float localVar_54;
  float localVar_4c;
  float localVar_48;
  float localVar_40;
  float localVar_3c;
  float localVar_34;
  float localVar_30;
  float localVar_28;
  float localVar_24;
  float localVar_1c;
  float localVar_18;
  float localVar_10;
  float localVar_c;

  localVar_140 = 0.0;
  localVar_130 = 0;
  byId = Task_FindById((int)(itemId));
  if (byId == 0) {
    *found = 0;
    return 0;
  }
  child = Task_FindChild((Task *)(uintptr_t)(byId), (uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL)))));
  if (child == 0) {
    *found = 0;
    return 0;
  }
  uintValue12 = (uint16_t)((uint32_t)child >> 0x10);
  if (*(float *)(byId + 0x28) != 0.0) {
    if (dist < 0.0) {
      do {
        dist = dist + *(float *)(byId + 0x28);
      } while (dist < 0.0);
    }
    if (*(float *)(byId + 0x28) <= dist) {
      do {
        dist = dist - *(float *)(byId + 0x28);
      } while (*(float *)(byId + 0x28) <= dist);
    }
    if (dist != 0.0) {
      if (0.0 < dist) {
        do {
          child = Task_FindNext((Task *)(uintptr_t)(child), (uint16_t)(((uint32_t)(((uint64_t)(uintValue12) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL)))));
          if (child == 0) {
            *found = 0;
            return 0;
          }
          byId = *(int32_t *)(child + 0xf0);
          localVar_140 = localVar_140 + *(float *)(byId + 0xf8);
          uintValue12 = (uint16_t)((uint32_t)child >> 0x10);
        } while (localVar_140 < dist);
        if (byId != 0) {
          localVar_140 = localVar_140 - *(float *)(byId + 0xf8);
          if (localVar_140 == dist) {
            count = count + 1;
            if (0 < count) {
              do {
                count = count + -1;
                *out = (double)(*(float *)(byId + 0x104) + (float)*(double *)(byId + 0x20));
                out[1] = (double)(*(float *)(byId + 0x108) + (float)*(double *)(byId + 0x28)
                                     );
                out[2] = (double)(*(float *)(byId + 0x10c) + (float)*(double *)(byId + 0x30)
                                     );
                out = out + 3;
              } while (count != 0);
            }
            if (matrix != (float *)0x0) {
              floatPtr14 = (float *)(byId + 0x200);
              for (next = 10; next != 0; next = next + -1) {
                *matrix = *floatPtr14;
                floatPtr14 = floatPtr14 + 1;
                matrix = matrix + 1;
              }
            }
            *found = 1;
            return 0;
          }
          if (localVar_140 < dist) {
            floatPtr14 = (float *)(byId + 0x548);
            do {
              if (*(int32_t *)(byId + 0x59c) <= localVar_130) {
                count = count + 1;
                if (0 < count) {
                  do {
                    *out = (double)(*(float *)(byId + 0x104 + *(int32_t *)(byId + 0x59c) * 0xc)
                                       + (float)*(double *)(byId + 0x20));
                    count = count + -1;
                    out[1] = (double)(*(float *)(byId + (*(int32_t *)(byId + 0x59c) + 0x16) *
                                                              0xc) +
                                         (float)*(double *)(byId + 0x28));
                    out[2] = (double)(*(float *)(byId + 0x10c + *(int32_t *)(byId + 0x59c) * 0xc
                                                    ) + (float)*(double *)(byId + 0x30));
                    out = out + 3;
                  } while (count != 0);
                }
                if (matrix != (float *)0x0) {
                  floatPtr14 = (float *)(byId + 0x200 + *(int32_t *)(byId + 0x59c) * 0x28);
                  for (next = 10; next != 0; next = next + -1) {
                    *matrix = *floatPtr14;
                    floatPtr14 = floatPtr14 + 1;
                    matrix = matrix + 1;
                  }
                }
                *found = 1;
                return 0;
              }
              localVar_140 = localVar_140 + *floatPtr14;
              localVar_130 = localVar_130 + 1;
              floatPtr14 = floatPtr14 + 1;
            } while (localVar_140 < dist);
          }
          localVar_140 = localVar_140 - *(float *)(byId + 0x544 + localVar_130 * 4);
          intValue19 = localVar_130 + -1;
          next = byId + intValue19 * 0xc;
          floatValue1 = (dist - localVar_140) / *(float *)(byId + 0x548 + intValue19 * 4);
          localVar_b4 = (float *)(next + 0x104);
          localVar_90 = (float *)(next + 0x110);
          entryOffset = localVar_130 + 0x44 + intValue19 * 2;
          prev = localVar_130 + 0x41 + intValue19 * 2;
          localVar_94 = (float *)(byId + entryOffset * 4);
          localVar_b0 = (float *)(byId + prev * 4);
          localVar_88 = (*(float *)(byId + entryOffset * 4) - *(float *)(byId + prev * 4)) * floatValue1 +
                     *localVar_b0;
          localVar_98 = (float *)(next + 0x10c);
          localVar_ac = (float *)(next + 0x118);
          localVar_84 = (*(float *)(next + 0x118) - *localVar_98) * floatValue1 + *localVar_98;
          *out = (double)((*(float *)(next + 0x110) - *localVar_b4) * floatValue1 + *localVar_b4 +
                             (float)*(double *)(byId + 0x20));
          out[1] = (double)(localVar_88 + (float)*(double *)(byId + 0x28));
          out[2] = (double)(localVar_84 + (float)*(double *)(byId + 0x30));
          if (matrix != (float *)0x0) {
            next = byId + intValue19 * 0x28;
            floatValue3 = *(float *)(byId + 0x220 + intValue19 * 0x28) +
                    *(float *)(byId + 0x210 + intValue19 * 0x28) + *(float *)(next + 0x200);
            if (floatValue3 <= 0.0) {
              localVar_a8[0] = 1;
              localVar_a8[1] = 2;
              localVar_a8[2] = 0;
              localVar_150 = (uint32_t)(*(float *)(next + 0x200) < *(float *)(next + 0x210));
              uintValue15 = (uint32_t)(*(float *)(next + 0x200) < *(float *)(next + 0x210));
              if (*(float *)(uintValue15 * 0x10 + 0x200 + next) < *(float *)(next + 0x220)) {
                uintValue15 = 2;
                localVar_150 = 2;
              }
              entryOffset = localVar_a8[uintValue15];
              floatValue3 = SQRT(((*(float *)(uintValue15 * 0x10 + 0x200 + next) -
                            *(float *)(entryOffset * 0x10 + 0x200 + next)) -
                           *(float *)(localVar_a8[entryOffset] * 0x10 + 0x200 + next)) + 1.0);
              localVar_c8[localVar_150] = floatValue3 * 0.5;
              if (floatValue3 != 0.0) {
                floatValue3 = 0.5 / floatValue3;
              }
              localVar_138 = localVar_150 * 3;
              localVar_134 = (float)(entryOffset * 3);
              prev = localVar_a8[entryOffset];
              localVar_c8[entryOffset] =
                   (*(float *)(uintptr_t)(int64_t)((next + 0x200 + (localVar_150 + (int32_t)localVar_134) * 4)) +
                   *(float *)(next + 0x200 + (localVar_138 + entryOffset) * 4)) * floatValue3;
              localVar_c8[prev] =
                   (*(float *)(next + 0x200 + (localVar_150 + prev * 3) * 4) +
                   *(float *)(next + 0x200 + (localVar_138 + prev) * 4)) * floatValue3;
              localVar_c8[3] = -((*(float *)(uintptr_t)(int64_t)((next + 0x200 + (prev + (int32_t)localVar_134) * 4)) -
                              *(float *)(next + 0x200 + (entryOffset + prev * 3) * 4)) * floatValue3);
            }
            else {
              floatValue3 = SQRT(floatValue3 + 1.0);
              localVar_c8[3] = floatValue3 * 0.5;
              floatValue3 = 0.5 / floatValue3;
              localVar_c8[0] = -((*(float *)(next + 0x214) - *(float *)(next + 0x21c)) * floatValue3);
              localVar_c8[1] = -((*(float *)(next + 0x218) -
                              *(float *)(byId + (localVar_130 + 0x40 + intValue19 * 4) * 8)) * floatValue3);
              localVar_c8[2] = -((*(float *)(next + 0x204) - *(float *)(next + 0x20c)) * floatValue3);
            }
            localVar_b8 = *(int32_t *)(next + 0x224);
            floatValue3 = *(float *)(next + 0x248) + *(float *)(next + 0x238) +
                    *(float *)(next + 0x228);
            if (floatValue3 <= 0.0) {
              localVar_a8[0] = 1;
              localVar_a8[1] = 2;
              localVar_a8[2] = 0;
              uintValue15 = (uint32_t)(*(float *)(next + 0x228) < *(float *)(next + 0x238));
              if (*(float *)(uintValue15 * 0x10 + 0x228 + next) < *(float *)(next + 0x248)) {
                uintValue15 = 2;
              }
              entryOffset = localVar_a8[uintValue15];
              floatValue3 = SQRT(((*(float *)(uintValue15 * 0x10 + 0x228 + next) -
                            *(float *)(entryOffset * 0x10 + 0x228 + next)) -
                           *(float *)(localVar_a8[entryOffset] * 0x10 + 0x228 + next)) + 1.0);
              localVar_114[uintValue15] = floatValue3 * 0.5;
              if (floatValue3 != 0.0) {
                floatValue3 = 0.5 / floatValue3;
              }
              localVar_138 = entryOffset * 3;
              localVar_134 = (float)(uintValue15 * 3);
              prev = localVar_a8[entryOffset];
              localVar_114[entryOffset] =
                   (*(float *)(next + 0x228 + (localVar_138 + uintValue15) * 4) +
                   *(float *)(uintptr_t)(int64_t)((next + 0x228 + ((int32_t)localVar_134 + entryOffset) * 4))) * floatValue3;
              localVar_114[prev] =
                   (*(float *)(next + 0x228 + (prev * 3 + uintValue15) * 4) +
                   *(float *)(uintptr_t)(int64_t)((next + 0x228 + ((int32_t)localVar_134 + prev) * 4))) * floatValue3;
              localVar_114[3] = -((*(float *)(next + 0x228 + (localVar_138 + prev) * 4) -
                               *(float *)(next + 0x228 + (prev * 3 + entryOffset) * 4)) * floatValue3);
            }
            else {
              floatValue3 = SQRT(floatValue3 + 1.0);
              localVar_114[3] = floatValue3 * 0.5;
              floatValue3 = 0.5 / floatValue3;
              localVar_114[0] = -((*(float *)(next + 0x23c) - *(float *)(next + 0x244)) * floatValue3);
              localVar_114[1] = -((*(float *)(next + 0x240) -
                               *(float *)(byId + (localVar_130 + 0x45 + intValue19 * 4) * 8)) * floatValue3);
              localVar_114[2] = -((*(float *)(next + 0x22c) - *(float *)(next + 0x234)) * floatValue3);
            }
            localVar_104 = *(int32_t *)(next + 0x24c);
            localVar_130 = intValue19;
            Quat_SlerpPrepare((char *)(uintptr_t)(&localVar_139), (float *)(uintptr_t)(&localVar_118), (float *)(uintptr_t)(&localVar_9c), (const Quat *)(uintptr_t)(localVar_c8), (const Quat *)(uintptr_t)(localVar_114));
            if (localVar_139 != '\0') {
              localVar_114[0] = -localVar_114[0];
              localVar_114[1] = -localVar_114[1];
              localVar_114[2] = -localVar_114[2];
              localVar_114[3] = -localVar_114[3];
            }
            if (localVar_118 == 0.0) {
              floatPtr14 = localVar_c8;
              floatPtr20 = localVar_12c;
              for (next = 5; next != 0; next = next + -1) {
                *floatPtr20 = *floatPtr14;
                floatPtr14 = floatPtr14 + 1;
                floatPtr20 = floatPtr20 + 1;
              }
            }
            else {
              if (0.01 <= localVar_118) {
                floatValue21 = (long double)fsin((long double)localVar_118 - (long double)(localVar_118 * floatValue1));
                floatValue21 = floatValue21 * (long double)localVar_9c;
                floatValue22 = (long double)fsin((long double)(localVar_118 * floatValue1));
                floatValue22 = floatValue22 * (long double)localVar_9c;
              }
              else {
                floatValue21 = (long double)1.0 - (long double)floatValue1;
                floatValue22 = (long double)floatValue1;
              }
              localVar_11c = (float)(localVar_104 + 1 + localVar_b8);
              localVar_12c[0] = (float)(floatValue21 * (long double)localVar_c8[0] + floatValue22 * (long double)localVar_114[0])
              ;
              localVar_12c[1] = (float)(floatValue21 * (long double)localVar_c8[1] + floatValue22 * (long double)localVar_114[1])
              ;
              localVar_12c[2] = (float)(floatValue21 * (long double)localVar_c8[2] + floatValue22 * (long double)localVar_114[2])
              ;
              localVar_12c[3] = (float)(floatValue21 * (long double)localVar_c8[3] + floatValue22 * (long double)localVar_114[3])
              ;
            }
            matrix[9] = localVar_11c;
            floatValue1 = localVar_12c[1] * localVar_12c[0] + localVar_12c[1] * localVar_12c[0];
            floatValue2 = localVar_12c[2] * localVar_12c[0] + localVar_12c[2] * localVar_12c[0];
            floatValue4 = localVar_12c[3] * localVar_12c[0] + localVar_12c[3] * localVar_12c[0];
            floatValue6 = localVar_12c[1] * localVar_12c[1] + localVar_12c[1] * localVar_12c[1];
            floatValue7 = localVar_12c[2] * localVar_12c[1] + localVar_12c[2] * localVar_12c[1];
            floatValue8 = localVar_12c[3] * localVar_12c[1] + localVar_12c[3] * localVar_12c[1];
            floatValue9 = localVar_12c[2] * localVar_12c[2] + localVar_12c[2] * localVar_12c[2];
            floatValue3 = localVar_12c[3] * localVar_12c[2] + localVar_12c[3] * localVar_12c[2];
            *matrix = (1.0 - floatValue6) - floatValue9;
            matrix[1] = floatValue1 - floatValue3;
            matrix[2] = floatValue8 + floatValue2;
            matrix[3] = floatValue3 + floatValue1;
            floatValue1 = 1.0 - (localVar_12c[0] * localVar_12c[0] + localVar_12c[0] * localVar_12c[0]);
            matrix[4] = floatValue1 - floatValue9;
            matrix[5] = floatValue7 - floatValue4;
            matrix[6] = floatValue2 - floatValue8;
            matrix[7] = floatValue7 + floatValue4;
            matrix[8] = floatValue1 - floatValue6;
            intValue19 = localVar_130;
          }
          localVar_130 = intValue19;
          if (offset != (float *)0x0) {
            localVar_88 = matrix[5] * offset[2] + matrix[3] * *offset + matrix[4] * offset[1];
            localVar_84 = matrix[8] * offset[2] + matrix[6] * *offset + matrix[7] * offset[1];
            *out = (double)(*matrix * *offset +
                                matrix[2] * offset[2] + matrix[1] * offset[1] + (float)*out)
            ;
            out[1] = (double)(localVar_88 + (float)out[1]);
            out[2] = (double)(localVar_84 + (float)out[2]);
          }
          localVar_d0 = dist;
          localVar_138 = 0;
          if (count < 1) {
label_005008d8:
            *found = 1;
            return 0;
          }
label_004ff5c5:
          next = localVar_130;
          floatValue1 = *(float *)(spacing + localVar_138 * 4);
          floatValue3 = floatValue1 * floatValue1;
          doublePtr18 = out + 3;
          localVar_d0 = floatValue1 + localVar_d0;
          if (matrix != (float *)0x0) {
            matrix = matrix + 10;
          }
          entryOffset = byId;
          if (0.0 <= floatValue1) {
            floatValue2 = *localVar_90 + (float)*(double *)(byId + 0x20);
            floatValue4 = *localVar_94 + (float)*(double *)(byId + 0x28);
            floatValue6 = *localVar_ac + (float)*(double *)(byId + 0x30);
            if (offset != (float *)0x0) {
              prev = byId + localVar_130 * 0x28;
              localVar_10 = *(float *)(prev + 0x23c) * offset[2] +
                         *(float *)(prev + 0x234) * *offset +
                         *(float *)(prev + 0x238) * offset[1];
              localVar_c = *(float *)(prev + 0x248) * offset[2] +
                        *(float *)(prev + 0x240) * *offset +
                        *(float *)(prev + 0x244) * offset[1];
              floatValue2 = *(float *)(prev + 0x228) * *offset +
                      *(float *)(byId + 0x22c + localVar_130 * 0x28) * offset[1] +
                      *(float *)(byId + (localVar_130 * 5 + 0x46) * 8) * offset[2] + floatValue2;
              floatValue4 = localVar_10 + floatValue4;
              floatValue6 = localVar_c + floatValue6;
            }
            localVar_d8 = (double)floatValue6;
            localVar_e0 = (double)floatValue4;
            localVar_e8 = (double)floatValue2;
            floatValue21 = (long double)Vec3d_DistanceSq(out,&localVar_e8);
            if (floatValue21 <= (long double)floatValue3) {
              do {
                if (next < *(int32_t *)(entryOffset + 0x59c) + -1) {
                  floatValue2 = *(float *)(entryOffset + 0x548 + next * 4);
                  localVar_130 = next + 1;
                  byId = entryOffset;
                }
                else {
                  next = Task_FindNext((Task *)(uintptr_t)(child), (uint16_t)(globalData_00a7a620));
                  if ((next == 0) || (byId = *(int32_t *)(next + 0xf0), byId == 0))
                  goto label_0050081a;
                  floatValue2 = *(float *)(entryOffset + 0x548 + localVar_130 * 4);
                  localVar_130 = 0;
                  child = next;
                }
                next = localVar_130;
                localVar_140 = localVar_140 + floatValue2;
                entryOffset = byId + localVar_130 * 0xc;
                floatValue2 = *(float *)(entryOffset + 0x104) + (float)*(double *)(byId + 0x20);
                localVar_b4 = (float *)(entryOffset + 0x104);
                prev = localVar_130 * 3 + 0x42;
                floatValue4 = *(float *)(byId + prev * 4) + (float)*(double *)(byId + 0x28);
                localVar_b0 = (float *)(byId + prev * 4);
                localVar_98 = (float *)(entryOffset + 0x10c);
                floatValue6 = *localVar_98 + (float)*(double *)(byId + 0x30);
                localVar_90 = (float *)(entryOffset + 0x110);
                localVar_ac = (float *)(entryOffset + 0x118);
                floatValue7 = *localVar_90 + (float)*(double *)(byId + 0x20);
                localVar_94 = (float *)(byId + (localVar_130 * 3 + 0x45) * 4);
                floatValue8 = *localVar_94 + (float)*(double *)(byId + 0x28);
                floatValue9 = *localVar_ac + (float)*(double *)(byId + 0x30);
                if (offset != (float *)0x0) {
                  entryOffset = byId + localVar_130 * 0x28;
                  localVar_4c = *(float *)(entryOffset + 0x214) * offset[2] +
                             *(float *)(entryOffset + 0x20c) * *offset +
                             *(float *)(entryOffset + 0x210) * offset[1];
                  localVar_48 = *(float *)(entryOffset + 0x220) * offset[2] +
                             *(float *)(entryOffset + 0x218) * *offset +
                             *(float *)(entryOffset + 0x21c) * offset[1];
                  floatValue2 = *(float *)(entryOffset + 0x200) * *offset +
                          *(float *)(byId + 0x204 + localVar_130 * 0x28) * offset[1] +
                          *(float *)(byId + (localVar_130 * 5 + 0x41) * 8) * offset[2] + floatValue2;
                  floatValue4 = localVar_4c + floatValue4;
                  floatValue6 = localVar_48 + floatValue6;
                  localVar_1c = *(float *)(entryOffset + 0x23c) * offset[2] +
                             *(float *)(entryOffset + 0x234) * *offset +
                             *(float *)(entryOffset + 0x238) * offset[1];
                  localVar_18 = *(float *)(entryOffset + 0x248) * offset[2] +
                             *(float *)(entryOffset + 0x240) * *offset +
                             *(float *)(entryOffset + 0x244) * offset[1];
                  floatValue7 = *(float *)(entryOffset + 0x228) * *offset +
                          *(float *)(entryOffset + 0x22c) * offset[1] +
                          *(float *)(byId + (localVar_130 * 5 + 0x46) * 8) * offset[2] + floatValue7;
                  floatValue8 = localVar_1c + floatValue8;
                  floatValue9 = localVar_18 + floatValue9;
                }
                localVar_d8 = (double)floatValue9;
                localVar_e0 = (double)floatValue8;
                localVar_e8 = (double)floatValue7;
                localVar_f0 = (double)floatValue6;
                localVar_f8 = (double)floatValue4;
                localVar_100 = (double)floatValue2;
                floatValue21 = (long double)Vec3d_DistanceSq(out,&localVar_100);
                floatValue2 = (float)floatValue21;
                floatValue21 = (long double)Vec3d_DistanceSq(out,&localVar_e8);
                floatValue4 = (float)floatValue21;
                entryOffset = byId;
              } while (floatValue3 < floatValue2 == floatValue3 < floatValue4);
              floatValue3 = *(float *)(byId + 0x548 + next * 4);
              floatValue6 = SQRT(floatValue2);
              floatValue21 = (long double)Math_ACosF(((floatValue4 - floatValue2) - floatValue3 * floatValue3) /
                                           (floatValue6 * floatValue3 * -2.0));
              floatValue22 = (long double)fsin(floatValue21);
              localVar_134 = (float)((long double)3.1415927 - floatValue21);
              floatValue21 = (long double)Math_ASinF(((float)floatValue22 / floatValue1) * floatValue6);
              if ((long double)localVar_134 - floatValue21 <= (long double)0.001) {
                floatValue21 = ((long double)floatValue1 - (long double)floatValue6) / (SQRT((long double)floatValue4) - (long double)floatValue6)
                ;
              }
              else {
                floatValue21 = (long double)fsin((long double)localVar_134 - floatValue21);
                floatValue21 = ((floatValue21 * (long double)floatValue1) / (long double)(float)floatValue22) / (long double)floatValue3;
              }
              localVar_154 = (float)floatValue21;
            }
            else {
              localVar_154 = (localVar_d0 - localVar_140) / *(float *)(byId + 0x548 + next * 4);
              floatValue1 = *localVar_b4 + (float)*(double *)(byId + 0x20);
              localVar_100 = (double)floatValue1;
              floatValue3 = *localVar_b0 + (float)*(double *)(byId + 0x28);
              localVar_f8 = (double)floatValue3;
              floatValue2 = *localVar_98 + (float)*(double *)(byId + 0x30);
              localVar_f0 = (double)floatValue2;
              floatValue4 = *localVar_90 + (float)*(double *)(byId + 0x20);
              localVar_e8 = (double)floatValue4;
              floatValue6 = *localVar_94 + (float)*(double *)(byId + 0x28);
              localVar_e0 = (double)floatValue6;
              floatValue7 = *localVar_ac + (float)*(double *)(byId + 0x30);
              localVar_d8 = (double)floatValue7;
              if (offset != (float *)0x0) {
                entryOffset = byId + next * 0x28;
                localVar_64 = *(float *)(entryOffset + 0x214) * offset[2] +
                           *(float *)(entryOffset + 0x20c) * *offset +
                           *(float *)(entryOffset + 0x210) * offset[1];
                localVar_60 = *(float *)(entryOffset + 0x220) * offset[2] +
                           *(float *)(entryOffset + 0x218) * *offset +
                           *(float *)(entryOffset + 0x21c) * offset[1];
                localVar_100 = (double)(*(float *)(entryOffset + 0x200) * *offset +
                                     *(float *)(byId + 0x204 + next * 0x28) * offset[1] +
                                     *(float *)(byId + (next * 5 + 0x41) * 8) * offset[2] +
                                    floatValue1);
                localVar_f8 = (double)(localVar_64 + floatValue3);
                localVar_f0 = (double)(localVar_60 + floatValue2);
                localVar_34 = *(float *)(entryOffset + 0x23c) * offset[2] +
                           *(float *)(entryOffset + 0x234) * *offset +
                           *(float *)(entryOffset + 0x238) * offset[1];
                localVar_30 = *(float *)(entryOffset + 0x248) * offset[2] +
                           *(float *)(entryOffset + 0x240) * *offset +
                           *(float *)(entryOffset + 0x244) * offset[1];
                localVar_e8 = (double)(*(float *)(entryOffset + 0x228) * *offset +
                                    *(float *)(entryOffset + 0x22c) * offset[1] +
                                    *(float *)(byId + (next * 5 + 0x46) * 8) * offset[2] +
                                   floatValue4);
                localVar_e0 = (double)(localVar_34 + floatValue6);
                localVar_d8 = (double)(localVar_30 + floatValue7);
              }
            }
          }
          else {
            floatValue2 = *localVar_b4 + (float)*(double *)(byId + 0x20);
            floatValue4 = *localVar_b0 + (float)*(double *)(byId + 0x28);
            floatValue6 = *localVar_98 + (float)*(double *)(byId + 0x30);
            if (offset != (float *)0x0) {
              prev = byId + localVar_130 * 0x28;
              localVar_7c = *(float *)(prev + 0x214) * offset[2] +
                         *(float *)(prev + 0x20c) * *offset +
                         *(float *)(prev + 0x210) * offset[1];
              localVar_78 = *(float *)(prev + 0x220) * offset[2] +
                         *(float *)(prev + 0x218) * *offset +
                         *(float *)(prev + 0x21c) * offset[1];
              floatValue2 = *(float *)(prev + 0x200) * *offset +
                      *(float *)(byId + 0x204 + localVar_130 * 0x28) * offset[1] +
                      *(float *)(byId + (localVar_130 * 5 + 0x41) * 8) * offset[2] + floatValue2;
              floatValue4 = localVar_7c + floatValue4;
              floatValue6 = localVar_78 + floatValue6;
            }
            localVar_f0 = (double)floatValue6;
            localVar_f8 = (double)floatValue4;
            localVar_100 = (double)floatValue2;
            floatValue21 = (long double)Vec3d_DistanceSq(out,&localVar_100);
            if (floatValue21 <= (long double)floatValue3) {
              next = localVar_130;
              do {
                if (next == 0) {
                  prev = Task_FindPrev((Task *)(uintptr_t)(child), (uint16_t)(globalData_00a7a620));
                  byId = *(int32_t *)(prev + 0xf0);
                  if (byId == 0) goto label_0050081a;
                  next = *(int32_t *)(byId + 0x59c);
                  floatValue2 = *(float *)(byId + 0x544 + next * 4);
                  child = prev;
                }
                else {
                  floatValue2 = *(float *)(entryOffset + 0x544 + next * 4);
                  byId = entryOffset;
                }
                localVar_130 = next + -1;
                next = localVar_130;
                localVar_140 = localVar_140 - floatValue2;
                entryOffset = byId + localVar_130 * 0xc;
                floatValue2 = *(float *)(entryOffset + 0x104) + (float)*(double *)(byId + 0x20);
                localVar_b4 = (float *)(entryOffset + 0x104);
                localVar_b0 = (float *)(byId + (localVar_130 * 3 + 0x42) * 4);
                floatValue4 = *localVar_b0 + (float)*(double *)(byId + 0x28);
                localVar_98 = (float *)(entryOffset + 0x10c);
                floatValue6 = *localVar_98 + (float)*(double *)(byId + 0x30);
                localVar_90 = (float *)(entryOffset + 0x110);
                localVar_ac = (float *)(entryOffset + 0x118);
                floatValue7 = *localVar_90 + (float)*(double *)(byId + 0x20);
                localVar_94 = (float *)(byId + (localVar_130 * 3 + 0x45) * 4);
                floatValue8 = *localVar_94 + (float)*(double *)(byId + 0x28);
                floatValue9 = *localVar_ac + (float)*(double *)(byId + 0x30);
                if (offset != (float *)0x0) {
                  entryOffset = byId + localVar_130 * 0x28;
                  localVar_40 = *(float *)(entryOffset + 0x214) * offset[2] +
                             *(float *)(entryOffset + 0x20c) * *offset +
                             *(float *)(entryOffset + 0x210) * offset[1];
                  localVar_3c = *(float *)(entryOffset + 0x220) * offset[2] +
                             *(float *)(entryOffset + 0x218) * *offset +
                             *(float *)(entryOffset + 0x21c) * offset[1];
                  floatValue2 = *(float *)(entryOffset + 0x200) * *offset +
                          *(float *)(byId + 0x204 + localVar_130 * 0x28) * offset[1] +
                          *(float *)(byId + (localVar_130 * 5 + 0x41) * 8) * offset[2] + floatValue2;
                  floatValue4 = localVar_40 + floatValue4;
                  floatValue6 = localVar_3c + floatValue6;
                  localVar_28 = *(float *)(entryOffset + 0x23c) * offset[2] +
                             *(float *)(entryOffset + 0x234) * *offset +
                             *(float *)(entryOffset + 0x238) * offset[1];
                  localVar_24 = *(float *)(entryOffset + 0x248) * offset[2] +
                             *(float *)(entryOffset + 0x240) * *offset +
                             *(float *)(entryOffset + 0x244) * offset[1];
                  floatValue7 = *(float *)(entryOffset + 0x228) * *offset +
                          *(float *)(entryOffset + 0x22c) * offset[1] +
                          *(float *)(byId + (localVar_130 * 5 + 0x46) * 8) * offset[2] + floatValue7;
                  floatValue8 = localVar_28 + floatValue8;
                  floatValue9 = localVar_24 + floatValue9;
                }
                localVar_d8 = (double)floatValue9;
                localVar_e0 = (double)floatValue8;
                localVar_e8 = (double)floatValue7;
                localVar_f0 = (double)floatValue6;
                localVar_f8 = (double)floatValue4;
                localVar_100 = (double)floatValue2;
                floatValue21 = (long double)Vec3d_DistanceSq(out,&localVar_100);
                floatValue2 = (float)floatValue21;
                floatValue21 = (long double)Vec3d_DistanceSq(out,&localVar_e8);
                entryOffset = byId;
              } while (floatValue3 < floatValue2 == (long double)floatValue3 < floatValue21);
              floatValue3 = *(float *)(byId + 0x548 + next * 4);
              floatValue4 = (float)SQRT(floatValue21);
              floatValue21 = (long double)Math_ACosF((float)((((long double)floatValue2 - floatValue21) -
                                                   (long double)floatValue3 * (long double)floatValue3) /
                                                  ((long double)floatValue4 * (long double)floatValue3 * (long double)-2.0))
                                          );
              floatValue1 = -floatValue1;
              floatValue22 = (long double)fsin(floatValue21);
              localVar_134 = (float)((long double)3.1415927 - floatValue21);
              floatValue21 = (long double)Math_ASinF(((float)floatValue22 / floatValue1) * floatValue4);
              next = localVar_130;
              if ((long double)localVar_134 - floatValue21 <= (long double)0.001) {
                localVar_154 = (floatValue1 - SQRT(floatValue2)) / (floatValue4 - SQRT(floatValue2));
              }
              else {
                floatValue21 = (long double)fsin((long double)localVar_134 - floatValue21);
                localVar_154 = (float)((long double)1.0 -
                                   ((floatValue21 * (long double)floatValue1) / (long double)(float)floatValue22) /
                                   (long double)floatValue3);
              }
            }
            else {
              localVar_154 = (localVar_d0 - localVar_140) / *(float *)(byId + 0x548 + next * 4);
              floatValue1 = *localVar_b4 + (float)*(double *)(byId + 0x20);
              localVar_100 = (double)floatValue1;
              floatValue3 = *localVar_b0 + (float)*(double *)(byId + 0x28);
              localVar_f8 = (double)floatValue3;
              floatValue2 = *localVar_98 + (float)*(double *)(byId + 0x30);
              localVar_f0 = (double)floatValue2;
              floatValue4 = *localVar_90 + (float)*(double *)(byId + 0x20);
              localVar_e8 = (double)floatValue4;
              floatValue6 = *localVar_94 + (float)*(double *)(byId + 0x28);
              localVar_e0 = (double)floatValue6;
              floatValue7 = *localVar_ac + (float)*(double *)(byId + 0x30);
              localVar_d8 = (double)floatValue7;
              if (offset != (float *)0x0) {
                entryOffset = byId + next * 0x28;
                localVar_70 = *(float *)(entryOffset + 0x214) * offset[2] +
                           *(float *)(entryOffset + 0x20c) * *offset +
                           *(float *)(entryOffset + 0x210) * offset[1];
                localVar_6c = *(float *)(entryOffset + 0x220) * offset[2] +
                           *(float *)(entryOffset + 0x218) * *offset +
                           *(float *)(entryOffset + 0x21c) * offset[1];
                localVar_100 = (double)(*(float *)(entryOffset + 0x200) * *offset +
                                     *(float *)(byId + 0x204 + next * 0x28) * offset[1] +
                                     *(float *)(byId + (next * 5 + 0x41) * 8) * offset[2] +
                                    floatValue1);
                localVar_f8 = (double)(localVar_70 + floatValue3);
                localVar_f0 = (double)(localVar_6c + floatValue2);
                localVar_58 = *(float *)(entryOffset + 0x23c) * offset[2] +
                           *(float *)(entryOffset + 0x234) * *offset +
                           *(float *)(entryOffset + 0x238) * offset[1];
                localVar_54 = *(float *)(entryOffset + 0x248) * offset[2] +
                           *(float *)(entryOffset + 0x240) * *offset +
                           *(float *)(entryOffset + 0x244) * offset[1];
                localVar_e8 = (double)(*(float *)(entryOffset + 0x228) * *offset +
                                    *(float *)(entryOffset + 0x22c) * offset[1] +
                                    *(float *)(byId + (next * 5 + 0x46) * 8) * offset[2] +
                                   floatValue4);
                localVar_e0 = (double)(localVar_58 + floatValue6);
                localVar_d8 = (double)(localVar_54 + floatValue7);
              }
            }
          }
          *doublePtr18 = (localVar_e8 - localVar_100) * (double)localVar_154 + localVar_100;
          out[4] = (localVar_e0 - localVar_f8) * (double)localVar_154 + localVar_f8;
          out[5] = (localVar_d8 - localVar_f0) * (double)localVar_154 + localVar_f0;
          entryOffset = byId;
          if (matrix != (float *)0x0) {
            prev = byId + next * 0x28;
            floatValue1 = *(float *)(byId + 0x220 + next * 0x28) +
                    *(float *)(byId + 0x210 + next * 0x28) + *(float *)(prev + 0x200);
            if (floatValue1 <= 0.0) {
              localVar_a8[0] = 1;
              localVar_a8[1] = 2;
              localVar_a8[2] = 0;
              localVar_150 = (uint32_t)(*(float *)(prev + 0x200) < *(float *)(prev + 0x210));
              uintValue15 = (uint32_t)(*(float *)(prev + 0x200) < *(float *)(prev + 0x210));
              if (*(float *)(uintValue15 * 0x10 + 0x200 + prev) < *(float *)(prev + 0x220)) {
                uintValue15 = 2;
                localVar_150 = 2;
              }
              intValue19 = localVar_a8[uintValue15];
              floatValue1 = SQRT(((*(float *)(uintValue15 * 0x10 + 0x200 + prev) -
                            *(float *)(intValue19 * 0x10 + 0x200 + prev)) -
                           *(float *)(localVar_a8[intValue19] * 0x10 + 0x200 + prev)) + 1.0);
              localVar_c8[localVar_150] = floatValue1 * 0.5;
              if (floatValue1 != 0.0) {
                floatValue1 = 0.5 / floatValue1;
              }
              localVar_134 = (float)(intValue19 * 3);
              intValue5 = localVar_a8[intValue19];
              localVar_c8[intValue19] =
                   (*(float *)(uintptr_t)(int64_t)((prev + 0x200 + (localVar_150 + (int32_t)localVar_134) * 4)) +
                   *(float *)(prev + 0x200 + (localVar_150 * 3 + intValue19) * 4)) * floatValue1;
              localVar_c8[intValue5] =
                   (*(float *)(prev + 0x200 + (localVar_150 + intValue5 * 3) * 4) +
                   *(float *)(prev + 0x200 + (localVar_150 * 3 + intValue5) * 4)) * floatValue1;
              localVar_c8[3] = -((*(float *)(uintptr_t)(int64_t)((prev + 0x200 + (intValue5 + (int32_t)localVar_134) * 4)) -
                              *(float *)(prev + 0x200 + (intValue19 + intValue5 * 3) * 4)) * floatValue1);
            }
            else {
              floatValue1 = SQRT(floatValue1 + 1.0);
              localVar_c8[3] = floatValue1 * 0.5;
              floatValue1 = 0.5 / floatValue1;
              localVar_c8[0] = -((*(float *)(prev + 0x214) - *(float *)(prev + 0x21c)) * floatValue1);
              localVar_c8[1] = -((*(float *)(prev + 0x218) -
                              *(float *)(byId + (next * 5 + 0x41) * 8)) * floatValue1);
              localVar_c8[2] = -((*(float *)(prev + 0x204) - *(float *)(prev + 0x20c)) * floatValue1);
            }
            localVar_b8 = *(int32_t *)(prev + 0x224);
            floatValue1 = *(float *)(prev + 0x248) + *(float *)(prev + 0x238) +
                    *(float *)(prev + 0x228);
            if (floatValue1 <= 0.0) {
              localVar_8c = 1;
              localVar_88 = 2.8026e-45;
              localVar_84 = 0.0;
              uintValue15 = (uint32_t)(*(float *)(prev + 0x228) < *(float *)(prev + 0x238));
              if (*(float *)(uintValue15 * 0x10 + 0x228 + prev) < *(float *)(prev + 0x248)) {
                uintValue15 = 2;
              }
              byId = (&localVar_8c)[uintValue15];
              floatValue1 = SQRT(((*(float *)(uintValue15 * 0x10 + 0x228 + prev) -
                            *(float *)(byId * 0x10 + 0x228 + prev)) -
                           *(float *)((&localVar_8c)[byId] * 0x10 + 0x228 + prev)) + 1.0);
              localVar_114[uintValue15] = floatValue1 * 0.5;
              if (floatValue1 != 0.0) {
                floatValue1 = 0.5 / floatValue1;
              }
              localVar_134 = (float)(uintValue15 * 3);
              next = (&localVar_8c)[byId];
              localVar_114[byId] =
                   (*(float *)(prev + 0x228 + (byId * 3 + uintValue15) * 4) +
                   *(float *)(uintptr_t)(int64_t)((prev + 0x228 + ((int32_t)localVar_134 + byId) * 4))) * floatValue1;
              localVar_114[next] =
                   (*(float *)(prev + 0x228 + (next * 3 + uintValue15) * 4) +
                   *(float *)(uintptr_t)(int64_t)((prev + 0x228 + ((int32_t)localVar_134 + next) * 4))) * floatValue1;
              localVar_114[3] = -((*(float *)(prev + 0x228 + (byId * 3 + next) * 4) -
                               *(float *)(prev + 0x228 + (next * 3 + byId) * 4)) * floatValue1);
            }
            else {
              floatValue1 = SQRT(floatValue1 + 1.0);
              localVar_114[3] = floatValue1 * 0.5;
              floatValue1 = 0.5 / floatValue1;
              localVar_114[0] = -((*(float *)(prev + 0x23c) - *(float *)(prev + 0x244)) * floatValue1);
              localVar_114[1] = -((*(float *)(prev + 0x240) -
                               *(float *)(byId + (next * 5 + 0x46) * 8)) * floatValue1);
              localVar_114[2] = -((*(float *)(prev + 0x22c) - *(float *)(prev + 0x234)) * floatValue1);
            }
            localVar_104 = *(int32_t *)(prev + 0x24c);
            Quat_SlerpPrepare((char *)(uintptr_t)(&localVar_139), (float *)(uintptr_t)(&localVar_118), (float *)(uintptr_t)(&localVar_9c), (const Quat *)(uintptr_t)(localVar_c8), (const Quat *)(uintptr_t)(localVar_114));
            if (localVar_139 != '\0') {
              localVar_114[0] = -localVar_114[0];
              localVar_114[1] = -localVar_114[1];
              localVar_114[2] = -localVar_114[2];
              localVar_114[3] = -localVar_114[3];
            }
            if (localVar_118 == 0.0) {
              floatPtr14 = localVar_c8;
              floatPtr20 = localVar_12c;
              for (byId = 5; byId != 0; byId = byId + -1) {
                *floatPtr20 = *floatPtr14;
                floatPtr14 = floatPtr14 + 1;
                floatPtr20 = floatPtr20 + 1;
              }
            }
            else {
              if (0.01 <= localVar_118) {
                floatValue21 = (long double)fsin((long double)localVar_118 - (long double)(localVar_118 * localVar_154));
                floatValue21 = floatValue21 * (long double)localVar_9c;
                floatValue22 = (long double)fsin((long double)(localVar_118 * localVar_154));
                floatValue22 = floatValue22 * (long double)localVar_9c;
              }
              else {
                floatValue21 = (long double)1.0 - (long double)localVar_154;
                floatValue22 = (long double)localVar_154;
              }
              localVar_11c = (float)(localVar_104 + 1 + localVar_b8);
              localVar_12c[0] = (float)(floatValue21 * (long double)localVar_c8[0] + (long double)localVar_114[0] * floatValue22)
              ;
              localVar_12c[1] = (float)(floatValue21 * (long double)localVar_c8[1] + (long double)localVar_114[1] * floatValue22)
              ;
              localVar_12c[2] = (float)((long double)localVar_c8[2] * floatValue21 + (long double)localVar_114[2] * floatValue22)
              ;
              localVar_12c[3] = (float)(floatValue21 * (long double)localVar_c8[3] + (long double)localVar_114[3] * floatValue22)
              ;
            }
            matrix[9] = localVar_11c;
            floatValue1 = localVar_12c[1] * localVar_12c[0] + localVar_12c[1] * localVar_12c[0];
            floatValue2 = localVar_12c[2] * localVar_12c[0] + localVar_12c[2] * localVar_12c[0];
            floatValue4 = localVar_12c[3] * localVar_12c[0] + localVar_12c[3] * localVar_12c[0];
            localVar_134 = localVar_12c[1] * localVar_12c[1] + localVar_12c[1] * localVar_12c[1];
            floatValue6 = localVar_12c[2] * localVar_12c[1] + localVar_12c[2] * localVar_12c[1];
            floatValue7 = localVar_12c[3] * localVar_12c[1] + localVar_12c[3] * localVar_12c[1];
            floatValue8 = localVar_12c[2] * localVar_12c[2] + localVar_12c[2] * localVar_12c[2];
            floatValue3 = localVar_12c[3] * localVar_12c[2] + localVar_12c[3] * localVar_12c[2];
            *matrix = (1.0 - localVar_134) - floatValue8;
            matrix[1] = floatValue1 - floatValue3;
            matrix[2] = floatValue7 + floatValue2;
            matrix[3] = floatValue3 + floatValue1;
            floatValue1 = 1.0 - (localVar_12c[0] * localVar_12c[0] + localVar_12c[0] * localVar_12c[0]);
            matrix[4] = floatValue1 - floatValue8;
            matrix[5] = floatValue6 - floatValue4;
            matrix[6] = floatValue2 - floatValue7;
            matrix[7] = floatValue6 + floatValue4;
            matrix[8] = floatValue1 - localVar_134;
          }
          goto label_005008c4;
        }
      }
      *found = 0;
      return 0;
    }
  }
  if (matrix != (float *)0x0) {
    floatPtr14 = (float *)(child + 0x110);
    for (byId = 10; byId != 0; byId = byId + -1) {
      *matrix = *floatPtr14;
      floatPtr14 = floatPtr14 + 1;
      matrix = matrix + 1;
    }
  }
  count = count + 1;
  if (0 < count) {
    do {
      count = count + -1;
      uintPtr17 = (uint32_t *)(child + 0xf8);
      doublePtr18 = out;
      for (byId = 6; byId != 0; byId = byId + -1) {
        *(uint32_t *)doublePtr18 = *uintPtr17;
        uintPtr17 = uintPtr17 + 1;
        doublePtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr18 + 4));
      }
      out = out + 3;
    } while (count != 0);
  }
  *found = 1;
  return 0;
label_0050081a:
  if (0.0 <= floatValue1) {
    *doublePtr18 = (double)(*(float *)(entryOffset + 0x104 + *(int32_t *)(entryOffset + 0x59c) * 0xc) +
                       (float)*(double *)(entryOffset + 0x20));
    out[4] = (double)(*(float *)(entryOffset + (*(int32_t *)(entryOffset + 0x59c) + 0x16) * 0xc) +
                         (float)*(double *)(entryOffset + 0x28));
    out[5] = (double)(*(float *)(entryOffset + 0x10c + *(int32_t *)(entryOffset + 0x59c) * 0xc) +
                         (float)*(double *)(entryOffset + 0x30));
    if (matrix == (float *)0x0) goto label_005008c4;
    floatPtr14 = (float *)(entryOffset + 0x200 + *(int32_t *)(entryOffset + 0x59c) * 0x28);
  }
  else {
    *doublePtr18 = (double)(*(float *)(entryOffset + 0x104) + (float)*(double *)(entryOffset + 0x20));
    out[4] = (double)(*(float *)(entryOffset + 0x108) + (float)*(double *)(entryOffset + 0x28));
    out[5] = (double)(*(float *)(entryOffset + 0x10c) + (float)*(double *)(entryOffset + 0x30));
    if (matrix == (float *)0x0) goto label_005008c4;
    floatPtr14 = (float *)(entryOffset + 0x200);
  }
  floatPtr20 = matrix;
  for (byId = 10; byId != 0; byId = byId + -1) {
    *floatPtr20 = *floatPtr14;
    floatPtr14 = floatPtr14 + 1;
    floatPtr20 = floatPtr20 + 1;
  }
label_005008c4:
  localVar_138 = localVar_138 + 1;
  byId = entryOffset;
  out = doublePtr18;
  if (count <= localVar_138) goto label_005008d8;
  goto label_004ff5c5;
}
