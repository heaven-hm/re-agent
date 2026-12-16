/*
 * Project I.G.I. (2000) - decompiled function 004E4530
 *
 * Name      : SplineObjSegment_Setup
 * Module    : anim
 * Signature : uint32_t SplineObjSegment_Setup(int32_t param1, double * param2, double * param3, float * param4, float * param5, int32_t param6, uint32_t param7, uint32_t param8)
 * Evidence  : CFG gate PASS, structural score 0.444, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t SplineObjSegment_Setup(int32_t param1, double * param2, double * param3, float * param4, float * param5, int32_t param6, uint32_t param7, uint32_t param8)
{
  float floatValue1;
  double doubleValue2;
  float floatValue3;
  float floatValue4;
  char charValue5;
  int32_t * ptrVal6;
  int32_t index;
  float * floatPtr8;
  uint32_t uintValue9;
  float * floatPtr10;
  uint32_t * uintPtr11;
  int32_t verts;
  float * floatPtr13;
  uint32_t * uintPtr14;
  int32_t * ptrVal15;
  long double floatValue16;
  uint8_t * uintPtr17;
  double doubleValue18;
  float localVar_120;
  int32_t * localVar_11c;
  int32_t localVar_10c;
  uint64_t localVar_108;
  float localVar_fc;
  float localVar_f8;
  float localVar_f4;
  int32_t * localVar_f0;
  float localVar_ec;
  float localVar_e8;
  float localVar_e4;
  float localVar_e0;
  float localVar_dc;
  float localVar_d8 [2];
  uint64_t localVar_d0;
  uint64_t localVar_c8;
  uint32_t localVar_c0;
  uint32_t localVar_bc;
  uint32_t localVar_b8;
  uint32_t localVar_b4;
  float localVar_b0;
  float localVar_ac;
  float localVar_a8;
  float localVar_a4;
  uint8_t localVar_a0 [4];
  uint8_t localVar_9c [4];
  double localVar_98;
  double localVar_90;
  double localVar_88;
  uint32_t localVar_7c;
  uint32_t localVar_78;
  float localVar_74;
  uint8_t localVar_70 [4];
  uint8_t localVar_6c [4];
  uint8_t localVar_68 [32];
  uint8_t localVar_48 [32];
  uint8_t localVar_28 [36];

  *(char *)(param1 + 0x5b4) = param6;
  *(uint8_t *)(param1 + 0x5b5) = param7;
  *(uint32_t *)(param1 + 0xa4) = 0;
  *(uint32_t *)(param1 + 0x59c) = param8;
  if (param6 != '\0') {
    *(uint32_t *)(param1 + 0x59c) = 1;
  }
  floatValue16 = (long double)Vec3d_Distance((const Vec3d *)(uintptr_t)(param2), (const Vec3d *)(uintptr_t)(param3));
  Hermite_Init(localVar_68,*(uint32_t *)param2,*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)param2 + 4)),
               *(uint32_t *)param3,*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)param3 + 4)),
               (double)(*param4 * (float)floatValue16),(double)(*param5 * (float)floatValue16));
  Hermite_Init(localVar_48,*(uint32_t *)(param2 + 1),*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)param2 + 0xc)),
               *(uint32_t *)(param3 + 1),*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)param3 + 0xc)),
               (double)(param4[3] * (float)floatValue16),(double)(param5[3] * (float)floatValue16));
  Hermite_Init(localVar_28,*(uint32_t *)(param2 + 2),*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)param2 + 0x14)),
               *(uint32_t *)(param3 + 2),*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)param3 + 0x14)),
               (double)(param4[6] * (float)floatValue16),(double)(param5[6] * (float)floatValue16));
  Matrix_GetEuler((const Matrix *)(uintptr_t)(param4), (float *)(uintptr_t)(&localVar_74), (float *)(uintptr_t)(localVar_70), (float *)(uintptr_t)(localVar_6c));
  Matrix_GetEuler((const Matrix *)(uintptr_t)(param5), (float *)(uintptr_t)(&localVar_a4), (float *)(uintptr_t)(localVar_a0), (float *)(uintptr_t)(localVar_9c));
  index = *(int32_t *)(param1 + 0x59c);
  localVar_108 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localVar_108), 4)) << 32) | ((uint64_t)(index) & 0xFFFFFFFFULL)));
  localVar_98 = (*param2 + *param3) * 0.5;
  localVar_90 = (param3[1] + param2[1]) * 0.5;
  localVar_88 = (param3[2] + param2[2]) * 0.5;
  *(uint32_t *)(param1 + 0xf8) = 0;
  localVar_120 = 0.0;
  localVar_ec = 1.0 / (float)index;
  if (-1 < index) {
    do {
      floatValue16 = (long double)(int32_t)localVar_120 * (long double)localVar_ec;
      localVar_dc = (float)floatValue16;
      if (param6 == '\0') {
        for (localVar_f0 = (int32_t *)(uintptr_t)(int64_t)(localVar_74); floatValue1 = localVar_a4, 3.1415927 < localVar_a4 - igi_pointer_float(localVar_f0);
            localVar_f0 = (int32_t *)(uintptr_t)(int64_t)((igi_pointer_float(localVar_f0) + 6.2831855))) {
        }
        for (; floatValue1 - igi_pointer_float(localVar_f0) < -3.1415927; floatValue1 = floatValue1 + 6.2831855) {
        }
        localVar_108 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localVar_108), 4)) << 32) | ((uint64_t)(floatValue1) & 0xFFFFFFFFULL)));
        doubleValue2 = (double)floatValue16;
        index = param1 + (int32_t)localVar_120 * 0xc;
        uintPtr17 = localVar_68;
        doubleValue18 = doubleValue2;
        floatValue16 = (long double)Hermite_Eval();
        *(float *)(index + 0x104) = (float)(floatValue16 - (long double)localVar_98);
        floatPtr8 = (float *)(uintptr_t)(int64_t)((param1 + ((int32_t)localVar_120 * 3 + 0x42) * 4));
        floatValue16 = (long double)Hermite_Eval(localVar_48,doubleValue2,uintPtr17,doubleValue18);
        *floatPtr8 = (float)(floatValue16 - (long double)localVar_90);
        floatValue16 = (long double)Hermite_Eval(localVar_28,doubleValue2);
        *(float *)(index + 0x10c) = (float)(floatValue16 - (long double)localVar_88);
        if (localVar_120 == 0.0) {
          floatPtr8 = param4;
          floatPtr10 = (float *)(param1 + 0x200);
          for (index = 10; index != 0; index = index + -1) {
            *floatPtr10 = *floatPtr8;
            floatPtr8 = floatPtr8 + 1;
            floatPtr10 = floatPtr10 + 1;
          }
        }
        else {
          if (localVar_120 != (float)*(int32_t *)(param1 + 0x59c)) {
            uintPtr17 = localVar_68;
            doubleValue18 = doubleValue2;
            floatValue16 = (long double)Hermite_Slope();
            localVar_fc = (float)floatValue16;
            floatValue16 = (long double)Hermite_Slope(localVar_48,doubleValue2,uintPtr17,doubleValue18);
            localVar_f8 = (float)floatValue16;
            floatValue16 = (long double)Hermite_Slope(localVar_28,doubleValue2);
            localVar_f4 = (float)floatValue16;
            if (((localVar_fc == 0.0) && (localVar_f8 == 0.0)) && (localVar_f4 == 0.0)) {
              localVar_e4 = 0.0;
              localVar_e0 = 0.0;
            }
            else {
              Vec3_ToAngles((const float *)(uintptr_t)((const float *)0), (float *)(uintptr_t)((float *)0), (float *)(uintptr_t)((float *)0));
            }
            localVar_e8 = (igi_pointer_float((int32_t *)localVar_108) - igi_pointer_float(localVar_f0)) * localVar_dc + igi_pointer_float(localVar_f0);
            Matrix_SetEuler((Matrix *)(uintptr_t)((Matrix *)(param1 + 0x200 + (int32_t)localVar_120 * 0x28)), (float)((float)(localVar_e8)), (float)((float)(localVar_e4)), (float)((float)0));
            localVar_fc = *(float *)(index + 0x104) - *(float *)(index + 0xf8);
            localVar_f8 = *floatPtr8 - *(float *)(uintptr_t)(int64_t)((param1 + ((int32_t)localVar_120 * 3 + 0x3f) * 4));
            localVar_f4 = *(float *)(index + 0x10c) - *(float *)(index + 0x100);
            floatValue1 = SQRT(localVar_f4 * localVar_f4 + localVar_f8 * localVar_f8 + localVar_fc * localVar_fc);
            *(float *)(uintptr_t)(int64_t)((param1 + 0x544 + (int32_t)localVar_120 * 4)) = floatValue1;
            goto label_004e4bac;
          }
          floatPtr10 = param5;
          floatPtr13 = (float *)(uintptr_t)(int64_t)((param1 + 0x200 + (int32_t)localVar_120 * 0x28));
          for (verts = 10; verts != 0; verts = verts + -1) {
            *floatPtr13 = *floatPtr10;
            floatPtr10 = floatPtr10 + 1;
            floatPtr13 = floatPtr13 + 1;
          }
          floatValue4 = *(float *)(index + 0x104) - *(float *)(index + 0xf8);
          floatValue1 = *floatPtr8 - *(float *)(uintptr_t)(int64_t)((param1 + ((int32_t)localVar_120 * 3 + 0x3f) * 4));
          floatValue3 = *(float *)(index + 0x10c) - *(float *)(index + 0x100);
          localVar_108 = (double)floatValue3;
          floatValue1 = SQRT(floatValue3 * floatValue3 + floatValue1 * floatValue1 + floatValue4 * floatValue4);
          *(float *)(uintptr_t)(int64_t)((param1 + 0x544 + (int32_t)localVar_120 * 4)) = floatValue1;
          *(float *)(param1 + 0xf8) = floatValue1 + *(float *)(param1 + 0xf8);
        }
      }
      else {
        index = param1 + (int32_t)localVar_120 * 0xc;
        localVar_d0 = (param3[1] - param2[1]) * (double)localVar_dc + param2[1];
        localVar_c8 = (param3[2] - param2[2]) * (double)localVar_dc + param2[2];
        *(float *)(index + 0x104) =
             (float)((floatValue16 * ((long double)*param3 - (long double)*param2) + (long double)*param2) -
                    (long double)localVar_98);
        *(float *)(uintptr_t)(int64_t)((param1 + ((int32_t)localVar_120 * 3 + 0x42) * 4)) =
             (float)((long double)localVar_d0 - (long double)localVar_90);
        *(float *)(index + 0x10c) = (float)((long double)localVar_c8 - (long double)localVar_88);
        index = param1 + (int32_t)localVar_120 * 0x28;
        localVar_108 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localVar_108), 4)) << 32) | ((uint64_t)((uint32_t *)(index + 0x200)) & 0xFFFFFFFFULL)));
        *(uint32_t *)(index + 0x200) = 0;
        *(uint32_t *)(index + 0x204) = 0;
        *(uint32_t *)(uintptr_t)(int64_t)((param1 + ((int32_t)localVar_120 * 5 + 0x41) * 8)) = 0;
        *(uint32_t *)(index + 0x20c) = 0;
        *(uint32_t *)(index + 0x210) = 0;
        *(uint32_t *)(index + 0x214) = 0;
        *(uint32_t *)(index + 0x218) = 0;
        *(uint32_t *)(index + 0x21c) = 0;
        *(uint32_t *)(index + 0x220) = 0;
        *(uint32_t *)(index + 0x224) = 0;
        localVar_b0 = (float)((long double)*param3 - (long double)*param2);
        localVar_ac = (float)((long double)param3[1] - (long double)param2[1]);
        localVar_a8 = (float)((long double)param3[2] - (long double)param2[2]);
        if ((((long double)*param3 - (long double)*param2 == (long double)0.0) && (localVar_ac == 0.0)) &&
           (localVar_a8 == 0.0)) {
          localVar_7c = 0;
          localVar_78 = 0;
        }
        else {
          Vec3_ToAngles((const float *)(uintptr_t)((const float *)0), (float *)(uintptr_t)((float *)0), (float *)(uintptr_t)((float *)0));
        }
        Matrix_SetRotZ((Matrix *)(uintptr_t)((Matrix *)((int32_t *)localVar_108)), (float)((float)0));
        if (localVar_120 == 0.0) {
          floatValue1 = SQRT(localVar_a8 * localVar_a8 + localVar_ac * localVar_ac + localVar_b0 * localVar_b0) * localVar_ec;
          *(float *)(param1 + 0x548) = floatValue1;
label_004e4bac:
          *(float *)(param1 + 0xf8) = floatValue1 + *(float *)(param1 + 0xf8);
        }
      }
      localVar_120 = (float)((int32_t)localVar_120 + 1);
    } while ((int32_t)localVar_120 <= *(int32_t *)(param1 + 0x59c));
  }
  *(uint32_t *)(param1 + 0x548 + *(int32_t *)(param1 + 0x59c) * 4) = 0;
  ptrVal6 = (int32_t *)VirModel_Find((const char *)(uintptr_t)((const char *)0));
  *(int32_t **)(param1 + 0x6c) = ptrVal6;
  if (ptrVal6 == (int32_t *)0x0) {
    return 0;
  }
  *(uint32_t *)(param1 + 0xfc) = 0;
  *(uint32_t *)(param1 + 0x100) = 0;
  localVar_10c = 0;
  if (0 < (int16_t)ptrVal6[0xf]) {
    localVar_11c = ptrVal6;
    do {
      index = *(int32_t *)(*(int32_t *)(*localVar_11c + 0xc) + 0xc);
      if (*(int32_t *)(index + 0x20) == 0) {
        index = *(int32_t *)(index + 0x24);
        verts = 0;
        floatPtr8 = *(float **)(index + 0x10);
        if (0 < *(int32_t *)(index + 0xc)) {
          do {
            if (*floatPtr8 < *(float *)(param1 + 0xfc)) {
              *(float *)(param1 + 0xfc) = *floatPtr8;
            }
            if (*(float *)(param1 + 0x100) < *floatPtr8) {
              *(float *)(param1 + 0x100) = *floatPtr8;
            }
            verts = verts + 1;
            floatPtr8 = floatPtr8 + 8;
          } while (verts < *(int32_t *)(index + 0xc));
        }
      }
      localVar_11c = localVar_11c + 1;
      localVar_10c = localVar_10c + 1;
    } while (localVar_10c < (int16_t)ptrVal6[0xf]);
  }
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_108))){(const void *)&(localVar_108)}), 0, ptrVal6);
  if (*(char *)(param1 + 0x5b4) == '\0') {
    localVar_120 = 0.0;
    index = 0;
    do {
      verts = SplineMesh_GetVerts((SplineObjSegment *)(uintptr_t)(param1), (int)(0), (int)(index), (int)(1), (int)(0), (int *)(uintptr_t)(&localVar_108));
      if (0 < (int32_t)(int32_t *)localVar_108) {
        floatPtr8 = (float *)(verts + 4);
        ptrVal6 = (int32_t *)localVar_108;
        do {
          floatValue1 = SQRT(*floatPtr8 * *floatPtr8 + floatPtr8[1] * floatPtr8[1] + floatPtr8[-1] * floatPtr8[-1]);
          if (localVar_120 <= floatValue1) {
            localVar_120 = floatValue1;
          }
          floatPtr8 = floatPtr8 + 3;
          ptrVal6 = (int32_t *)((int32_t)ptrVal6 + -1);
        } while (ptrVal6 != (int32_t *)0x0);
      }
      if (localVar_120 <= 1.0) {
        localVar_120 = 1.0;
      }
      index = index + 1;
    } while (index < 2);
  }
  else {
    localVar_120 = 1.0;
    charValue5 = Vec3d_Equal(param2,param3);
    if (charValue5 == '\0') {
      localVar_fc = (float)((long double)*param3 - (long double)*param2);
      localVar_f8 = (float)((long double)param3[1] - (long double)param2[1]);
      localVar_f4 = (float)((long double)param3[2] - (long double)param2[2]);
      if ((((long double)*param3 - (long double)*param2 == (long double)0.0) && (localVar_f8 == 0.0)) &&
         (localVar_f4 == 0.0)) {
        localVar_fc = 1.0;
        localVar_f8 = 0.0;
        localVar_f4 = 0.0;
      }
      floatValue1 = 1.0 / (*(float *)(param1 + 0x100) - *(float *)(param1 + 0xfc));
      localVar_d8[0] = *(float *)(param1 + 0x200);
      localVar_d8[1] = (float)*(uint32_t *)(param1 + 0x20c);
      localVar_d0 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(param1 + 0x204)) << 32) | ((uint64_t)(*(uint32_t *)(param1 + 0x218)) & 0xFFFFFFFFULL)))
      ;
      localVar_c8 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(param1 + 0x21c)) << 32) | ((uint64_t)(*(uint32_t *)(param1 + 0x210)) & 0xFFFFFFFFULL)))
      ;
      localVar_b8 = *(uint32_t *)(param1 + 0x220);
      localVar_c0 = *(uint32_t *)(param1 + 0x208);
      floatPtr8 = (float *)(param1 + 0x70);
      localVar_bc = *(uint32_t *)(param1 + 0x214);
      localVar_b4 = *(uint32_t *)(param1 + 0x224);
      floatPtr10 = localVar_d8;
      floatPtr13 = floatPtr8;
      for (index = 10; index != 0; index = index + -1) {
        *floatPtr13 = *floatPtr10;
        floatPtr10 = floatPtr10 + 1;
        floatPtr13 = floatPtr13 + 1;
      }
      *floatPtr8 = localVar_fc;
      *(float *)(param1 + 0x74) = localVar_f8;
      *(float *)(param1 + 0x78) = localVar_f4;
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_108))){(const void *)&(localVar_108)}), 0, (int32_t *)(uintptr_t)(int64_t)((floatValue1 * *floatPtr8)));
      *floatPtr8 = igi_pointer_float((int32_t *)localVar_108);
      localVar_ec = floatValue1 * *(float *)(param1 + 0x74);
      *(float *)(param1 + 0x74) = localVar_ec;
      floatValue1 = floatValue1 * *(float *)(param1 + 0x78);
      *(float *)(param1 + 0x78) = floatValue1;
      if (*(char *)(param1 + 0x5b5) != '\0') {
        *floatPtr8 = -igi_pointer_float((int32_t *)localVar_108);
        *(float *)(param1 + 0x74) = -localVar_ec;
        *(float *)(param1 + 0x78) = -floatValue1;
      }
      localVar_d8[0] = *floatPtr8;
      localVar_d8[1] = (float)*(uint32_t *)(param1 + 0x7c);
      localVar_d0 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(param1 + 0x74)) << 32) | ((uint64_t)(*(uint32_t *)(param1 + 0x88)) & 0xFFFFFFFFULL)));
      localVar_c8 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(param1 + 0x8c)) << 32) | ((uint64_t)(*(uint32_t *)(param1 + 0x80)) & 0xFFFFFFFFULL)));
      localVar_c0 = *(uint32_t *)(param1 + 0x78);
      localVar_bc = *(uint32_t *)(param1 + 0x84);
      localVar_b8 = *(uint32_t *)(param1 + 0x90);
      localVar_b4 = *(uint32_t *)(param1 + 0x94);
      floatPtr10 = localVar_d8;
      floatPtr13 = floatPtr8;
      for (index = 10; index != 0; index = index + -1) {
        *floatPtr13 = *floatPtr10;
        floatPtr10 = floatPtr10 + 1;
        floatPtr13 = floatPtr13 + 1;
      }
      localVar_120 = SQRT(*(float *)(param1 + 0x78) * *(float *)(param1 + 0x78) +
                       *(float *)(param1 + 0x74) * *(float *)(param1 + 0x74) + *floatPtr8 * *floatPtr8);
      localVar_e4 = SQRT(*(float *)(param1 + 0x84) * *(float *)(param1 + 0x84) +
                      *(float *)(param1 + 0x80) * *(float *)(param1 + 0x80) +
                      *(float *)(param1 + 0x7c) * *(float *)(param1 + 0x7c));
      localVar_e0 = SQRT(*(float *)(param1 + 0x90) * *(float *)(param1 + 0x90) +
                      *(float *)(param1 + 0x8c) * *(float *)(param1 + 0x8c) +
                      *(float *)(param1 + 0x88) * *(float *)(param1 + 0x88));
      if (localVar_120 < localVar_e4) {
        localVar_120 = localVar_e4;
      }
      if (localVar_120 < localVar_e0) {
        localVar_120 = localVar_e0;
      }
      localVar_d8[0] = *floatPtr8;
      localVar_d0 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(param1 + 0x74)) << 32) | ((uint64_t)(*(uint32_t *)(param1 + 0x88)) & 0xFFFFFFFFULL)));
      localVar_d8[1] = (float)*(uint32_t *)(param1 + 0x7c);
      localVar_c0 = *(uint32_t *)(param1 + 0x78);
      localVar_b8 = *(uint32_t *)(param1 + 0x90);
      localVar_c8 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(param1 + 0x8c)) << 32) | ((uint64_t)(*(uint32_t *)(param1 + 0x80)) & 0xFFFFFFFFULL)));
      floatPtr8 = (float *)(param1 + 0x520);
      localVar_b4 = *(uint32_t *)(param1 + 0x94);
      localVar_bc = *(uint32_t *)(param1 + 0x84);
      floatPtr10 = localVar_d8;
      floatPtr13 = floatPtr8;
      for (index = 10; index != 0; index = index + -1) {
        *floatPtr13 = *floatPtr10;
        floatPtr10 = floatPtr10 + 1;
        floatPtr13 = floatPtr13 + 1;
      }
      Matrix_Invert((Matrix *)(uintptr_t)(floatPtr8), (const Matrix *)(uintptr_t)(floatPtr8));
    }
    ptrVal6 = *(int32_t **)(param1 + 0x6c);
    floatValue1 = 0.0;
    index = (int32_t)(int16_t)ptrVal6[0xf];
    if (0 < index) {
      do {
        verts = *(int32_t *)(*(int32_t *)(*ptrVal6 + 0xc) + 0xc);
        if (floatValue1 < *(float *)(verts + 0x78)) {
          floatValue1 = *(float *)(verts + 0x78);
        }
        ptrVal6 = ptrVal6 + 1;
        index = index + -1;
      } while (index != 0);
    }
    localVar_120 = floatValue1 * localVar_120 * 1.1;
  }
  DynCube_Move(*(uint32_t *)(param1 + 0xf0),param1,&localVar_98,localVar_120);
  *(float *)(param1 + 0xf4) = localVar_120;
  SplineCache_Remove((void *)(uintptr_t)(param1));
  if ((*(int32_t *)(param1 + 0x5b0) != *(int32_t *)(param1 + 0x6c)) || (param6 != '\0')) {
    ptrVal6 = (int32_t *)(param1 + 0x5a0);
    index = 2;
    do {
      if (*ptrVal6 != 0) {
        Mem_Free((void *)(uintptr_t)((void *)0));
        *ptrVal6 = 0;
      }
      ptrVal6 = ptrVal6 + 2;
      index = index + -1;
    } while (index != 0);
    if (param6 != '\0') goto label_004e51ae;
  }
  index = 0;
  if (*(int32_t *)(param1 + 0x6c) != 0) {
    verts = *(int32_t *)(param1 + 0xa4);
    localVar_f0 = (int32_t *)(param1 + 0x5a0);
    localVar_11c = (int32_t *)0x0;
    localVar_108 = (double)((uint64_t)igi_subpiece32((const void *)&(localVar_108), 4) << 0x20);
    do {
      ptrVal6 = localVar_f0;
      globalData_00a5e3f8 = *(int32_t *)(*(int32_t *)(*(int32_t *)(*(int32_t *)(*(int32_t *)(param1 + 0x6c) + verts * 4) +
                                               0xc) + 0xc) + 0x2c) + index;
      ptrVal15 = localVar_f0;
      if (*(int32_t *)(uintptr_t)(int64_t)((globalData_00a5e3f8 + 0xc)) != 0) {
        globalData_00a5e3ec = SplineMesh_GetVerts((SplineObjSegment *)(uintptr_t)(param1), (int)(verts), (int)(localVar_11c), (int)(1), (int)(0), (int *)(uintptr_t)(0));
        if (*ptrVal6 == 0) {
          index = *(int32_t *)(uintptr_t)(int64_t)((globalData_00a5e3f8 + 0xc));
          ptrVal6[1] = index;
          index = Mem_Alloc(index * 0x18);
          *ptrVal6 = index;
        }
        ptrVal15 = localVar_f0;
        uintPtr11 = *(uint32_t **)(uintptr_t)(int64_t)((globalData_00a5e3f8 + 0x1c));
        uintPtr14 = (uint32_t *)*ptrVal6;
        for (uintValue9 = (uint32_t)(ptrVal6[1] * 0x18) >> 2; uintValue9 != 0; uintValue9 = uintValue9 - 1) {
          *uintPtr14 = *uintPtr11;
          uintPtr11 = uintPtr11 + 1;
          uintPtr14 = uintPtr14 + 1;
        }
        for (index = 0; index != 0; index = index + -1) {
          *(uint8_t *)uintPtr14 = *(uint8_t *)uintPtr11;
          uintPtr11 = (uint32_t *)((int32_t)uintPtr11 + 1);
          uintPtr14 = (uint32_t *)((int32_t)uintPtr14 + 1);
        }
        globalData_00a5e3f0 = localVar_f0;
        SplineObj_BendVerts((SplineObjSegment *)(uintptr_t)((SplineObjSegment *)0), (VertList *)(uintptr_t)((VertList *)0));
        globalData_00a5e374 = *ptrVal15;
        globalData_00a5e400 = 0;
        SplineObjSegment_GrowRadius();
        index = (int32_t)(int32_t *)localVar_108;
      }
      index = index + 0x20;
      localVar_11c = (int32_t *)((int32_t)localVar_11c + 1);
      localVar_f0 = ptrVal15 + 2;
      localVar_108 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localVar_108), 4)) << 32) | ((uint64_t)(index) & 0xFFFFFFFFULL)));
    } while (index < 0x40);
  }
label_004e51ae:
  *(uint32_t *)(param1 + 0x5b0) = *(uint32_t *)(param1 + 0x6c);
  return 0;
}
