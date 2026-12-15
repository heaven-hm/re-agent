/*
 * Project I.G.I. (2000) - decompiled function 00461A70
 *
 * Name      : Human_CollideWalls
 * Module    : human
 * Signature : void Human_CollideWalls(int32_t parameter1,double *parameter2,double *parameter3,float *parameter4,uint32_t *parameter5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_CollideWalls(int32_t parameter1,double *parameter2,double *parameter3,float *parameter4,uint32_t *parameter5)
{
  double doubleValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  bool byteValue6;
  double doubleValue7;
  char characterValue8;
  int32_t integerValue9;
  int32_t integerValue10;
  uint32_t unsignedValue11;
  float *floatPointer12;
  float *floatPointer13;
  uint32_t *unsignedPointer14;
  double *doublePointer15;
  long double floatValue16;
  int32_t localValue_28c;
  double localValue_274;
  double localValue_26c;
  double localValue_264;
  float localValue_25c;
  float localValue_258;
  float localValue_254;
  double localValue_250;
  double localValue_248;
  double localValue_240;
  double localValue_238;
  uint32_t localValue_22c [2];
  double localValue_224;
  double localValue_21c;
  uint64_t localValue_214;
  uint32_t localValue_20c;
  uint32_t localValue_208;
  double localValue_204;
  uint32_t localValue_1fc;
  uint32_t localValue_1f8;
  uint32_t localValue_1f4;
  uint32_t localValue_1f0;
  double localValue_1ec;
  uint32_t localValue_1e4;
  uint32_t localValue_1e0;
  uint32_t localValue_1dc;
  uint32_t localValue_1d8;
  double localValue_1d4;
  float localValue_1cc;
  float localValue_1c8;
  float localValue_1c4;
  uint32_t localValue_1c0 [2];
  double localValue_1b8;
  double localValue_1b0;
  uint8_t localValue_1a8 [4];
  int32_t localValue_1a4;
  double localValue_1a0 [6];
  double localValue_170;
  uint64_t localValue_168;
  double localValue_160;
  uint32_t localValue_158 [14];
  float localValue_120;
  float localValue_11c;
  float localValue_118;
  int32_t localValue_100;
  float localValue_b0 [16];
  uint32_t localValue_70;
  uint32_t localValue_6c;
  uint32_t localValue_68;
  uint32_t localValue_64;
  double localValue_60;
  float localValue_40;
  float localValue_3c;
  float localValue_38;
  int32_t localValue_20;

  integerValue9 = Human_TransformBoneToWorld(&localValue_25c,parameter1,0);
  localValue_28c = 0;
  floatValue2 = *(float *)(integerValue9 + 8);
  *parameter5 = *parameter5 & 0xfffffff7;
  do {
    byteValue6 = false;
    localValue_250 = *parameter3 - *parameter2;
    localValue_248 = parameter3[1] - parameter2[1];
    localValue_240 = parameter3[2] - parameter2[2];
    characterValue8 = Vec3_IsZero(&localValue_250);
    if (characterValue8 != '\0') break;
    floatValue16 = (long double)Vec3_Length(&localValue_250);
    doubleValue1 = (double)(floatValue16 + (long double)10.24);
    Vec3_Normalize(&localValue_250);
    localValue_1a0[0] = doubleValue1 * localValue_250;
    doublePointer15 = &localValue_250;
    unsignedPointer14 = localValue_22c;
    for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
      *unsignedPointer14 = *(uint32_t *)doublePointer15;
      doublePointer15 = (double *)((int32_t)doublePointer15 + 4);
      unsignedPointer14 = unsignedPointer14 + 1;
    }
    localValue_168 = localValue_224 * doubleValue1;
    localValue_224 = localValue_168;
    localValue_21c = localValue_21c * doubleValue1;
    localValue_28c = localValue_28c + 1;
    localValue_204 = (double)(409.6 - floatValue2);
    igi_subpiece32((const void *)&(localValue_214), 0) = 0;
    localValue_238 = localValue_168;
    localValue_1a0[1] = localValue_168;
    igi_subpiece32((const void *)&(localValue_214), 4) = 0;
    localValue_20c = 0;
    localValue_208 = 0;
    localValue_1a0[2] = (double)(409.6 - floatValue2) + localValue_21c;
    if (*(char *)(parameter1 + 0x33d) == '\0') {
      doubleValue7 = 1638.4;
    }
    else {
      doubleValue7 = 819.2;
    }
    localValue_1fc = 0;
    localValue_1f8 = 0;
    localValue_1ec = doubleValue7 - (double)floatValue2;
    localValue_1f4 = 0;
    localValue_1f0 = 0;
    localValue_1a0[3] = localValue_1a0[0];
    localValue_1a0[4] = localValue_168;
    localValue_1a0[5] = (doubleValue7 - (double)floatValue2) + localValue_21c;
    if (*(char *)(parameter1 + 0x33d) == '\0') {
      doubleValue7 = 7372.8;
    }
    else {
      doubleValue7 = 5324.8;
    }
    localValue_1e4 = 0;
    localValue_1d4 = doubleValue7 - (double)floatValue2;
    localValue_1e0 = 0;
    localValue_1dc = 0;
    localValue_170 = localValue_1a0[0];
    localValue_1d8 = 0;
    localValue_160 = (doubleValue7 - (double)floatValue2) + localValue_21c;
    integerValue9 = 0;
    do {
      integerValue10 = integerValue9 + 0x18;
      *(double *)((int32_t)localValue_1c0 + integerValue9 + -0x54) =
           *(double *)((int32_t)localValue_1c0 + integerValue9 + -0x54) + *parameter2;
      *(double *)((int32_t)localValue_1c0 + integerValue9 + -0x4c) =
           *(double *)((int32_t)localValue_1c0 + integerValue9 + -0x4c) + parameter2[1];
      *(double *)((int32_t)localValue_1c0 + integerValue9 + -0x44) =
           parameter2[2] + *(double *)((int32_t)localValue_1c0 + integerValue9 + -0x44);
      *(double *)((int32_t)localValue_1a0 + integerValue9) = *(double *)((int32_t)localValue_1a0 + integerValue9) + *parameter2;
      *(double *)((int32_t)localValue_1a0 + integerValue9 + 8) = *(double *)((int32_t)localValue_1a0 + integerValue9 + 8) + parameter2[1]
      ;
      *(double *)((int32_t)localValue_1a0 + integerValue9 + 0x10) =
           parameter2[2] + *(double *)((int32_t)localValue_1a0 + integerValue9 + 0x10);
      integerValue9 = integerValue10;
    } while (integerValue10 < 0x48);
    localValue_1a4 = parameter1;
    unsignedPointer14 = localValue_158;
    for (integerValue9 = 0x54; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
      *unsignedPointer14 = 0;
      unsignedPointer14 = unsignedPointer14 + 1;
    }
    unsignedValue11 = Game_GetEvent8(localValue_1a8,0xffffffff,1);
    unsignedValue11 = Game_GetWorld(localValue_158,&localValue_214,localValue_1a0,3,unsignedValue11);
    World_TraceBatch(unsignedValue11);
    doubleValue1 = doubleValue1 - 10.24;
    floatPointer13 = (float *)0x0;
    if ((*parameter5 & 4) == 0) {
      floatPointer12 = &localValue_120;
      integerValue9 = 3;
      do {
        if (floatPointer12[8] != 0.0) {
          floatValue3 = *floatPointer12;
          floatValue4 = floatPointer12[1];
          floatValue5 = floatPointer12[2];
          if (((floatValue3 != 0.0) || (floatValue4 != 0.0)) || (floatValue5 != 0.0)) {
            floatValue5 = floatValue5 * (1.0 / SQRT(floatValue5 * floatValue5 + floatValue4 * floatValue4 + floatValue3 * floatValue3));
          }
          if (floatValue5 < 0.0) {
            floatValue5 = -floatValue5;
          }
          if (floatValue5 < 0.1) {
            floatPointer12[2] = 0.0;
            if ((*floatPointer12 != 0.0) || (floatPointer12[1] != 0.0)) {
              floatValue3 = 1.0 / SQRT(*floatPointer12 * *floatPointer12 + floatPointer12[1] * floatPointer12[1]);
              *floatPointer12 = *floatPointer12 * floatValue3;
              floatPointer12[1] = floatPointer12[1] * floatValue3;
              floatPointer12[2] = floatPointer12[2] * floatValue3;
            }
            if ((floatPointer13 == (float *)0x0) ||
               (*(double *)(floatPointer12 + 10) < *(double *)(floatPointer13 + 0x18))) {
              floatPointer13 = floatPointer12 + -0xe;
            }
          }
        }
        floatPointer12 = floatPointer12 + 0x1c;
        integerValue9 = integerValue9 + -1;
      } while (integerValue9 != 0);
      if ((localValue_100 != 0) && (floatPointer13 == (float *)0x0)) {
        if ((localValue_120 == 0.0) && ((localValue_11c == 0.0 && (localValue_118 == 0.0)))) {
          floatValue3 = localValue_118;
        }
        else {
          floatValue3 = (1.0 / SQRT(localValue_118 * localValue_118 + localValue_11c * localValue_11c + localValue_120 * localValue_120)
                  ) * localValue_118;
        }
        if (0.9999 < floatValue3) {
          unsignedPointer14 = localValue_158 + 2;
          doublePointer15 = parameter3;
          for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
            *(uint32_t *)doublePointer15 = *unsignedPointer14;
            unsignedPointer14 = unsignedPointer14 + 1;
            doublePointer15 = (double *)((int32_t)doublePointer15 + 4);
          }
          parameter3[2] = (double)((floatValue2 - 409.6) + (float)parameter3[2]);
        }
      }
      if (localValue_20 == 0) goto label_004621e4;
      if (floatPointer13 != (float *)0x0) goto label_004621ec;
      if (((localValue_40 == 0.0) && (localValue_3c == 0.0)) && (localValue_38 == 0.0)) {
        floatValue3 = localValue_38;
      }
      else {
        floatValue3 = (1.0 / SQRT(localValue_38 * localValue_38 + localValue_3c * localValue_3c + localValue_40 * localValue_40)) *
                localValue_38;
      }
      if (-0.9999 <= floatValue3) {
        *(uint32_t *)parameter3 = localValue_70;
        *(uint32_t *)((int32_t)parameter3 + 4) = localValue_6c;
        *(uint32_t *)(parameter3 + 1) = localValue_68;
        *(uint32_t *)((int32_t)parameter3 + 0xc) = localValue_64;
        *(uint32_t *)(parameter1 + 0x664) = 0;
        *(uint32_t *)(parameter1 + 0x668) = 0;
      }
      *(uint32_t *)(parameter1 + 0x66c) = 0;
      parameter3[2] = (double)(((float)localValue_60 - (7372.8 - floatValue2)) - 10.24);
    }
    else {
      floatPointer12 = localValue_b0;
      integerValue9 = 2;
      do {
        if (floatPointer12[8] != 0.0) {
          floatValue3 = *floatPointer12;
          floatValue4 = floatPointer12[1];
          floatValue5 = floatPointer12[2];
          if (((floatValue3 != 0.0) || (floatValue4 != 0.0)) || (floatValue5 != 0.0)) {
            floatValue5 = floatValue5 * (1.0 / SQRT(floatValue5 * floatValue5 + floatValue4 * floatValue4 + floatValue3 * floatValue3));
          }
          if (floatValue5 < 0.0) {
            floatValue5 = -floatValue5;
          }
          if (floatValue5 < 0.1) {
            floatPointer12[2] = 0.0;
            if ((*floatPointer12 != 0.0) || (floatPointer12[1] != 0.0)) {
              floatValue3 = 1.0 / SQRT(*floatPointer12 * *floatPointer12 + floatPointer12[1] * floatPointer12[1]);
              *floatPointer12 = *floatPointer12 * floatValue3;
              floatPointer12[1] = floatPointer12[1] * floatValue3;
              floatPointer12[2] = floatPointer12[2] * floatValue3;
            }
            if ((floatPointer13 == (float *)0x0) ||
               (*(double *)(floatPointer12 + 10) < *(double *)(floatPointer13 + 0x18))) {
              floatPointer13 = floatPointer12 + -0xe;
            }
          }
        }
        floatPointer12 = floatPointer12 + 0x1c;
        integerValue9 = integerValue9 + -1;
      } while (integerValue9 != 0);
label_004621e4:
      if (floatPointer13 != (float *)0x0) {
label_004621ec:
        localValue_274 = (double)floatPointer13[0xe];
        localValue_26c = (double)floatPointer13[0xf];
        localValue_264 = (double)floatPointer13[0x10];
        Vec3_Normalize(&localValue_274);
        doublePointer15 = &localValue_250;
        unsignedPointer14 = localValue_1c0;
        for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
          *unsignedPointer14 = *(uint32_t *)doublePointer15;
          doublePointer15 = (double *)((int32_t)doublePointer15 + 4);
          unsignedPointer14 = unsignedPointer14 + 1;
        }
        localValue_1b8 = localValue_1b8 * doubleValue1;
        localValue_1b0 = localValue_1b0 * doubleValue1;
        byteValue6 = doubleValue1 * localValue_250 * localValue_274 + localValue_1b8 * localValue_26c + localValue_1b0 * localValue_264 < 0.0;
        if (byteValue6) {
          localValue_1cc = (float)((long double)*parameter3 - (long double)*(double *)(floatPointer13 + 2));
          localValue_1c8 = (float)((long double)parameter3[1] - (long double)*(double *)(floatPointer13 + 4));
          localValue_1c4 = (float)((long double)parameter3[2] - (long double)*(double *)(floatPointer13 + 6));
          Vec3_ProjectRayPlane(&localValue_25c,&localValue_1cc,floatPointer13 + 0xe,floatPointer13 + 0xe);
          *parameter3 = (double)(localValue_25c + (float)*(double *)(floatPointer13 + 2));
          parameter3[1] = (double)(localValue_258 + (float)*(double *)(floatPointer13 + 4));
          parameter3[2] = (double)(localValue_254 + (float)*(double *)(floatPointer13 + 6));
          localValue_26c = localValue_26c * 10.24;
          localValue_264 = localValue_264 * 10.24;
          *parameter3 = localValue_274 * 10.24 + *parameter3;
          parameter3[1] = localValue_26c + parameter3[1];
          parameter3[2] = localValue_264 + parameter3[2];
          *parameter5 = *parameter5 | 8;
        }
      }
    }
    if (10 < localValue_28c) {
      *(uint32_t *)parameter3 = *(uint32_t *)parameter2;
      *(uint32_t *)((int32_t)parameter3 + 4) = *(uint32_t *)((int32_t)parameter2 + 4);
      *(uint32_t *)(parameter3 + 1) = *(uint32_t *)(parameter2 + 1);
      *(uint32_t *)((int32_t)parameter3 + 0xc) = *(uint32_t *)((int32_t)parameter2 + 0xc);
      break;
    }
  } while (byteValue6);
  *parameter4 = (float)((long double)*parameter3 - (long double)*parameter2);
  parameter4[1] = (float)((long double)parameter3[1] - (long double)parameter2[1]);
  parameter4[2] = (float)((long double)parameter3[2] - (long double)parameter2[2]);
  Human_DebugLog(parameter1,string_Checks_d_0053f4c4,localValue_28c);
  return;
}
