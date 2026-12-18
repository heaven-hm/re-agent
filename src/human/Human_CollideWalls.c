/*
 * Project I.G.I. (2000) - decompiled function 00461A70
 *
 * Name      : Human_CollideWalls
 * Module    : human
 * Signature : void Human_CollideWalls(Human * human2, double * doublePtr, double * doublePtr2, float * vel, uint32_t * uintPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_CollideWalls(Human * human2, double * doublePtr, double * doublePtr2, float * vel, uint32_t * uintPtr)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  double * from = (double *)igi_ptr((uintptr_t)(doublePtr));
  double * targetOffset = (double *)igi_ptr((uintptr_t)(doublePtr2));
  float * velocity = (float *)igi_ptr((uintptr_t)(vel));
  uint32_t * bits = (uint32_t *)igi_ptr((uintptr_t)(uintPtr));
  double doubleValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  bool byteValue6;
  double doubleValue7;
  char zero;
  int32_t bonePos;
  int32_t intValue10;
  uint32_t event8;
  float * floatPtr12;
  float * floatPtr13;
  uint32_t * uintPtr14;
  double * doublePtr15;
  long double floatValue16;
  int32_t localVar_28c;
  double localVar_274;
  double localVar_26c;
  double localVar_264;
  float localVar_25c;
  float localVar_258;
  float localVar_254;
  double localVar_250;
  double localVar_248;
  double localVar_240;
  double localVar_238;
  uint32_t localVar_22c [2];
  double localVar_224;
  double localVar_21c;
  uint64_t localVar_214;
  uint32_t localVar_20c;
  uint32_t localVar_208;
  double localVar_204;
  uint32_t localVar_1fc;
  uint32_t localVar_1f8;
  uint32_t localVar_1f4;
  uint32_t localVar_1f0;
  double localVar_1ec;
  uint32_t localVar_1e4;
  uint32_t localVar_1e0;
  uint32_t localVar_1dc;
  uint32_t localVar_1d8;
  double localVar_1d4;
  float localVar_1cc;
  float localVar_1c8;
  float localVar_1c4;
  uint32_t localVar_1c0 [2];
  double localVar_1b8;
  double localVar_1b0;
  uint8_t localVar_1a8 [4];
  int32_t localVar_1a4;
  double localVar_1a0 [6];
  double localVar_170;
  uint64_t localVar_168;
  double localVar_160;
  uint32_t localVar_158 [14];
  float localVar_120;
  float localVar_11c;
  float localVar_118;
  int32_t localVar_100;
  float localVar_b0 [16];
  uint32_t localVar_70;
  uint32_t localVar_6c;
  uint32_t localVar_68;
  uint32_t localVar_64;
  double localVar_60;
  float localVar_40;
  float localVar_3c;
  float localVar_38;
  int32_t localVar_20;

  bonePos = Human_GetBonePos((Vec3f *)(uintptr_t)(&localVar_25c), (Human *)(uintptr_t)(human), (int)(0));
  localVar_28c = 0;
  floatValue2 = *(float *)(bonePos + 8);
  *bits = *bits & 0xfffffff7;
  do {
    byteValue6 = false;
    localVar_250 = *targetOffset - *from;
    localVar_248 = targetOffset[1] - from[1];
    localVar_240 = targetOffset[2] - from[2];
    zero = Vec3d_IsZero(&localVar_250);
    if (zero != '\0') break;
    floatValue16 = (long double)Vec3d_Length((const Vec3d *)(uintptr_t)(&localVar_250));
    doubleValue1 = (double)(floatValue16 + (long double)10.24);
    Vec3d_Normalize((Vec3d *)(uintptr_t)(&localVar_250));
    localVar_1a0[0] = doubleValue1 * localVar_250;
    doublePtr15 = &localVar_250;
    uintPtr14 = localVar_22c;
    for (bonePos = 6; bonePos != 0; bonePos = bonePos + -1) {
      *uintPtr14 = *(uint32_t *)doublePtr15;
      doublePtr15 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr15 + 4));
      uintPtr14 = uintPtr14 + 1;
    }
    localVar_168 = localVar_224 * doubleValue1;
    localVar_224 = localVar_168;
    localVar_21c = localVar_21c * doubleValue1;
    localVar_28c = localVar_28c + 1;
    localVar_204 = (double)(409.6 - floatValue2);
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_214))){(const void *)&(localVar_214)}), 0, 0);
    localVar_238 = localVar_168;
    localVar_1a0[1] = localVar_168;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_214))){(const void *)&(localVar_214)}), 4, 0);
    localVar_20c = 0;
    localVar_208 = 0;
    localVar_1a0[2] = (double)(409.6 - floatValue2) + localVar_21c;
    if (*(char *)(human + 0x33d) == '\0') {
      doubleValue7 = 1638.4;
    }
    else {
      doubleValue7 = 819.2;
    }
    localVar_1fc = 0;
    localVar_1f8 = 0;
    localVar_1ec = doubleValue7 - (double)floatValue2;
    localVar_1f4 = 0;
    localVar_1f0 = 0;
    localVar_1a0[3] = localVar_1a0[0];
    localVar_1a0[4] = localVar_168;
    localVar_1a0[5] = (doubleValue7 - (double)floatValue2) + localVar_21c;
    if (*(char *)(human + 0x33d) == '\0') {
      doubleValue7 = 7372.8;
    }
    else {
      doubleValue7 = 5324.8;
    }
    localVar_1e4 = 0;
    localVar_1d4 = doubleValue7 - (double)floatValue2;
    localVar_1e0 = 0;
    localVar_1dc = 0;
    localVar_170 = localVar_1a0[0];
    localVar_1d8 = 0;
    localVar_160 = (doubleValue7 - (double)floatValue2) + localVar_21c;
    bonePos = 0;
    do {
      intValue10 = bonePos + 0x18;
      *(double *)igi_ptr((uintptr_t)((intptr_t)localVar_1c0 + bonePos + -0x54)) =
           *(double *)igi_ptr((uintptr_t)((intptr_t)localVar_1c0 + bonePos + -0x54)) + *from;
      *(double *)igi_ptr((uintptr_t)((intptr_t)localVar_1c0 + bonePos + -0x4c)) =
           *(double *)igi_ptr((uintptr_t)((intptr_t)localVar_1c0 + bonePos + -0x4c)) + from[1];
      *(double *)igi_ptr((uintptr_t)((intptr_t)localVar_1c0 + bonePos + -0x44)) =
           from[2] + *(double *)igi_ptr((uintptr_t)((intptr_t)localVar_1c0 + bonePos + -0x44));
      *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_1a0 + bonePos)) = *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_1a0 + bonePos)) + *from;
      *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_1a0 + bonePos + 8)) = *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_1a0 + bonePos + 8)) + from[1]
      ;
      *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_1a0 + bonePos + 0x10)) =
           from[2] + *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_1a0 + bonePos + 0x10));
      bonePos = intValue10;
    } while (intValue10 < 0x48);
    localVar_1a4 = human;
    uintPtr14 = localVar_158;
    for (bonePos = 0x54; bonePos != 0; bonePos = bonePos + -1) {
      *uintPtr14 = 0;
      uintPtr14 = uintPtr14 + 1;
    }
    event8 = Game_GetEvent8(localVar_1a8,0xffffffff,1);
    event8 = Game_GetWorld(localVar_158,&localVar_214,localVar_1a0,3,event8);
    Coll_LinesEx(event8);
    doubleValue1 = doubleValue1 - 10.24;
    floatPtr13 = (float *)0x0;
    if ((*bits & 4) == 0) {
      floatPtr12 = &localVar_120;
      bonePos = 3;
      do {
        if (floatPtr12[8] != 0.0) {
          floatValue3 = *floatPtr12;
          floatValue4 = floatPtr12[1];
          floatValue5 = floatPtr12[2];
          if (((floatValue3 != 0.0) || (floatValue4 != 0.0)) || (floatValue5 != 0.0)) {
            floatValue5 = floatValue5 * (1.0 / SQRT(floatValue5 * floatValue5 + floatValue4 * floatValue4 + floatValue3 * floatValue3));
          }
          if (floatValue5 < 0.0) {
            floatValue5 = -floatValue5;
          }
          if (floatValue5 < 0.1) {
            floatPtr12[2] = 0.0;
            if ((*floatPtr12 != 0.0) || (floatPtr12[1] != 0.0)) {
              floatValue3 = 1.0 / SQRT(*floatPtr12 * *floatPtr12 + floatPtr12[1] * floatPtr12[1]);
              *floatPtr12 = *floatPtr12 * floatValue3;
              floatPtr12[1] = floatPtr12[1] * floatValue3;
              floatPtr12[2] = floatPtr12[2] * floatValue3;
            }
            if ((floatPtr13 == (float *)0x0) ||
               (*(double *)(floatPtr12 + 10) < *(double *)(floatPtr13 + 0x18))) {
              floatPtr13 = floatPtr12 + -0xe;
            }
          }
        }
        floatPtr12 = floatPtr12 + 0x1c;
        bonePos = bonePos + -1;
      } while (bonePos != 0);
      if ((localVar_100 != 0) && (floatPtr13 == (float *)0x0)) {
        if ((localVar_120 == 0.0) && ((localVar_11c == 0.0 && (localVar_118 == 0.0)))) {
          floatValue3 = localVar_118;
        }
        else {
          floatValue3 = (1.0 / SQRT(localVar_118 * localVar_118 + localVar_11c * localVar_11c + localVar_120 * localVar_120)
                  ) * localVar_118;
        }
        if (0.9999 < floatValue3) {
          uintPtr14 = localVar_158 + 2;
          doublePtr15 = targetOffset;
          for (bonePos = 6; bonePos != 0; bonePos = bonePos + -1) {
            *(uint32_t *)doublePtr15 = *uintPtr14;
            uintPtr14 = uintPtr14 + 1;
            doublePtr15 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr15 + 4));
          }
          targetOffset[2] = (double)((floatValue2 - 409.6) + (float)targetOffset[2]);
        }
      }
      if (localVar_20 == 0) goto label_004621e4;
      if (floatPtr13 != (float *)0x0) goto label_004621ec;
      if (((localVar_40 == 0.0) && (localVar_3c == 0.0)) && (localVar_38 == 0.0)) {
        floatValue3 = localVar_38;
      }
      else {
        floatValue3 = (1.0 / SQRT(localVar_38 * localVar_38 + localVar_3c * localVar_3c + localVar_40 * localVar_40)) *
                localVar_38;
      }
      if (-0.9999 <= floatValue3) {
        *(uint32_t *)targetOffset = localVar_70;
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)targetOffset + 4)) = localVar_6c;
        *(uint32_t *)(targetOffset + 1) = localVar_68;
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)targetOffset + 0xc)) = localVar_64;
        *(uint32_t *)(human + 0x664) = 0;
        *(uint32_t *)(human + 0x668) = 0;
      }
      *(uint32_t *)(human + 0x66c) = 0;
      targetOffset[2] = (double)(((float)localVar_60 - (7372.8 - floatValue2)) - 10.24);
    }
    else {
      floatPtr12 = localVar_b0;
      bonePos = 2;
      do {
        if (floatPtr12[8] != 0.0) {
          floatValue3 = *floatPtr12;
          floatValue4 = floatPtr12[1];
          floatValue5 = floatPtr12[2];
          if (((floatValue3 != 0.0) || (floatValue4 != 0.0)) || (floatValue5 != 0.0)) {
            floatValue5 = floatValue5 * (1.0 / SQRT(floatValue5 * floatValue5 + floatValue4 * floatValue4 + floatValue3 * floatValue3));
          }
          if (floatValue5 < 0.0) {
            floatValue5 = -floatValue5;
          }
          if (floatValue5 < 0.1) {
            floatPtr12[2] = 0.0;
            if ((*floatPtr12 != 0.0) || (floatPtr12[1] != 0.0)) {
              floatValue3 = 1.0 / SQRT(*floatPtr12 * *floatPtr12 + floatPtr12[1] * floatPtr12[1]);
              *floatPtr12 = *floatPtr12 * floatValue3;
              floatPtr12[1] = floatPtr12[1] * floatValue3;
              floatPtr12[2] = floatPtr12[2] * floatValue3;
            }
            if ((floatPtr13 == (float *)0x0) ||
               (*(double *)(floatPtr12 + 10) < *(double *)(floatPtr13 + 0x18))) {
              floatPtr13 = floatPtr12 + -0xe;
            }
          }
        }
        floatPtr12 = floatPtr12 + 0x1c;
        bonePos = bonePos + -1;
      } while (bonePos != 0);
label_004621e4:
      if (floatPtr13 != (float *)0x0) {
label_004621ec:
        localVar_274 = (double)floatPtr13[0xe];
        localVar_26c = (double)floatPtr13[0xf];
        localVar_264 = (double)floatPtr13[0x10];
        Vec3d_Normalize((Vec3d *)(uintptr_t)(&localVar_274));
        doublePtr15 = &localVar_250;
        uintPtr14 = localVar_1c0;
        for (bonePos = 6; bonePos != 0; bonePos = bonePos + -1) {
          *uintPtr14 = *(uint32_t *)doublePtr15;
          doublePtr15 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr15 + 4));
          uintPtr14 = uintPtr14 + 1;
        }
        localVar_1b8 = localVar_1b8 * doubleValue1;
        localVar_1b0 = localVar_1b0 * doubleValue1;
        byteValue6 = doubleValue1 * localVar_250 * localVar_274 + localVar_1b8 * localVar_26c + localVar_1b0 * localVar_264 < 0.0;
        if (byteValue6) {
          localVar_1cc = (float)((long double)*targetOffset - (long double)*(double *)(floatPtr13 + 2));
          localVar_1c8 = (float)((long double)targetOffset[1] - (long double)*(double *)(floatPtr13 + 4));
          localVar_1c4 = (float)((long double)targetOffset[2] - (long double)*(double *)(floatPtr13 + 6));
          Vec3_RayPlane((float *)(uintptr_t)(&localVar_25c), (const float *)(uintptr_t)(&localVar_1cc), (const float *)(uintptr_t)(floatPtr13 + 0xe), (const float *)(uintptr_t)(floatPtr13 + 0xe));
          *targetOffset = (double)(localVar_25c + (float)*(double *)(floatPtr13 + 2));
          targetOffset[1] = (double)(localVar_258 + (float)*(double *)(floatPtr13 + 4));
          targetOffset[2] = (double)(localVar_254 + (float)*(double *)(floatPtr13 + 6));
          localVar_26c = localVar_26c * 10.24;
          localVar_264 = localVar_264 * 10.24;
          *targetOffset = localVar_274 * 10.24 + *targetOffset;
          targetOffset[1] = localVar_26c + targetOffset[1];
          targetOffset[2] = localVar_264 + targetOffset[2];
          *bits = *bits | 8;
        }
      }
    }
    if (10 < localVar_28c) {
      *(uint32_t *)targetOffset = *(uint32_t *)from;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)targetOffset + 4)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)from + 4));
      *(uint32_t *)(targetOffset + 1) = *(uint32_t *)(from + 1);
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)targetOffset + 0xc)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)from + 0xc));
      break;
    }
  } while (byteValue6);
  *velocity = (float)((long double)*targetOffset - (long double)*from);
  velocity[1] = (float)((long double)targetOffset[1] - (long double)from[1]);
  velocity[2] = (float)((long double)targetOffset[2] - (long double)from[2]);
  Human_printf(human,string_Checks_d_0053f4c4,localVar_28c);
  return;

}
