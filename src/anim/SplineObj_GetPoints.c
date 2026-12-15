/*
 * Project I.G.I. (2000) - decompiled function 004FEC10
 *
 * Name      : SplineObj_GetPoints
 * Module    : anim
 * Signature : void SplineObj_GetPoints(uint32_t parameter1,float *parameter2,double *parameter3,uint8_t *parameter4, float parameter5,int32_t parameter6,int32_t parameter7,float *parameter8)
 * Evidence  : CFG gate PASS, structural score 0.625, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplineObj_GetPoints(uint32_t parameter1,float *parameter2,double *parameter3,uint8_t *parameter4, float parameter5,int32_t parameter6,int32_t parameter7,float *parameter8)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  int32_t integerValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  int32_t integerValue10;
  uint16_t unsignedValue12;
  int32_t integerValue11;
  int32_t integerValue13;
  float *floatPointer14;
  uint16_t extraOutputRegister;
  uint32_t unsignedValue15;
  int32_t integerValue16;
  uint32_t *unsignedPointer17;
  double *doublePointer18;
  int32_t integerValue19;
  float *floatPointer20;
  long double floatValue21;
  long double floatValue22;
  float localValue_154;
  uint32_t localValue_150;
  float localValue_140;
  char localValue_139;
  int32_t localValue_138;
  float localValue_134;
  int32_t localValue_130;
  float localValue_12c [4];
  float localValue_11c;
  float localValue_118;
  float localValue_114 [4];
  int32_t localValue_104;
  double localValue_100;
  double localValue_f8;
  double localValue_f0;
  double localValue_e8;
  double localValue_e0;
  double localValue_d8;
  float localValue_d0;
  int32_t localValue_cc;
  float localValue_c8 [4];
  int32_t localValue_b8;
  float *localValue_b4;
  float *localValue_b0;
  float *localValue_ac;
  int32_t localValue_a8 [3];
  float localValue_9c;
  float *localValue_98;
  float *localValue_94;
  float *localValue_90;
  int32_t localValue_8c;
  float localValue_88;
  float localValue_84;
  float localValue_7c;
  float localValue_78;
  float localValue_70;
  float localValue_6c;
  float localValue_64;
  float localValue_60;
  float localValue_58;
  float localValue_54;
  float localValue_4c;
  float localValue_48;
  float localValue_40;
  float localValue_3c;
  float localValue_34;
  float localValue_30;
  float localValue_28;
  float localValue_24;
  float localValue_1c;
  float localValue_18;
  float localValue_10;
  float localValue_c;

  localValue_140 = 0.0;
  localValue_130 = 0;
  integerValue10 = Task_FindById(parameter1);
  if (integerValue10 == 0) {
    *parameter4 = 0;
    return;
  }
  localValue_cc = Task_FindChild(integerValue10,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))));
  if (localValue_cc == 0) {
    *parameter4 = 0;
    return;
  }
  unsignedValue12 = (uint16_t)((uint32_t)localValue_cc >> 0x10);
  if (*(float *)(integerValue10 + 0x28) != 0.0) {
    if (parameter5 < 0.0) {
      do {
        parameter5 = parameter5 + *(float *)(integerValue10 + 0x28);
      } while (parameter5 < 0.0);
    }
    if (*(float *)(integerValue10 + 0x28) <= parameter5) {
      do {
        parameter5 = parameter5 - *(float *)(integerValue10 + 0x28);
      } while (*(float *)(integerValue10 + 0x28) <= parameter5);
    }
    if (parameter5 != 0.0) {
      if (0.0 < parameter5) {
        do {
          localValue_cc = Task_FindNext(localValue_cc,((uint32_t)(((uint64_t)(unsignedValue12) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))));
          if (localValue_cc == 0) {
            *parameter4 = 0;
            return;
          }
          integerValue10 = *(int32_t *)(localValue_cc + 0xf0);
          localValue_140 = localValue_140 + *(float *)(integerValue10 + 0xf8);
          unsignedValue12 = (uint16_t)((uint32_t)localValue_cc >> 0x10);
        } while (localValue_140 < parameter5);
        if (integerValue10 != 0) {
          localValue_140 = localValue_140 - *(float *)(integerValue10 + 0xf8);
          if (localValue_140 == parameter5) {
            parameter6 = parameter6 + 1;
            if (0 < parameter6) {
              do {
                parameter6 = parameter6 + -1;
                *parameter3 = (double)(*(float *)(integerValue10 + 0x104) + (float)*(double *)(integerValue10 + 0x20));
                parameter3[1] = (double)(*(float *)(integerValue10 + 0x108) + (float)*(double *)(integerValue10 + 0x28)
                                     );
                parameter3[2] = (double)(*(float *)(integerValue10 + 0x10c) + (float)*(double *)(integerValue10 + 0x30)
                                     );
                parameter3 = parameter3 + 3;
              } while (parameter6 != 0);
            }
            if (parameter2 != (float *)0x0) {
              floatPointer14 = (float *)(integerValue10 + 0x200);
              for (integerValue13 = 10; integerValue13 != 0; integerValue13 = integerValue13 + -1) {
                *parameter2 = *floatPointer14;
                floatPointer14 = floatPointer14 + 1;
                parameter2 = parameter2 + 1;
              }
            }
            *parameter4 = 1;
            return;
          }
          if (localValue_140 < parameter5) {
            floatPointer14 = (float *)(integerValue10 + 0x548);
            do {
              if (*(int32_t *)(integerValue10 + 0x59c) <= localValue_130) {
                parameter6 = parameter6 + 1;
                if (0 < parameter6) {
                  do {
                    *parameter3 = (double)(*(float *)(integerValue10 + 0x104 + *(int32_t *)(integerValue10 + 0x59c) * 0xc)
                                       + (float)*(double *)(integerValue10 + 0x20));
                    parameter6 = parameter6 + -1;
                    parameter3[1] = (double)(*(float *)(integerValue10 + (*(int32_t *)(integerValue10 + 0x59c) + 0x16) *
                                                              0xc) +
                                         (float)*(double *)(integerValue10 + 0x28));
                    parameter3[2] = (double)(*(float *)(integerValue10 + 0x10c + *(int32_t *)(integerValue10 + 0x59c) * 0xc
                                                    ) + (float)*(double *)(integerValue10 + 0x30));
                    parameter3 = parameter3 + 3;
                  } while (parameter6 != 0);
                }
                if (parameter2 != (float *)0x0) {
                  floatPointer14 = (float *)(integerValue10 + 0x200 + *(int32_t *)(integerValue10 + 0x59c) * 0x28);
                  for (integerValue13 = 10; integerValue13 != 0; integerValue13 = integerValue13 + -1) {
                    *parameter2 = *floatPointer14;
                    floatPointer14 = floatPointer14 + 1;
                    parameter2 = parameter2 + 1;
                  }
                }
                *parameter4 = 1;
                return;
              }
              localValue_140 = localValue_140 + *floatPointer14;
              localValue_130 = localValue_130 + 1;
              floatPointer14 = floatPointer14 + 1;
            } while (localValue_140 < parameter5);
          }
          localValue_140 = localValue_140 - *(float *)(integerValue10 + 0x544 + localValue_130 * 4);
          integerValue19 = localValue_130 + -1;
          integerValue13 = integerValue10 + integerValue19 * 0xc;
          floatValue1 = (parameter5 - localValue_140) / *(float *)(integerValue10 + 0x548 + integerValue19 * 4);
          localValue_b4 = (float *)(integerValue13 + 0x104);
          localValue_90 = (float *)(integerValue13 + 0x110);
          integerValue16 = localValue_130 + 0x44 + integerValue19 * 2;
          integerValue11 = localValue_130 + 0x41 + integerValue19 * 2;
          localValue_94 = (float *)(integerValue10 + integerValue16 * 4);
          localValue_b0 = (float *)(integerValue10 + integerValue11 * 4);
          localValue_88 = (*(float *)(integerValue10 + integerValue16 * 4) - *(float *)(integerValue10 + integerValue11 * 4)) * floatValue1 +
                     *localValue_b0;
          localValue_98 = (float *)(integerValue13 + 0x10c);
          localValue_ac = (float *)(integerValue13 + 0x118);
          localValue_84 = (*(float *)(integerValue13 + 0x118) - *localValue_98) * floatValue1 + *localValue_98;
          *parameter3 = (double)((*(float *)(integerValue13 + 0x110) - *localValue_b4) * floatValue1 + *localValue_b4 +
                             (float)*(double *)(integerValue10 + 0x20));
          parameter3[1] = (double)(localValue_88 + (float)*(double *)(integerValue10 + 0x28));
          parameter3[2] = (double)(localValue_84 + (float)*(double *)(integerValue10 + 0x30));
          if (parameter2 != (float *)0x0) {
            integerValue13 = integerValue10 + integerValue19 * 0x28;
            floatValue3 = *(float *)(integerValue10 + 0x220 + integerValue19 * 0x28) +
                    *(float *)(integerValue10 + 0x210 + integerValue19 * 0x28) + *(float *)(integerValue13 + 0x200);
            if (floatValue3 <= 0.0) {
              localValue_a8[0] = 1;
              localValue_a8[1] = 2;
              localValue_a8[2] = 0;
              localValue_150 = (uint32_t)(*(float *)(integerValue13 + 0x200) < *(float *)(integerValue13 + 0x210));
              unsignedValue15 = (uint32_t)(*(float *)(integerValue13 + 0x200) < *(float *)(integerValue13 + 0x210));
              if (*(float *)(unsignedValue15 * 0x10 + 0x200 + integerValue13) < *(float *)(integerValue13 + 0x220)) {
                unsignedValue15 = 2;
                localValue_150 = 2;
              }
              integerValue16 = localValue_a8[unsignedValue15];
              floatValue3 = SQRT(((*(float *)(unsignedValue15 * 0x10 + 0x200 + integerValue13) -
                            *(float *)(integerValue16 * 0x10 + 0x200 + integerValue13)) -
                           *(float *)(localValue_a8[integerValue16] * 0x10 + 0x200 + integerValue13)) + 1.0);
              localValue_c8[localValue_150] = floatValue3 * 0.5;
              if (floatValue3 != 0.0) {
                floatValue3 = 0.5 / floatValue3;
              }
              localValue_138 = localValue_150 * 3;
              localValue_134 = (float)(integerValue16 * 3);
              integerValue11 = localValue_a8[integerValue16];
              localValue_c8[integerValue16] =
                   (*(float *)(integerValue13 + 0x200 + (localValue_150 + (int32_t)localValue_134) * 4) +
                   *(float *)(integerValue13 + 0x200 + (localValue_138 + integerValue16) * 4)) * floatValue3;
              localValue_c8[integerValue11] =
                   (*(float *)(integerValue13 + 0x200 + (localValue_150 + integerValue11 * 3) * 4) +
                   *(float *)(integerValue13 + 0x200 + (localValue_138 + integerValue11) * 4)) * floatValue3;
              localValue_c8[3] = -((*(float *)(integerValue13 + 0x200 + (integerValue11 + (int32_t)localValue_134) * 4) -
                              *(float *)(integerValue13 + 0x200 + (integerValue16 + integerValue11 * 3) * 4)) * floatValue3);
            }
            else {
              floatValue3 = SQRT(floatValue3 + 1.0);
              localValue_c8[3] = floatValue3 * 0.5;
              floatValue3 = 0.5 / floatValue3;
              localValue_c8[0] = -((*(float *)(integerValue13 + 0x214) - *(float *)(integerValue13 + 0x21c)) * floatValue3);
              localValue_c8[1] = -((*(float *)(integerValue13 + 0x218) -
                              *(float *)(integerValue10 + (localValue_130 + 0x40 + integerValue19 * 4) * 8)) * floatValue3);
              localValue_c8[2] = -((*(float *)(integerValue13 + 0x204) - *(float *)(integerValue13 + 0x20c)) * floatValue3);
            }
            localValue_b8 = *(int32_t *)(integerValue13 + 0x224);
            floatValue3 = *(float *)(integerValue13 + 0x248) + *(float *)(integerValue13 + 0x238) +
                    *(float *)(integerValue13 + 0x228);
            if (floatValue3 <= 0.0) {
              localValue_a8[0] = 1;
              localValue_a8[1] = 2;
              localValue_a8[2] = 0;
              unsignedValue15 = (uint32_t)(*(float *)(integerValue13 + 0x228) < *(float *)(integerValue13 + 0x238));
              if (*(float *)(unsignedValue15 * 0x10 + 0x228 + integerValue13) < *(float *)(integerValue13 + 0x248)) {
                unsignedValue15 = 2;
              }
              integerValue16 = localValue_a8[unsignedValue15];
              floatValue3 = SQRT(((*(float *)(unsignedValue15 * 0x10 + 0x228 + integerValue13) -
                            *(float *)(integerValue16 * 0x10 + 0x228 + integerValue13)) -
                           *(float *)(localValue_a8[integerValue16] * 0x10 + 0x228 + integerValue13)) + 1.0);
              localValue_114[unsignedValue15] = floatValue3 * 0.5;
              if (floatValue3 != 0.0) {
                floatValue3 = 0.5 / floatValue3;
              }
              localValue_138 = integerValue16 * 3;
              localValue_134 = (float)(unsignedValue15 * 3);
              integerValue11 = localValue_a8[integerValue16];
              localValue_114[integerValue16] =
                   (*(float *)(integerValue13 + 0x228 + (localValue_138 + unsignedValue15) * 4) +
                   *(float *)(integerValue13 + 0x228 + ((int32_t)localValue_134 + integerValue16) * 4)) * floatValue3;
              localValue_114[integerValue11] =
                   (*(float *)(integerValue13 + 0x228 + (integerValue11 * 3 + unsignedValue15) * 4) +
                   *(float *)(integerValue13 + 0x228 + ((int32_t)localValue_134 + integerValue11) * 4)) * floatValue3;
              localValue_114[3] = -((*(float *)(integerValue13 + 0x228 + (localValue_138 + integerValue11) * 4) -
                               *(float *)(integerValue13 + 0x228 + (integerValue11 * 3 + integerValue16) * 4)) * floatValue3);
            }
            else {
              floatValue3 = SQRT(floatValue3 + 1.0);
              localValue_114[3] = floatValue3 * 0.5;
              floatValue3 = 0.5 / floatValue3;
              localValue_114[0] = -((*(float *)(integerValue13 + 0x23c) - *(float *)(integerValue13 + 0x244)) * floatValue3);
              localValue_114[1] = -((*(float *)(integerValue13 + 0x240) -
                               *(float *)(integerValue10 + (localValue_130 + 0x45 + integerValue19 * 4) * 8)) * floatValue3);
              localValue_114[2] = -((*(float *)(integerValue13 + 0x22c) - *(float *)(integerValue13 + 0x234)) * floatValue3);
            }
            localValue_104 = *(int32_t *)(integerValue13 + 0x24c);
            localValue_130 = integerValue19;
            Quat_SlerpPrepare(&localValue_139,&localValue_118,&localValue_9c,localValue_c8,localValue_114);
            if (localValue_139 != '\0') {
              localValue_114[0] = -localValue_114[0];
              localValue_114[1] = -localValue_114[1];
              localValue_114[2] = -localValue_114[2];
              localValue_114[3] = -localValue_114[3];
            }
            if (localValue_118 == 0.0) {
              floatPointer14 = localValue_c8;
              floatPointer20 = localValue_12c;
              for (integerValue13 = 5; integerValue13 != 0; integerValue13 = integerValue13 + -1) {
                *floatPointer20 = *floatPointer14;
                floatPointer14 = floatPointer14 + 1;
                floatPointer20 = floatPointer20 + 1;
              }
            }
            else {
              if (0.01 <= localValue_118) {
                floatValue21 = (long double)fsin((long double)localValue_118 - (long double)(localValue_118 * floatValue1));
                floatValue21 = floatValue21 * (long double)localValue_9c;
                floatValue22 = (long double)fsin((long double)(localValue_118 * floatValue1));
                floatValue22 = floatValue22 * (long double)localValue_9c;
              }
              else {
                floatValue21 = (long double)1.0 - (long double)floatValue1;
                floatValue22 = (long double)floatValue1;
              }
              localValue_11c = (float)(localValue_104 + 1 + localValue_b8);
              localValue_12c[0] = (float)(floatValue21 * (long double)localValue_c8[0] + floatValue22 * (long double)localValue_114[0])
              ;
              localValue_12c[1] = (float)(floatValue21 * (long double)localValue_c8[1] + floatValue22 * (long double)localValue_114[1])
              ;
              localValue_12c[2] = (float)(floatValue21 * (long double)localValue_c8[2] + floatValue22 * (long double)localValue_114[2])
              ;
              localValue_12c[3] = (float)(floatValue21 * (long double)localValue_c8[3] + floatValue22 * (long double)localValue_114[3])
              ;
            }
            parameter2[9] = localValue_11c;
            floatValue1 = localValue_12c[1] * localValue_12c[0] + localValue_12c[1] * localValue_12c[0];
            floatValue2 = localValue_12c[2] * localValue_12c[0] + localValue_12c[2] * localValue_12c[0];
            floatValue4 = localValue_12c[3] * localValue_12c[0] + localValue_12c[3] * localValue_12c[0];
            floatValue6 = localValue_12c[1] * localValue_12c[1] + localValue_12c[1] * localValue_12c[1];
            floatValue7 = localValue_12c[2] * localValue_12c[1] + localValue_12c[2] * localValue_12c[1];
            floatValue8 = localValue_12c[3] * localValue_12c[1] + localValue_12c[3] * localValue_12c[1];
            floatValue9 = localValue_12c[2] * localValue_12c[2] + localValue_12c[2] * localValue_12c[2];
            floatValue3 = localValue_12c[3] * localValue_12c[2] + localValue_12c[3] * localValue_12c[2];
            *parameter2 = (1.0 - floatValue6) - floatValue9;
            parameter2[1] = floatValue1 - floatValue3;
            parameter2[2] = floatValue8 + floatValue2;
            parameter2[3] = floatValue3 + floatValue1;
            floatValue1 = 1.0 - (localValue_12c[0] * localValue_12c[0] + localValue_12c[0] * localValue_12c[0]);
            parameter2[4] = floatValue1 - floatValue9;
            parameter2[5] = floatValue7 - floatValue4;
            parameter2[6] = floatValue2 - floatValue8;
            parameter2[7] = floatValue7 + floatValue4;
            parameter2[8] = floatValue1 - floatValue6;
            integerValue19 = localValue_130;
          }
          localValue_130 = integerValue19;
          if (parameter8 != (float *)0x0) {
            localValue_88 = parameter2[5] * parameter8[2] + parameter2[3] * *parameter8 + parameter2[4] * parameter8[1];
            localValue_84 = parameter2[8] * parameter8[2] + parameter2[6] * *parameter8 + parameter2[7] * parameter8[1];
            *parameter3 = (double)(*parameter2 * *parameter8 +
                                parameter2[2] * parameter8[2] + parameter2[1] * parameter8[1] + (float)*parameter3)
            ;
            parameter3[1] = (double)(localValue_88 + (float)parameter3[1]);
            parameter3[2] = (double)(localValue_84 + (float)parameter3[2]);
          }
          localValue_d0 = parameter5;
          localValue_138 = 0;
          if (parameter6 < 1) {
label_005008d8:
            *parameter4 = 1;
            return;
          }
label_004ff5c5:
          integerValue13 = localValue_130;
          floatValue1 = *(float *)(parameter7 + localValue_138 * 4);
          floatValue3 = floatValue1 * floatValue1;
          doublePointer18 = parameter3 + 3;
          localValue_d0 = floatValue1 + localValue_d0;
          if (parameter2 != (float *)0x0) {
            parameter2 = parameter2 + 10;
          }
          integerValue16 = integerValue10;
          if (0.0 <= floatValue1) {
            floatValue2 = *localValue_90 + (float)*(double *)(integerValue10 + 0x20);
            floatValue4 = *localValue_94 + (float)*(double *)(integerValue10 + 0x28);
            floatValue6 = *localValue_ac + (float)*(double *)(integerValue10 + 0x30);
            if (parameter8 != (float *)0x0) {
              integerValue11 = integerValue10 + localValue_130 * 0x28;
              localValue_10 = *(float *)(integerValue11 + 0x23c) * parameter8[2] +
                         *(float *)(integerValue11 + 0x234) * *parameter8 +
                         *(float *)(integerValue11 + 0x238) * parameter8[1];
              localValue_c = *(float *)(integerValue11 + 0x248) * parameter8[2] +
                        *(float *)(integerValue11 + 0x240) * *parameter8 +
                        *(float *)(integerValue11 + 0x244) * parameter8[1];
              floatValue2 = *(float *)(integerValue11 + 0x228) * *parameter8 +
                      *(float *)(integerValue10 + 0x22c + localValue_130 * 0x28) * parameter8[1] +
                      *(float *)(integerValue10 + (localValue_130 * 5 + 0x46) * 8) * parameter8[2] + floatValue2;
              floatValue4 = localValue_10 + floatValue4;
              floatValue6 = localValue_c + floatValue6;
            }
            localValue_d8 = (double)floatValue6;
            localValue_e0 = (double)floatValue4;
            localValue_e8 = (double)floatValue2;
            floatValue21 = (long double)Vec3d_DistanceSq(parameter3,&localValue_e8);
            if (floatValue21 <= (long double)floatValue3) {
              do {
                if (integerValue13 < *(int32_t *)(integerValue16 + 0x59c) + -1) {
                  floatValue2 = *(float *)(integerValue16 + 0x548 + integerValue13 * 4);
                  localValue_130 = integerValue13 + 1;
                  integerValue10 = integerValue16;
                }
                else {
                  integerValue13 = Task_FindNext(localValue_cc,globalData_00a7a620);
                  if ((integerValue13 == 0) || (integerValue10 = *(int32_t *)(integerValue13 + 0xf0), integerValue10 == 0))
                  goto label_0050081a;
                  floatValue2 = *(float *)(integerValue16 + 0x548 + localValue_130 * 4);
                  localValue_130 = 0;
                  localValue_cc = integerValue13;
                }
                integerValue13 = localValue_130;
                localValue_140 = localValue_140 + floatValue2;
                integerValue16 = integerValue10 + localValue_130 * 0xc;
                floatValue2 = *(float *)(integerValue16 + 0x104) + (float)*(double *)(integerValue10 + 0x20);
                localValue_b4 = (float *)(integerValue16 + 0x104);
                integerValue11 = localValue_130 * 3 + 0x42;
                floatValue4 = *(float *)(integerValue10 + integerValue11 * 4) + (float)*(double *)(integerValue10 + 0x28);
                localValue_b0 = (float *)(integerValue10 + integerValue11 * 4);
                localValue_98 = (float *)(integerValue16 + 0x10c);
                floatValue6 = *localValue_98 + (float)*(double *)(integerValue10 + 0x30);
                localValue_90 = (float *)(integerValue16 + 0x110);
                localValue_ac = (float *)(integerValue16 + 0x118);
                floatValue7 = *localValue_90 + (float)*(double *)(integerValue10 + 0x20);
                localValue_94 = (float *)(integerValue10 + (localValue_130 * 3 + 0x45) * 4);
                floatValue8 = *localValue_94 + (float)*(double *)(integerValue10 + 0x28);
                floatValue9 = *localValue_ac + (float)*(double *)(integerValue10 + 0x30);
                if (parameter8 != (float *)0x0) {
                  integerValue16 = integerValue10 + localValue_130 * 0x28;
                  localValue_4c = *(float *)(integerValue16 + 0x214) * parameter8[2] +
                             *(float *)(integerValue16 + 0x20c) * *parameter8 +
                             *(float *)(integerValue16 + 0x210) * parameter8[1];
                  localValue_48 = *(float *)(integerValue16 + 0x220) * parameter8[2] +
                             *(float *)(integerValue16 + 0x218) * *parameter8 +
                             *(float *)(integerValue16 + 0x21c) * parameter8[1];
                  floatValue2 = *(float *)(integerValue16 + 0x200) * *parameter8 +
                          *(float *)(integerValue10 + 0x204 + localValue_130 * 0x28) * parameter8[1] +
                          *(float *)(integerValue10 + (localValue_130 * 5 + 0x41) * 8) * parameter8[2] + floatValue2;
                  floatValue4 = localValue_4c + floatValue4;
                  floatValue6 = localValue_48 + floatValue6;
                  localValue_1c = *(float *)(integerValue16 + 0x23c) * parameter8[2] +
                             *(float *)(integerValue16 + 0x234) * *parameter8 +
                             *(float *)(integerValue16 + 0x238) * parameter8[1];
                  localValue_18 = *(float *)(integerValue16 + 0x248) * parameter8[2] +
                             *(float *)(integerValue16 + 0x240) * *parameter8 +
                             *(float *)(integerValue16 + 0x244) * parameter8[1];
                  floatValue7 = *(float *)(integerValue16 + 0x228) * *parameter8 +
                          *(float *)(integerValue16 + 0x22c) * parameter8[1] +
                          *(float *)(integerValue10 + (localValue_130 * 5 + 0x46) * 8) * parameter8[2] + floatValue7;
                  floatValue8 = localValue_1c + floatValue8;
                  floatValue9 = localValue_18 + floatValue9;
                }
                localValue_d8 = (double)floatValue9;
                localValue_e0 = (double)floatValue8;
                localValue_e8 = (double)floatValue7;
                localValue_f0 = (double)floatValue6;
                localValue_f8 = (double)floatValue4;
                localValue_100 = (double)floatValue2;
                floatValue21 = (long double)Vec3d_DistanceSq(parameter3,&localValue_100);
                floatValue2 = (float)floatValue21;
                floatValue21 = (long double)Vec3d_DistanceSq(parameter3,&localValue_e8);
                floatValue4 = (float)floatValue21;
                integerValue16 = integerValue10;
              } while (floatValue3 < floatValue2 == floatValue3 < floatValue4);
              floatValue3 = *(float *)(integerValue10 + 0x548 + integerValue13 * 4);
              floatValue6 = SQRT(floatValue2);
              floatValue21 = (long double)Math_ACosF(((floatValue4 - floatValue2) - floatValue3 * floatValue3) /
                                           (floatValue6 * floatValue3 * -2.0));
              floatValue22 = (long double)fsin(floatValue21);
              localValue_134 = (float)((long double)3.1415927 - floatValue21);
              floatValue21 = (long double)Math_ASinF(((float)floatValue22 / floatValue1) * floatValue6);
              if ((long double)localValue_134 - floatValue21 <= (long double)0.001) {
                floatValue21 = ((long double)floatValue1 - (long double)floatValue6) / (SQRT((long double)floatValue4) - (long double)floatValue6)
                ;
              }
              else {
                floatValue21 = (long double)fsin((long double)localValue_134 - floatValue21);
                floatValue21 = ((floatValue21 * (long double)floatValue1) / (long double)(float)floatValue22) / (long double)floatValue3;
              }
              localValue_154 = (float)floatValue21;
            }
            else {
              localValue_154 = (localValue_d0 - localValue_140) / *(float *)(integerValue10 + 0x548 + integerValue13 * 4);
              floatValue1 = *localValue_b4 + (float)*(double *)(integerValue10 + 0x20);
              localValue_100 = (double)floatValue1;
              floatValue3 = *localValue_b0 + (float)*(double *)(integerValue10 + 0x28);
              localValue_f8 = (double)floatValue3;
              floatValue2 = *localValue_98 + (float)*(double *)(integerValue10 + 0x30);
              localValue_f0 = (double)floatValue2;
              floatValue4 = *localValue_90 + (float)*(double *)(integerValue10 + 0x20);
              localValue_e8 = (double)floatValue4;
              floatValue6 = *localValue_94 + (float)*(double *)(integerValue10 + 0x28);
              localValue_e0 = (double)floatValue6;
              floatValue7 = *localValue_ac + (float)*(double *)(integerValue10 + 0x30);
              localValue_d8 = (double)floatValue7;
              if (parameter8 != (float *)0x0) {
                integerValue16 = integerValue10 + integerValue13 * 0x28;
                localValue_64 = *(float *)(integerValue16 + 0x214) * parameter8[2] +
                           *(float *)(integerValue16 + 0x20c) * *parameter8 +
                           *(float *)(integerValue16 + 0x210) * parameter8[1];
                localValue_60 = *(float *)(integerValue16 + 0x220) * parameter8[2] +
                           *(float *)(integerValue16 + 0x218) * *parameter8 +
                           *(float *)(integerValue16 + 0x21c) * parameter8[1];
                localValue_100 = (double)(*(float *)(integerValue16 + 0x200) * *parameter8 +
                                     *(float *)(integerValue10 + 0x204 + integerValue13 * 0x28) * parameter8[1] +
                                     *(float *)(integerValue10 + (integerValue13 * 5 + 0x41) * 8) * parameter8[2] +
                                    floatValue1);
                localValue_f8 = (double)(localValue_64 + floatValue3);
                localValue_f0 = (double)(localValue_60 + floatValue2);
                localValue_34 = *(float *)(integerValue16 + 0x23c) * parameter8[2] +
                           *(float *)(integerValue16 + 0x234) * *parameter8 +
                           *(float *)(integerValue16 + 0x238) * parameter8[1];
                localValue_30 = *(float *)(integerValue16 + 0x248) * parameter8[2] +
                           *(float *)(integerValue16 + 0x240) * *parameter8 +
                           *(float *)(integerValue16 + 0x244) * parameter8[1];
                localValue_e8 = (double)(*(float *)(integerValue16 + 0x228) * *parameter8 +
                                    *(float *)(integerValue16 + 0x22c) * parameter8[1] +
                                    *(float *)(integerValue10 + (integerValue13 * 5 + 0x46) * 8) * parameter8[2] +
                                   floatValue4);
                localValue_e0 = (double)(localValue_34 + floatValue6);
                localValue_d8 = (double)(localValue_30 + floatValue7);
              }
            }
          }
          else {
            floatValue2 = *localValue_b4 + (float)*(double *)(integerValue10 + 0x20);
            floatValue4 = *localValue_b0 + (float)*(double *)(integerValue10 + 0x28);
            floatValue6 = *localValue_98 + (float)*(double *)(integerValue10 + 0x30);
            if (parameter8 != (float *)0x0) {
              integerValue11 = integerValue10 + localValue_130 * 0x28;
              localValue_7c = *(float *)(integerValue11 + 0x214) * parameter8[2] +
                         *(float *)(integerValue11 + 0x20c) * *parameter8 +
                         *(float *)(integerValue11 + 0x210) * parameter8[1];
              localValue_78 = *(float *)(integerValue11 + 0x220) * parameter8[2] +
                         *(float *)(integerValue11 + 0x218) * *parameter8 +
                         *(float *)(integerValue11 + 0x21c) * parameter8[1];
              floatValue2 = *(float *)(integerValue11 + 0x200) * *parameter8 +
                      *(float *)(integerValue10 + 0x204 + localValue_130 * 0x28) * parameter8[1] +
                      *(float *)(integerValue10 + (localValue_130 * 5 + 0x41) * 8) * parameter8[2] + floatValue2;
              floatValue4 = localValue_7c + floatValue4;
              floatValue6 = localValue_78 + floatValue6;
            }
            localValue_f0 = (double)floatValue6;
            localValue_f8 = (double)floatValue4;
            localValue_100 = (double)floatValue2;
            floatValue21 = (long double)Vec3d_DistanceSq(parameter3,&localValue_100);
            if (floatValue21 <= (long double)floatValue3) {
              integerValue13 = localValue_130;
              do {
                if (integerValue13 == 0) {
                  integerValue11 = Task_FindPrev(localValue_cc,globalData_00a7a620);
                  integerValue10 = *(int32_t *)(integerValue11 + 0xf0);
                  if (integerValue10 == 0) goto label_0050081a;
                  integerValue13 = *(int32_t *)(integerValue10 + 0x59c);
                  floatValue2 = *(float *)(integerValue10 + 0x544 + integerValue13 * 4);
                  localValue_cc = integerValue11;
                }
                else {
                  floatValue2 = *(float *)(integerValue16 + 0x544 + integerValue13 * 4);
                  integerValue10 = integerValue16;
                }
                localValue_130 = integerValue13 + -1;
                integerValue13 = localValue_130;
                localValue_140 = localValue_140 - floatValue2;
                integerValue16 = integerValue10 + localValue_130 * 0xc;
                floatValue2 = *(float *)(integerValue16 + 0x104) + (float)*(double *)(integerValue10 + 0x20);
                localValue_b4 = (float *)(integerValue16 + 0x104);
                localValue_b0 = (float *)(integerValue10 + (localValue_130 * 3 + 0x42) * 4);
                floatValue4 = *localValue_b0 + (float)*(double *)(integerValue10 + 0x28);
                localValue_98 = (float *)(integerValue16 + 0x10c);
                floatValue6 = *localValue_98 + (float)*(double *)(integerValue10 + 0x30);
                localValue_90 = (float *)(integerValue16 + 0x110);
                localValue_ac = (float *)(integerValue16 + 0x118);
                floatValue7 = *localValue_90 + (float)*(double *)(integerValue10 + 0x20);
                localValue_94 = (float *)(integerValue10 + (localValue_130 * 3 + 0x45) * 4);
                floatValue8 = *localValue_94 + (float)*(double *)(integerValue10 + 0x28);
                floatValue9 = *localValue_ac + (float)*(double *)(integerValue10 + 0x30);
                if (parameter8 != (float *)0x0) {
                  integerValue16 = integerValue10 + localValue_130 * 0x28;
                  localValue_40 = *(float *)(integerValue16 + 0x214) * parameter8[2] +
                             *(float *)(integerValue16 + 0x20c) * *parameter8 +
                             *(float *)(integerValue16 + 0x210) * parameter8[1];
                  localValue_3c = *(float *)(integerValue16 + 0x220) * parameter8[2] +
                             *(float *)(integerValue16 + 0x218) * *parameter8 +
                             *(float *)(integerValue16 + 0x21c) * parameter8[1];
                  floatValue2 = *(float *)(integerValue16 + 0x200) * *parameter8 +
                          *(float *)(integerValue10 + 0x204 + localValue_130 * 0x28) * parameter8[1] +
                          *(float *)(integerValue10 + (localValue_130 * 5 + 0x41) * 8) * parameter8[2] + floatValue2;
                  floatValue4 = localValue_40 + floatValue4;
                  floatValue6 = localValue_3c + floatValue6;
                  localValue_28 = *(float *)(integerValue16 + 0x23c) * parameter8[2] +
                             *(float *)(integerValue16 + 0x234) * *parameter8 +
                             *(float *)(integerValue16 + 0x238) * parameter8[1];
                  localValue_24 = *(float *)(integerValue16 + 0x248) * parameter8[2] +
                             *(float *)(integerValue16 + 0x240) * *parameter8 +
                             *(float *)(integerValue16 + 0x244) * parameter8[1];
                  floatValue7 = *(float *)(integerValue16 + 0x228) * *parameter8 +
                          *(float *)(integerValue16 + 0x22c) * parameter8[1] +
                          *(float *)(integerValue10 + (localValue_130 * 5 + 0x46) * 8) * parameter8[2] + floatValue7;
                  floatValue8 = localValue_28 + floatValue8;
                  floatValue9 = localValue_24 + floatValue9;
                }
                localValue_d8 = (double)floatValue9;
                localValue_e0 = (double)floatValue8;
                localValue_e8 = (double)floatValue7;
                localValue_f0 = (double)floatValue6;
                localValue_f8 = (double)floatValue4;
                localValue_100 = (double)floatValue2;
                floatValue21 = (long double)Vec3d_DistanceSq(parameter3,&localValue_100);
                floatValue2 = (float)floatValue21;
                floatValue21 = (long double)Vec3d_DistanceSq(parameter3,&localValue_e8);
                integerValue16 = integerValue10;
              } while (floatValue3 < floatValue2 == (long double)floatValue3 < floatValue21);
              floatValue3 = *(float *)(integerValue10 + 0x548 + integerValue13 * 4);
              floatValue4 = (float)SQRT(floatValue21);
              floatValue21 = (long double)Math_ACosF((float)((((long double)floatValue2 - floatValue21) -
                                                   (long double)floatValue3 * (long double)floatValue3) /
                                                  ((long double)floatValue4 * (long double)floatValue3 * (long double)-2.0))
                                          );
              floatValue1 = -floatValue1;
              floatValue22 = (long double)fsin(floatValue21);
              localValue_134 = (float)((long double)3.1415927 - floatValue21);
              floatValue21 = (long double)Math_ASinF(((float)floatValue22 / floatValue1) * floatValue4);
              integerValue13 = localValue_130;
              if ((long double)localValue_134 - floatValue21 <= (long double)0.001) {
                localValue_154 = (floatValue1 - SQRT(floatValue2)) / (floatValue4 - SQRT(floatValue2));
              }
              else {
                floatValue21 = (long double)fsin((long double)localValue_134 - floatValue21);
                localValue_154 = (float)((long double)1.0 -
                                   ((floatValue21 * (long double)floatValue1) / (long double)(float)floatValue22) /
                                   (long double)floatValue3);
              }
            }
            else {
              localValue_154 = (localValue_d0 - localValue_140) / *(float *)(integerValue10 + 0x548 + integerValue13 * 4);
              floatValue1 = *localValue_b4 + (float)*(double *)(integerValue10 + 0x20);
              localValue_100 = (double)floatValue1;
              floatValue3 = *localValue_b0 + (float)*(double *)(integerValue10 + 0x28);
              localValue_f8 = (double)floatValue3;
              floatValue2 = *localValue_98 + (float)*(double *)(integerValue10 + 0x30);
              localValue_f0 = (double)floatValue2;
              floatValue4 = *localValue_90 + (float)*(double *)(integerValue10 + 0x20);
              localValue_e8 = (double)floatValue4;
              floatValue6 = *localValue_94 + (float)*(double *)(integerValue10 + 0x28);
              localValue_e0 = (double)floatValue6;
              floatValue7 = *localValue_ac + (float)*(double *)(integerValue10 + 0x30);
              localValue_d8 = (double)floatValue7;
              if (parameter8 != (float *)0x0) {
                integerValue16 = integerValue10 + integerValue13 * 0x28;
                localValue_70 = *(float *)(integerValue16 + 0x214) * parameter8[2] +
                           *(float *)(integerValue16 + 0x20c) * *parameter8 +
                           *(float *)(integerValue16 + 0x210) * parameter8[1];
                localValue_6c = *(float *)(integerValue16 + 0x220) * parameter8[2] +
                           *(float *)(integerValue16 + 0x218) * *parameter8 +
                           *(float *)(integerValue16 + 0x21c) * parameter8[1];
                localValue_100 = (double)(*(float *)(integerValue16 + 0x200) * *parameter8 +
                                     *(float *)(integerValue10 + 0x204 + integerValue13 * 0x28) * parameter8[1] +
                                     *(float *)(integerValue10 + (integerValue13 * 5 + 0x41) * 8) * parameter8[2] +
                                    floatValue1);
                localValue_f8 = (double)(localValue_70 + floatValue3);
                localValue_f0 = (double)(localValue_6c + floatValue2);
                localValue_58 = *(float *)(integerValue16 + 0x23c) * parameter8[2] +
                           *(float *)(integerValue16 + 0x234) * *parameter8 +
                           *(float *)(integerValue16 + 0x238) * parameter8[1];
                localValue_54 = *(float *)(integerValue16 + 0x248) * parameter8[2] +
                           *(float *)(integerValue16 + 0x240) * *parameter8 +
                           *(float *)(integerValue16 + 0x244) * parameter8[1];
                localValue_e8 = (double)(*(float *)(integerValue16 + 0x228) * *parameter8 +
                                    *(float *)(integerValue16 + 0x22c) * parameter8[1] +
                                    *(float *)(integerValue10 + (integerValue13 * 5 + 0x46) * 8) * parameter8[2] +
                                   floatValue4);
                localValue_e0 = (double)(localValue_58 + floatValue6);
                localValue_d8 = (double)(localValue_54 + floatValue7);
              }
            }
          }
          *doublePointer18 = (localValue_e8 - localValue_100) * (double)localValue_154 + localValue_100;
          parameter3[4] = (localValue_e0 - localValue_f8) * (double)localValue_154 + localValue_f8;
          parameter3[5] = (localValue_d8 - localValue_f0) * (double)localValue_154 + localValue_f0;
          integerValue16 = integerValue10;
          if (parameter2 != (float *)0x0) {
            integerValue11 = integerValue10 + integerValue13 * 0x28;
            floatValue1 = *(float *)(integerValue10 + 0x220 + integerValue13 * 0x28) +
                    *(float *)(integerValue10 + 0x210 + integerValue13 * 0x28) + *(float *)(integerValue11 + 0x200);
            if (floatValue1 <= 0.0) {
              localValue_a8[0] = 1;
              localValue_a8[1] = 2;
              localValue_a8[2] = 0;
              localValue_150 = (uint32_t)(*(float *)(integerValue11 + 0x200) < *(float *)(integerValue11 + 0x210));
              unsignedValue15 = (uint32_t)(*(float *)(integerValue11 + 0x200) < *(float *)(integerValue11 + 0x210));
              if (*(float *)(unsignedValue15 * 0x10 + 0x200 + integerValue11) < *(float *)(integerValue11 + 0x220)) {
                unsignedValue15 = 2;
                localValue_150 = 2;
              }
              integerValue19 = localValue_a8[unsignedValue15];
              floatValue1 = SQRT(((*(float *)(unsignedValue15 * 0x10 + 0x200 + integerValue11) -
                            *(float *)(integerValue19 * 0x10 + 0x200 + integerValue11)) -
                           *(float *)(localValue_a8[integerValue19] * 0x10 + 0x200 + integerValue11)) + 1.0);
              localValue_c8[localValue_150] = floatValue1 * 0.5;
              if (floatValue1 != 0.0) {
                floatValue1 = 0.5 / floatValue1;
              }
              localValue_134 = (float)(integerValue19 * 3);
              integerValue5 = localValue_a8[integerValue19];
              localValue_c8[integerValue19] =
                   (*(float *)(integerValue11 + 0x200 + (localValue_150 + (int32_t)localValue_134) * 4) +
                   *(float *)(integerValue11 + 0x200 + (localValue_150 * 3 + integerValue19) * 4)) * floatValue1;
              localValue_c8[integerValue5] =
                   (*(float *)(integerValue11 + 0x200 + (localValue_150 + integerValue5 * 3) * 4) +
                   *(float *)(integerValue11 + 0x200 + (localValue_150 * 3 + integerValue5) * 4)) * floatValue1;
              localValue_c8[3] = -((*(float *)(integerValue11 + 0x200 + (integerValue5 + (int32_t)localValue_134) * 4) -
                              *(float *)(integerValue11 + 0x200 + (integerValue19 + integerValue5 * 3) * 4)) * floatValue1);
            }
            else {
              floatValue1 = SQRT(floatValue1 + 1.0);
              localValue_c8[3] = floatValue1 * 0.5;
              floatValue1 = 0.5 / floatValue1;
              localValue_c8[0] = -((*(float *)(integerValue11 + 0x214) - *(float *)(integerValue11 + 0x21c)) * floatValue1);
              localValue_c8[1] = -((*(float *)(integerValue11 + 0x218) -
                              *(float *)(integerValue10 + (integerValue13 * 5 + 0x41) * 8)) * floatValue1);
              localValue_c8[2] = -((*(float *)(integerValue11 + 0x204) - *(float *)(integerValue11 + 0x20c)) * floatValue1);
            }
            localValue_b8 = *(int32_t *)(integerValue11 + 0x224);
            floatValue1 = *(float *)(integerValue11 + 0x248) + *(float *)(integerValue11 + 0x238) +
                    *(float *)(integerValue11 + 0x228);
            if (floatValue1 <= 0.0) {
              localValue_8c = 1;
              localValue_88 = 2.8026e-45;
              localValue_84 = 0.0;
              unsignedValue15 = (uint32_t)(*(float *)(integerValue11 + 0x228) < *(float *)(integerValue11 + 0x238));
              if (*(float *)(unsignedValue15 * 0x10 + 0x228 + integerValue11) < *(float *)(integerValue11 + 0x248)) {
                unsignedValue15 = 2;
              }
              integerValue10 = (&localValue_8c)[unsignedValue15];
              floatValue1 = SQRT(((*(float *)(unsignedValue15 * 0x10 + 0x228 + integerValue11) -
                            *(float *)(integerValue10 * 0x10 + 0x228 + integerValue11)) -
                           *(float *)((&localValue_8c)[integerValue10] * 0x10 + 0x228 + integerValue11)) + 1.0);
              localValue_114[unsignedValue15] = floatValue1 * 0.5;
              if (floatValue1 != 0.0) {
                floatValue1 = 0.5 / floatValue1;
              }
              localValue_134 = (float)(unsignedValue15 * 3);
              integerValue13 = (&localValue_8c)[integerValue10];
              localValue_114[integerValue10] =
                   (*(float *)(integerValue11 + 0x228 + (integerValue10 * 3 + unsignedValue15) * 4) +
                   *(float *)(integerValue11 + 0x228 + ((int32_t)localValue_134 + integerValue10) * 4)) * floatValue1;
              localValue_114[integerValue13] =
                   (*(float *)(integerValue11 + 0x228 + (integerValue13 * 3 + unsignedValue15) * 4) +
                   *(float *)(integerValue11 + 0x228 + ((int32_t)localValue_134 + integerValue13) * 4)) * floatValue1;
              localValue_114[3] = -((*(float *)(integerValue11 + 0x228 + (integerValue10 * 3 + integerValue13) * 4) -
                               *(float *)(integerValue11 + 0x228 + (integerValue13 * 3 + integerValue10) * 4)) * floatValue1);
            }
            else {
              floatValue1 = SQRT(floatValue1 + 1.0);
              localValue_114[3] = floatValue1 * 0.5;
              floatValue1 = 0.5 / floatValue1;
              localValue_114[0] = -((*(float *)(integerValue11 + 0x23c) - *(float *)(integerValue11 + 0x244)) * floatValue1);
              localValue_114[1] = -((*(float *)(integerValue11 + 0x240) -
                               *(float *)(integerValue10 + (integerValue13 * 5 + 0x46) * 8)) * floatValue1);
              localValue_114[2] = -((*(float *)(integerValue11 + 0x22c) - *(float *)(integerValue11 + 0x234)) * floatValue1);
            }
            localValue_104 = *(int32_t *)(integerValue11 + 0x24c);
            Quat_SlerpPrepare(&localValue_139,&localValue_118,&localValue_9c,localValue_c8,localValue_114);
            if (localValue_139 != '\0') {
              localValue_114[0] = -localValue_114[0];
              localValue_114[1] = -localValue_114[1];
              localValue_114[2] = -localValue_114[2];
              localValue_114[3] = -localValue_114[3];
            }
            if (localValue_118 == 0.0) {
              floatPointer14 = localValue_c8;
              floatPointer20 = localValue_12c;
              for (integerValue10 = 5; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
                *floatPointer20 = *floatPointer14;
                floatPointer14 = floatPointer14 + 1;
                floatPointer20 = floatPointer20 + 1;
              }
            }
            else {
              if (0.01 <= localValue_118) {
                floatValue21 = (long double)fsin((long double)localValue_118 - (long double)(localValue_118 * localValue_154));
                floatValue21 = floatValue21 * (long double)localValue_9c;
                floatValue22 = (long double)fsin((long double)(localValue_118 * localValue_154));
                floatValue22 = floatValue22 * (long double)localValue_9c;
              }
              else {
                floatValue21 = (long double)1.0 - (long double)localValue_154;
                floatValue22 = (long double)localValue_154;
              }
              localValue_11c = (float)(localValue_104 + 1 + localValue_b8);
              localValue_12c[0] = (float)(floatValue21 * (long double)localValue_c8[0] + (long double)localValue_114[0] * floatValue22)
              ;
              localValue_12c[1] = (float)(floatValue21 * (long double)localValue_c8[1] + (long double)localValue_114[1] * floatValue22)
              ;
              localValue_12c[2] = (float)((long double)localValue_c8[2] * floatValue21 + (long double)localValue_114[2] * floatValue22)
              ;
              localValue_12c[3] = (float)(floatValue21 * (long double)localValue_c8[3] + (long double)localValue_114[3] * floatValue22)
              ;
            }
            parameter2[9] = localValue_11c;
            floatValue1 = localValue_12c[1] * localValue_12c[0] + localValue_12c[1] * localValue_12c[0];
            floatValue2 = localValue_12c[2] * localValue_12c[0] + localValue_12c[2] * localValue_12c[0];
            floatValue4 = localValue_12c[3] * localValue_12c[0] + localValue_12c[3] * localValue_12c[0];
            localValue_134 = localValue_12c[1] * localValue_12c[1] + localValue_12c[1] * localValue_12c[1];
            floatValue6 = localValue_12c[2] * localValue_12c[1] + localValue_12c[2] * localValue_12c[1];
            floatValue7 = localValue_12c[3] * localValue_12c[1] + localValue_12c[3] * localValue_12c[1];
            floatValue8 = localValue_12c[2] * localValue_12c[2] + localValue_12c[2] * localValue_12c[2];
            floatValue3 = localValue_12c[3] * localValue_12c[2] + localValue_12c[3] * localValue_12c[2];
            *parameter2 = (1.0 - localValue_134) - floatValue8;
            parameter2[1] = floatValue1 - floatValue3;
            parameter2[2] = floatValue7 + floatValue2;
            parameter2[3] = floatValue3 + floatValue1;
            floatValue1 = 1.0 - (localValue_12c[0] * localValue_12c[0] + localValue_12c[0] * localValue_12c[0]);
            parameter2[4] = floatValue1 - floatValue8;
            parameter2[5] = floatValue6 - floatValue4;
            parameter2[6] = floatValue2 - floatValue7;
            parameter2[7] = floatValue6 + floatValue4;
            parameter2[8] = floatValue1 - localValue_134;
          }
          goto label_005008c4;
        }
      }
      *parameter4 = 0;
      return;
    }
  }
  if (parameter2 != (float *)0x0) {
    floatPointer14 = (float *)(localValue_cc + 0x110);
    for (integerValue10 = 10; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
      *parameter2 = *floatPointer14;
      floatPointer14 = floatPointer14 + 1;
      parameter2 = parameter2 + 1;
    }
  }
  parameter6 = parameter6 + 1;
  if (0 < parameter6) {
    do {
      parameter6 = parameter6 + -1;
      unsignedPointer17 = (uint32_t *)(localValue_cc + 0xf8);
      doublePointer18 = parameter3;
      for (integerValue10 = 6; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
        *(uint32_t *)doublePointer18 = *unsignedPointer17;
        unsignedPointer17 = unsignedPointer17 + 1;
        doublePointer18 = (double *)((int32_t)doublePointer18 + 4);
      }
      parameter3 = parameter3 + 3;
    } while (parameter6 != 0);
  }
  *parameter4 = 1;
  return;
label_0050081a:
  if (0.0 <= floatValue1) {
    *doublePointer18 = (double)(*(float *)(integerValue16 + 0x104 + *(int32_t *)(integerValue16 + 0x59c) * 0xc) +
                       (float)*(double *)(integerValue16 + 0x20));
    parameter3[4] = (double)(*(float *)(integerValue16 + (*(int32_t *)(integerValue16 + 0x59c) + 0x16) * 0xc) +
                         (float)*(double *)(integerValue16 + 0x28));
    parameter3[5] = (double)(*(float *)(integerValue16 + 0x10c + *(int32_t *)(integerValue16 + 0x59c) * 0xc) +
                         (float)*(double *)(integerValue16 + 0x30));
    if (parameter2 == (float *)0x0) goto label_005008c4;
    floatPointer14 = (float *)(integerValue16 + 0x200 + *(int32_t *)(integerValue16 + 0x59c) * 0x28);
  }
  else {
    *doublePointer18 = (double)(*(float *)(integerValue16 + 0x104) + (float)*(double *)(integerValue16 + 0x20));
    parameter3[4] = (double)(*(float *)(integerValue16 + 0x108) + (float)*(double *)(integerValue16 + 0x28));
    parameter3[5] = (double)(*(float *)(integerValue16 + 0x10c) + (float)*(double *)(integerValue16 + 0x30));
    if (parameter2 == (float *)0x0) goto label_005008c4;
    floatPointer14 = (float *)(integerValue16 + 0x200);
  }
  floatPointer20 = parameter2;
  for (integerValue10 = 10; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
    *floatPointer20 = *floatPointer14;
    floatPointer14 = floatPointer14 + 1;
    floatPointer20 = floatPointer20 + 1;
  }
label_005008c4:
  localValue_138 = localValue_138 + 1;
  integerValue10 = integerValue16;
  parameter3 = doublePointer18;
  if (parameter6 <= localValue_138) goto label_005008d8;
  goto label_004ff5c5;
}
