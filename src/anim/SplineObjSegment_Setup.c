/*
 * Project I.G.I. (2000) - decompiled function 004E4530
 *
 * Name      : SplineObjSegment_Setup
 * Module    : anim
 * Signature : void SplineObjSegment_Setup (int32_t parameter1,double *parameter2,double *parameter3,float *parameter4,float *parameter5, char parameter6,uint8_t parameter7,uint32_t parameter8)
 * Evidence  : CFG gate PASS, structural score 0.444, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplineObjSegment_Setup (int32_t parameter1,double *parameter2,double *parameter3,float *parameter4,float *parameter5, char parameter6,uint8_t parameter7,uint32_t parameter8)
{
  float floatValue1;
  double doubleValue2;
  float floatValue3;
  float floatValue4;
  char characterValue5;
  int32_t *pointerValue6;
  int32_t integerValue7;
  float *floatPointer8;
  uint32_t unsignedValue9;
  float *floatPointer10;
  uint32_t *unsignedPointer11;
  int32_t integerValue12;
  float *floatPointer13;
  uint32_t *unsignedPointer14;
  int32_t *pointerValue15;
  long double floatValue16;
  uint8_t *unsignedPointer17;
  double doubleValue18;
  float localValue_120;
  int32_t *localValue_11c;
  int32_t localValue_10c;
  uint64_t localValue_108;
  float localValue_fc;
  float localValue_f8;
  float localValue_f4;
  int32_t *localValue_f0;
  float localValue_ec;
  float localValue_e8;
  float localValue_e4;
  float localValue_e0;
  float localValue_dc;
  float localValue_d8 [2];
  uint64_t localValue_d0;
  uint64_t localValue_c8;
  uint32_t localValue_c0;
  uint32_t localValue_bc;
  uint32_t localValue_b8;
  uint32_t localValue_b4;
  float localValue_b0;
  float localValue_ac;
  float localValue_a8;
  float localValue_a4;
  uint8_t localValue_a0 [4];
  uint8_t localValue_9c [4];
  double localValue_98;
  double localValue_90;
  double localValue_88;
  uint32_t localValue_7c;
  uint32_t localValue_78;
  float localValue_74;
  uint8_t localValue_70 [4];
  uint8_t localValue_6c [4];
  uint8_t localValue_68 [32];
  uint8_t localValue_48 [32];
  uint8_t localValue_28 [36];

  *(char *)(parameter1 + 0x5b4) = parameter6;
  *(uint8_t *)(parameter1 + 0x5b5) = parameter7;
  *(uint32_t *)(parameter1 + 0xa4) = 0;
  *(uint32_t *)(parameter1 + 0x59c) = parameter8;
  if (parameter6 != '\0') {
    *(uint32_t *)(parameter1 + 0x59c) = 1;
  }
  floatValue16 = (long double)Vec3_Distance(parameter2,parameter3);
  Hermite_Init(localValue_68,*(uint32_t *)parameter2,*(uint32_t *)((int32_t)parameter2 + 4),
               *(uint32_t *)parameter3,*(uint32_t *)((int32_t)parameter3 + 4),
               (double)(*parameter4 * (float)floatValue16),(double)(*parameter5 * (float)floatValue16));
  Hermite_Init(localValue_48,*(uint32_t *)(parameter2 + 1),*(uint32_t *)((int32_t)parameter2 + 0xc),
               *(uint32_t *)(parameter3 + 1),*(uint32_t *)((int32_t)parameter3 + 0xc),
               (double)(parameter4[3] * (float)floatValue16),(double)(parameter5[3] * (float)floatValue16));
  Hermite_Init(localValue_28,*(uint32_t *)(parameter2 + 2),*(uint32_t *)((int32_t)parameter2 + 0x14),
               *(uint32_t *)(parameter3 + 2),*(uint32_t *)((int32_t)parameter3 + 0x14),
               (double)(parameter4[6] * (float)floatValue16),(double)(parameter5[6] * (float)floatValue16));
  Mat33_ToEulerAngles(parameter4,&localValue_74,localValue_70,localValue_6c);
  Mat33_ToEulerAngles(parameter5,&localValue_a4,localValue_a0,localValue_9c);
  integerValue7 = *(int32_t *)(parameter1 + 0x59c);
  localValue_108 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localValue_108), 4)) << 32) | ((uint64_t)(integerValue7) & 0xFFFFFFFFULL)));
  localValue_98 = (*parameter2 + *parameter3) * 0.5;
  localValue_90 = (parameter3[1] + parameter2[1]) * 0.5;
  localValue_88 = (parameter3[2] + parameter2[2]) * 0.5;
  *(uint32_t *)(parameter1 + 0xf8) = 0;
  localValue_120 = 0.0;
  localValue_ec = 1.0 / (float)integerValue7;
  if (-1 < integerValue7) {
    do {
      floatValue16 = (long double)(int32_t)localValue_120 * (long double)localValue_ec;
      localValue_dc = (float)floatValue16;
      if (parameter6 == '\0') {
        for (localValue_f0 = (int32_t *)localValue_74; floatValue1 = localValue_a4, 3.1415927 < localValue_a4 - (float)localValue_f0;
            localValue_f0 = (int32_t *)((float)localValue_f0 + 6.2831855)) {
        }
        for (; floatValue1 - (float)localValue_f0 < -3.1415927; floatValue1 = floatValue1 + 6.2831855) {
        }
        localValue_108 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localValue_108), 4)) << 32) | ((uint64_t)(floatValue1) & 0xFFFFFFFFULL)));
        doubleValue2 = (double)floatValue16;
        integerValue7 = parameter1 + (int32_t)localValue_120 * 0xc;
        unsignedPointer17 = localValue_68;
        doubleValue18 = doubleValue2;
        floatValue16 = (long double)Hermite_Eval();
        *(float *)(integerValue7 + 0x104) = (float)(floatValue16 - (long double)localValue_98);
        floatPointer8 = (float *)(parameter1 + ((int32_t)localValue_120 * 3 + 0x42) * 4);
        floatValue16 = (long double)Hermite_Eval(localValue_48,doubleValue2,unsignedPointer17,doubleValue18);
        *floatPointer8 = (float)(floatValue16 - (long double)localValue_90);
        floatValue16 = (long double)Hermite_Eval(localValue_28,doubleValue2);
        *(float *)(integerValue7 + 0x10c) = (float)(floatValue16 - (long double)localValue_88);
        if (localValue_120 == 0.0) {
          floatPointer8 = parameter4;
          floatPointer10 = (float *)(parameter1 + 0x200);
          for (integerValue7 = 10; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
            *floatPointer10 = *floatPointer8;
            floatPointer8 = floatPointer8 + 1;
            floatPointer10 = floatPointer10 + 1;
          }
        }
        else {
          if (localValue_120 != (float)*(int32_t *)(parameter1 + 0x59c)) {
            unsignedPointer17 = localValue_68;
            doubleValue18 = doubleValue2;
            floatValue16 = (long double)Hermite_Slope();
            localValue_fc = (float)floatValue16;
            floatValue16 = (long double)Hermite_Slope(localValue_48,doubleValue2,unsignedPointer17,doubleValue18);
            localValue_f8 = (float)floatValue16;
            floatValue16 = (long double)Hermite_Slope(localValue_28,doubleValue2);
            localValue_f4 = (float)floatValue16;
            if (((localValue_fc == 0.0) && (localValue_f8 == 0.0)) && (localValue_f4 == 0.0)) {
              localValue_e4 = 0.0;
              localValue_e0 = 0.0;
            }
            else {
              Vec3_ToAngles();
            }
            localValue_e8 = ((float)(int32_t *)localValue_108 - (float)localValue_f0) * localValue_dc + (float)localValue_f0;
            Mat33_FromEulerAngles(parameter1 + 0x200 + (int32_t)localValue_120 * 0x28,localValue_e8,localValue_e4);
            localValue_fc = *(float *)(integerValue7 + 0x104) - *(float *)(integerValue7 + 0xf8);
            localValue_f8 = *floatPointer8 - *(float *)(parameter1 + ((int32_t)localValue_120 * 3 + 0x3f) * 4);
            localValue_f4 = *(float *)(integerValue7 + 0x10c) - *(float *)(integerValue7 + 0x100);
            floatValue1 = SQRT(localValue_f4 * localValue_f4 + localValue_f8 * localValue_f8 + localValue_fc * localValue_fc);
            *(float *)(parameter1 + 0x544 + (int32_t)localValue_120 * 4) = floatValue1;
            goto label_004e4bac;
          }
          floatPointer10 = parameter5;
          floatPointer13 = (float *)(parameter1 + 0x200 + (int32_t)localValue_120 * 0x28);
          for (integerValue12 = 10; integerValue12 != 0; integerValue12 = integerValue12 + -1) {
            *floatPointer13 = *floatPointer10;
            floatPointer10 = floatPointer10 + 1;
            floatPointer13 = floatPointer13 + 1;
          }
          floatValue4 = *(float *)(integerValue7 + 0x104) - *(float *)(integerValue7 + 0xf8);
          floatValue1 = *floatPointer8 - *(float *)(parameter1 + ((int32_t)localValue_120 * 3 + 0x3f) * 4);
          floatValue3 = *(float *)(integerValue7 + 0x10c) - *(float *)(integerValue7 + 0x100);
          localValue_108 = (double)floatValue3;
          floatValue1 = SQRT(floatValue3 * floatValue3 + floatValue1 * floatValue1 + floatValue4 * floatValue4);
          *(float *)(parameter1 + 0x544 + (int32_t)localValue_120 * 4) = floatValue1;
          *(float *)(parameter1 + 0xf8) = floatValue1 + *(float *)(parameter1 + 0xf8);
        }
      }
      else {
        integerValue7 = parameter1 + (int32_t)localValue_120 * 0xc;
        localValue_d0 = (parameter3[1] - parameter2[1]) * (double)localValue_dc + parameter2[1];
        localValue_c8 = (parameter3[2] - parameter2[2]) * (double)localValue_dc + parameter2[2];
        *(float *)(integerValue7 + 0x104) =
             (float)((floatValue16 * ((long double)*parameter3 - (long double)*parameter2) + (long double)*parameter2) -
                    (long double)localValue_98);
        *(float *)(parameter1 + ((int32_t)localValue_120 * 3 + 0x42) * 4) =
             (float)((long double)localValue_d0 - (long double)localValue_90);
        *(float *)(integerValue7 + 0x10c) = (float)((long double)localValue_c8 - (long double)localValue_88);
        integerValue7 = parameter1 + (int32_t)localValue_120 * 0x28;
        localValue_108 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localValue_108), 4)) << 32) | ((uint64_t)((uint32_t *)(integerValue7 + 0x200)) & 0xFFFFFFFFULL)));
        *(uint32_t *)(integerValue7 + 0x200) = 0;
        *(uint32_t *)(integerValue7 + 0x204) = 0;
        *(uint32_t *)(parameter1 + ((int32_t)localValue_120 * 5 + 0x41) * 8) = 0;
        *(uint32_t *)(integerValue7 + 0x20c) = 0;
        *(uint32_t *)(integerValue7 + 0x210) = 0;
        *(uint32_t *)(integerValue7 + 0x214) = 0;
        *(uint32_t *)(integerValue7 + 0x218) = 0;
        *(uint32_t *)(integerValue7 + 0x21c) = 0;
        *(uint32_t *)(integerValue7 + 0x220) = 0;
        *(uint32_t *)(integerValue7 + 0x224) = 0;
        localValue_b0 = (float)((long double)*parameter3 - (long double)*parameter2);
        localValue_ac = (float)((long double)parameter3[1] - (long double)parameter2[1]);
        localValue_a8 = (float)((long double)parameter3[2] - (long double)parameter2[2]);
        if ((((long double)*parameter3 - (long double)*parameter2 == (long double)0.0) && (localValue_ac == 0.0)) &&
           (localValue_a8 == 0.0)) {
          localValue_7c = 0;
          localValue_78 = 0;
        }
        else {
          Vec3_ToAngles();
        }
        Mat33_RotateZ((int32_t *)localValue_108);
        if (localValue_120 == 0.0) {
          floatValue1 = SQRT(localValue_a8 * localValue_a8 + localValue_ac * localValue_ac + localValue_b0 * localValue_b0) * localValue_ec;
          *(float *)(parameter1 + 0x548) = floatValue1;
label_004e4bac:
          *(float *)(parameter1 + 0xf8) = floatValue1 + *(float *)(parameter1 + 0xf8);
        }
      }
      localValue_120 = (float)((int32_t)localValue_120 + 1);
    } while ((int32_t)localValue_120 <= *(int32_t *)(parameter1 + 0x59c));
  }
  *(uint32_t *)(parameter1 + 0x548 + *(int32_t *)(parameter1 + 0x59c) * 4) = 0;
  pointerValue6 = (int32_t *)DynObj_Missing();
  *(int32_t **)(parameter1 + 0x6c) = pointerValue6;
  if (pointerValue6 == (int32_t *)0x0) {
    return;
  }
  *(uint32_t *)(parameter1 + 0xfc) = 0;
  *(uint32_t *)(parameter1 + 0x100) = 0;
  localValue_10c = 0;
  if (0 < (int16_t)pointerValue6[0xf]) {
    localValue_11c = pointerValue6;
    do {
      integerValue7 = *(int32_t *)(*(int32_t *)(*localValue_11c + 0xc) + 0xc);
      if (*(int32_t *)(integerValue7 + 0x20) == 0) {
        integerValue7 = *(int32_t *)(integerValue7 + 0x24);
        integerValue12 = 0;
        floatPointer8 = *(float **)(integerValue7 + 0x10);
        if (0 < *(int32_t *)(integerValue7 + 0xc)) {
          do {
            if (*floatPointer8 < *(float *)(parameter1 + 0xfc)) {
              *(float *)(parameter1 + 0xfc) = *floatPointer8;
            }
            if (*(float *)(parameter1 + 0x100) < *floatPointer8) {
              *(float *)(parameter1 + 0x100) = *floatPointer8;
            }
            integerValue12 = integerValue12 + 1;
            floatPointer8 = floatPointer8 + 8;
          } while (integerValue12 < *(int32_t *)(integerValue7 + 0xc));
        }
      }
      localValue_11c = localValue_11c + 1;
      localValue_10c = localValue_10c + 1;
    } while (localValue_10c < (int16_t)pointerValue6[0xf]);
  }
  igi_subpiece32((const void *)&(localValue_108), 0) = pointerValue6;
  if (*(char *)(parameter1 + 0x5b4) == '\0') {
    localValue_120 = 0.0;
    integerValue7 = 0;
    do {
      integerValue12 = SplineMesh_GetVerts(parameter1,0,integerValue7,1,0,&localValue_108);
      if (0 < (int32_t)(int32_t *)localValue_108) {
        floatPointer8 = (float *)(integerValue12 + 4);
        pointerValue6 = (int32_t *)localValue_108;
        do {
          floatValue1 = SQRT(*floatPointer8 * *floatPointer8 + floatPointer8[1] * floatPointer8[1] + floatPointer8[-1] * floatPointer8[-1]);
          if (localValue_120 <= floatValue1) {
            localValue_120 = floatValue1;
          }
          floatPointer8 = floatPointer8 + 3;
          pointerValue6 = (int32_t *)((int32_t)pointerValue6 + -1);
        } while (pointerValue6 != (int32_t *)0x0);
      }
      if (localValue_120 <= 1.0) {
        localValue_120 = 1.0;
      }
      integerValue7 = integerValue7 + 1;
    } while (integerValue7 < 2);
  }
  else {
    localValue_120 = 1.0;
    characterValue5 = Vec3d_Equal(parameter2,parameter3);
    if (characterValue5 == '\0') {
      localValue_fc = (float)((long double)*parameter3 - (long double)*parameter2);
      localValue_f8 = (float)((long double)parameter3[1] - (long double)parameter2[1]);
      localValue_f4 = (float)((long double)parameter3[2] - (long double)parameter2[2]);
      if ((((long double)*parameter3 - (long double)*parameter2 == (long double)0.0) && (localValue_f8 == 0.0)) &&
         (localValue_f4 == 0.0)) {
        localValue_fc = 1.0;
        localValue_f8 = 0.0;
        localValue_f4 = 0.0;
      }
      floatValue1 = 1.0 / (*(float *)(parameter1 + 0x100) - *(float *)(parameter1 + 0xfc));
      localValue_d8[0] = *(float *)(parameter1 + 0x200);
      localValue_d8[1] = (float)*(uint32_t *)(parameter1 + 0x20c);
      localValue_d0 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(parameter1 + 0x204)) << 32) | ((uint64_t)(*(uint32_t *)(parameter1 + 0x218)) & 0xFFFFFFFFULL)))
      ;
      localValue_c8 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(parameter1 + 0x21c)) << 32) | ((uint64_t)(*(uint32_t *)(parameter1 + 0x210)) & 0xFFFFFFFFULL)))
      ;
      localValue_b8 = *(uint32_t *)(parameter1 + 0x220);
      localValue_c0 = *(uint32_t *)(parameter1 + 0x208);
      floatPointer8 = (float *)(parameter1 + 0x70);
      localValue_bc = *(uint32_t *)(parameter1 + 0x214);
      localValue_b4 = *(uint32_t *)(parameter1 + 0x224);
      floatPointer10 = localValue_d8;
      floatPointer13 = floatPointer8;
      for (integerValue7 = 10; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
        *floatPointer13 = *floatPointer10;
        floatPointer10 = floatPointer10 + 1;
        floatPointer13 = floatPointer13 + 1;
      }
      *floatPointer8 = localValue_fc;
      *(float *)(parameter1 + 0x74) = localValue_f8;
      *(float *)(parameter1 + 0x78) = localValue_f4;
      igi_subpiece32((const void *)&(localValue_108), 0) = (int32_t *)(floatValue1 * *floatPointer8);
      *floatPointer8 = (float)(int32_t *)localValue_108;
      localValue_ec = floatValue1 * *(float *)(parameter1 + 0x74);
      *(float *)(parameter1 + 0x74) = localValue_ec;
      floatValue1 = floatValue1 * *(float *)(parameter1 + 0x78);
      *(float *)(parameter1 + 0x78) = floatValue1;
      if (*(char *)(parameter1 + 0x5b5) != '\0') {
        *floatPointer8 = -(float)(int32_t *)localValue_108;
        *(float *)(parameter1 + 0x74) = -localValue_ec;
        *(float *)(parameter1 + 0x78) = -floatValue1;
      }
      localValue_d8[0] = *floatPointer8;
      localValue_d8[1] = (float)*(uint32_t *)(parameter1 + 0x7c);
      localValue_d0 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(parameter1 + 0x74)) << 32) | ((uint64_t)(*(uint32_t *)(parameter1 + 0x88)) & 0xFFFFFFFFULL)));
      localValue_c8 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(parameter1 + 0x8c)) << 32) | ((uint64_t)(*(uint32_t *)(parameter1 + 0x80)) & 0xFFFFFFFFULL)));
      localValue_c0 = *(uint32_t *)(parameter1 + 0x78);
      localValue_bc = *(uint32_t *)(parameter1 + 0x84);
      localValue_b8 = *(uint32_t *)(parameter1 + 0x90);
      localValue_b4 = *(uint32_t *)(parameter1 + 0x94);
      floatPointer10 = localValue_d8;
      floatPointer13 = floatPointer8;
      for (integerValue7 = 10; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
        *floatPointer13 = *floatPointer10;
        floatPointer10 = floatPointer10 + 1;
        floatPointer13 = floatPointer13 + 1;
      }
      localValue_120 = SQRT(*(float *)(parameter1 + 0x78) * *(float *)(parameter1 + 0x78) +
                       *(float *)(parameter1 + 0x74) * *(float *)(parameter1 + 0x74) + *floatPointer8 * *floatPointer8);
      localValue_e4 = SQRT(*(float *)(parameter1 + 0x84) * *(float *)(parameter1 + 0x84) +
                      *(float *)(parameter1 + 0x80) * *(float *)(parameter1 + 0x80) +
                      *(float *)(parameter1 + 0x7c) * *(float *)(parameter1 + 0x7c));
      localValue_e0 = SQRT(*(float *)(parameter1 + 0x90) * *(float *)(parameter1 + 0x90) +
                      *(float *)(parameter1 + 0x8c) * *(float *)(parameter1 + 0x8c) +
                      *(float *)(parameter1 + 0x88) * *(float *)(parameter1 + 0x88));
      if (localValue_120 < localValue_e4) {
        localValue_120 = localValue_e4;
      }
      if (localValue_120 < localValue_e0) {
        localValue_120 = localValue_e0;
      }
      localValue_d8[0] = *floatPointer8;
      localValue_d0 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(parameter1 + 0x74)) << 32) | ((uint64_t)(*(uint32_t *)(parameter1 + 0x88)) & 0xFFFFFFFFULL)));
      localValue_d8[1] = (float)*(uint32_t *)(parameter1 + 0x7c);
      localValue_c0 = *(uint32_t *)(parameter1 + 0x78);
      localValue_b8 = *(uint32_t *)(parameter1 + 0x90);
      localValue_c8 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(parameter1 + 0x8c)) << 32) | ((uint64_t)(*(uint32_t *)(parameter1 + 0x80)) & 0xFFFFFFFFULL)));
      floatPointer8 = (float *)(parameter1 + 0x520);
      localValue_b4 = *(uint32_t *)(parameter1 + 0x94);
      localValue_bc = *(uint32_t *)(parameter1 + 0x84);
      floatPointer10 = localValue_d8;
      floatPointer13 = floatPointer8;
      for (integerValue7 = 10; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
        *floatPointer13 = *floatPointer10;
        floatPointer10 = floatPointer10 + 1;
        floatPointer13 = floatPointer13 + 1;
      }
      Matrix_Invert(floatPointer8,floatPointer8);
    }
    pointerValue6 = *(int32_t **)(parameter1 + 0x6c);
    floatValue1 = 0.0;
    integerValue7 = (int32_t)(int16_t)pointerValue6[0xf];
    if (0 < integerValue7) {
      do {
        integerValue12 = *(int32_t *)(*(int32_t *)(*pointerValue6 + 0xc) + 0xc);
        if (floatValue1 < *(float *)(integerValue12 + 0x78)) {
          floatValue1 = *(float *)(integerValue12 + 0x78);
        }
        pointerValue6 = pointerValue6 + 1;
        integerValue7 = integerValue7 + -1;
      } while (integerValue7 != 0);
    }
    localValue_120 = floatValue1 * localValue_120 * 1.1;
  }
  WorldObject_CommitTransform(*(uint32_t *)(parameter1 + 0xf0),parameter1,&localValue_98,localValue_120);
  *(float *)(parameter1 + 0xf4) = localValue_120;
  SplineCache_Remove(parameter1);
  if ((*(int32_t *)(parameter1 + 0x5b0) != *(int32_t *)(parameter1 + 0x6c)) || (parameter6 != '\0')) {
    pointerValue6 = (int32_t *)(parameter1 + 0x5a0);
    integerValue7 = 2;
    do {
      if (*pointerValue6 != 0) {
        Mem_Free();
        *pointerValue6 = 0;
      }
      pointerValue6 = pointerValue6 + 2;
      integerValue7 = integerValue7 + -1;
    } while (integerValue7 != 0);
    if (parameter6 != '\0') goto label_004e51ae;
  }
  integerValue7 = 0;
  if (*(int32_t *)(parameter1 + 0x6c) != 0) {
    integerValue12 = *(int32_t *)(parameter1 + 0xa4);
    localValue_f0 = (int32_t *)(parameter1 + 0x5a0);
    localValue_11c = (int32_t *)0x0;
    localValue_108 = (double)((uint64_t)igi_subpiece32((const void *)&(localValue_108), 4) << 0x20);
    do {
      pointerValue6 = localValue_f0;
      globalData_00a5e3f8 = *(int32_t *)(*(int32_t *)(*(int32_t *)(*(int32_t *)(*(int32_t *)(parameter1 + 0x6c) + integerValue12 * 4) +
                                               0xc) + 0xc) + 0x2c) + integerValue7;
      pointerValue15 = localValue_f0;
      if (*(int32_t *)(globalData_00a5e3f8 + 0xc) != 0) {
        globalData_00a5e3ec = SplineMesh_GetVerts(parameter1,integerValue12,localValue_11c,1,0,0);
        if (*pointerValue6 == 0) {
          integerValue7 = *(int32_t *)(globalData_00a5e3f8 + 0xc);
          pointerValue6[1] = integerValue7;
          integerValue7 = Mem_Alloc(integerValue7 * 0x18);
          *pointerValue6 = integerValue7;
        }
        pointerValue15 = localValue_f0;
        unsignedPointer11 = *(uint32_t **)(globalData_00a5e3f8 + 0x1c);
        unsignedPointer14 = (uint32_t *)*pointerValue6;
        for (unsignedValue9 = (uint32_t)(pointerValue6[1] * 0x18) >> 2; unsignedValue9 != 0; unsignedValue9 = unsignedValue9 - 1) {
          *unsignedPointer14 = *unsignedPointer11;
          unsignedPointer11 = unsignedPointer11 + 1;
          unsignedPointer14 = unsignedPointer14 + 1;
        }
        for (integerValue7 = 0; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
          *(uint8_t *)unsignedPointer14 = *(uint8_t *)unsignedPointer11;
          unsignedPointer11 = (uint32_t *)((int32_t)unsignedPointer11 + 1);
          unsignedPointer14 = (uint32_t *)((int32_t)unsignedPointer14 + 1);
        }
        globalData_00a5e3f0 = localValue_f0;
        SoundSys_EvaluateTrigger();
        globalData_00a5e374 = *pointerValue15;
        globalData_00a5e400 = 0;
        SplineObjSegment_GrowRadius();
        integerValue7 = (int32_t)(int32_t *)localValue_108;
      }
      integerValue7 = integerValue7 + 0x20;
      localValue_11c = (int32_t *)((int32_t)localValue_11c + 1);
      localValue_f0 = pointerValue15 + 2;
      localValue_108 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localValue_108), 4)) << 32) | ((uint64_t)(integerValue7) & 0xFFFFFFFFULL)));
    } while (integerValue7 < 0x40);
  }
label_004e51ae:
  *(uint32_t *)(parameter1 + 0x5b0) = *(uint32_t *)(parameter1 + 0x6c);
  return;
}
