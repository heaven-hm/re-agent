/*
 * Project I.G.I. (2000) - decompiled function 004E4530
 *
 * Name      : SplineObjSegment_Setup
 * Module    : anim
 * Signature : uint32_t SplineObjSegment_Setup(int32_t arg1, double *arg2, double *arg3, float *arg4, float *arg5, int32_t arg6, uint32_t arg7, uint32_t arg8)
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

uint32_t SplineObjSegment_Setup(int32_t arg1, double *arg2, double *arg3, float *arg4, float *arg5, int32_t arg6, uint32_t arg7, uint32_t arg8)
{
  float fVal1;
  double dVal2;
  float fVal3;
  float fVal4;
  char cVal5;
  int32_t * ptrVal6;
  int32_t iVal7;
  float * fPtr8;
  uint32_t uVal9;
  float * fPtr10;
  uint32_t * uPtr11;
  int32_t iVal12;
  float * fPtr13;
  uint32_t * uPtr14;
  int32_t * ptrVal15;
  long double fVal16;
  uint8_t * uPtr17;
  double dVal18;
  float local_120;
  int32_t * local_11c;
  int32_t local_10c;
  uint64_t local_108;
  float local_fc;
  float local_f8;
  float local_f4;
  int32_t * local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8 [2];
  uint64_t local_d0;
  uint64_t local_c8;
  uint32_t local_c0;
  uint32_t local_bc;
  uint32_t local_b8;
  uint32_t local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  uint8_t local_a0 [4];
  uint8_t local_9c [4];
  double local_98;
  double local_90;
  double local_88;
  uint32_t local_7c;
  uint32_t local_78;
  float local_74;
  uint8_t local_70 [4];
  uint8_t local_6c [4];
  uint8_t local_68 [32];
  uint8_t local_48 [32];
  uint8_t local_28 [36];

  *(char *)(arg1 + 0x5b4) = arg6;
  *(uint8_t *)(arg1 + 0x5b5) = arg7;
  *(uint32_t *)(arg1 + 0xa4) = 0;
  *(uint32_t *)(arg1 + 0x59c) = arg8;
  if (arg6 != '\0') {
    *(uint32_t *)(arg1 + 0x59c) = 1;
  }
  fVal16 = (long double)Vec3d_Distance(arg2,arg3);
  Hermite_Init(local_68,*(uint32_t *)arg2,*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg2 + 4)),
               *(uint32_t *)arg3,*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 4)),
               (double)(*arg4 * (float)fVal16),(double)(*arg5 * (float)fVal16));
  Hermite_Init(local_48,*(uint32_t *)(arg2 + 1),*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg2 + 0xc)),
               *(uint32_t *)(arg3 + 1),*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0xc)),
               (double)(arg4[3] * (float)fVal16),(double)(arg5[3] * (float)fVal16));
  Hermite_Init(local_28,*(uint32_t *)(arg2 + 2),*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg2 + 0x14)),
               *(uint32_t *)(arg3 + 2),*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x14)),
               (double)(arg4[6] * (float)fVal16),(double)(arg5[6] * (float)fVal16));
  Mat33_ToEulerAngles(arg4,&local_74,local_70,local_6c);
  Mat33_ToEulerAngles(arg5,&local_a4,local_a0,local_9c);
  iVal7 = *(int32_t *)(arg1 + 0x59c);
  local_108 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(local_108), 4)) << 32) | ((uint64_t)(iVal7) & 0xFFFFFFFFULL)));
  local_98 = (*arg2 + *arg3) * 0.5;
  local_90 = (arg3[1] + arg2[1]) * 0.5;
  local_88 = (arg3[2] + arg2[2]) * 0.5;
  *(uint32_t *)(arg1 + 0xf8) = 0;
  local_120 = 0.0;
  local_ec = 1.0 / (float)iVal7;
  if (-1 < iVal7) {
    do {
      fVal16 = (long double)(int32_t)local_120 * (long double)local_ec;
      local_dc = (float)fVal16;
      if (arg6 == '\0') {
        for (local_f0 = (int32_t *)(uintptr_t)(int64_t)(local_74); fVal1 = local_a4, 3.1415927 < local_a4 - igi_pointer_float(local_f0);
            local_f0 = (int32_t *)(uintptr_t)(int64_t)((igi_pointer_float(local_f0) + 6.2831855))) {
        }
        for (; fVal1 - igi_pointer_float(local_f0) < -3.1415927; fVal1 = fVal1 + 6.2831855) {
        }
        local_108 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(local_108), 4)) << 32) | ((uint64_t)(fVal1) & 0xFFFFFFFFULL)));
        dVal2 = (double)fVal16;
        iVal7 = arg1 + (int32_t)local_120 * 0xc;
        uPtr17 = local_68;
        dVal18 = dVal2;
        fVal16 = (long double)Hermite_Eval();
        *(float *)(iVal7 + 0x104) = (float)(fVal16 - (long double)local_98);
        fPtr8 = (float *)(uintptr_t)(int64_t)((arg1 + ((int32_t)local_120 * 3 + 0x42) * 4));
        fVal16 = (long double)Hermite_Eval(local_48,dVal2,uPtr17,dVal18);
        *fPtr8 = (float)(fVal16 - (long double)local_90);
        fVal16 = (long double)Hermite_Eval(local_28,dVal2);
        *(float *)(iVal7 + 0x10c) = (float)(fVal16 - (long double)local_88);
        if (local_120 == 0.0) {
          fPtr8 = arg4;
          fPtr10 = (float *)(arg1 + 0x200);
          for (iVal7 = 10; iVal7 != 0; iVal7 = iVal7 + -1) {
            *fPtr10 = *fPtr8;
            fPtr8 = fPtr8 + 1;
            fPtr10 = fPtr10 + 1;
          }
        }
        else {
          if (local_120 != (float)*(int32_t *)(arg1 + 0x59c)) {
            uPtr17 = local_68;
            dVal18 = dVal2;
            fVal16 = (long double)Hermite_Slope();
            local_fc = (float)fVal16;
            fVal16 = (long double)Hermite_Slope(local_48,dVal2,uPtr17,dVal18);
            local_f8 = (float)fVal16;
            fVal16 = (long double)Hermite_Slope(local_28,dVal2);
            local_f4 = (float)fVal16;
            if (((local_fc == 0.0) && (local_f8 == 0.0)) && (local_f4 == 0.0)) {
              local_e4 = 0.0;
              local_e0 = 0.0;
            }
            else {
              Vec3_ToAngles();
            }
            local_e8 = (igi_pointer_float((int32_t *)local_108) - igi_pointer_float(local_f0)) * local_dc + igi_pointer_float(local_f0);
            Matrix_SetEuler(arg1 + 0x200 + (int32_t)local_120 * 0x28,local_e8,local_e4);
            local_fc = *(float *)(iVal7 + 0x104) - *(float *)(iVal7 + 0xf8);
            local_f8 = *fPtr8 - *(float *)(uintptr_t)(int64_t)((arg1 + ((int32_t)local_120 * 3 + 0x3f) * 4));
            local_f4 = *(float *)(iVal7 + 0x10c) - *(float *)(iVal7 + 0x100);
            fVal1 = SQRT(local_f4 * local_f4 + local_f8 * local_f8 + local_fc * local_fc);
            *(float *)(uintptr_t)(int64_t)((arg1 + 0x544 + (int32_t)local_120 * 4)) = fVal1;
            goto label_004e4bac;
          }
          fPtr10 = arg5;
          fPtr13 = (float *)(uintptr_t)(int64_t)((arg1 + 0x200 + (int32_t)local_120 * 0x28));
          for (iVal12 = 10; iVal12 != 0; iVal12 = iVal12 + -1) {
            *fPtr13 = *fPtr10;
            fPtr10 = fPtr10 + 1;
            fPtr13 = fPtr13 + 1;
          }
          fVal4 = *(float *)(iVal7 + 0x104) - *(float *)(iVal7 + 0xf8);
          fVal1 = *fPtr8 - *(float *)(uintptr_t)(int64_t)((arg1 + ((int32_t)local_120 * 3 + 0x3f) * 4));
          fVal3 = *(float *)(iVal7 + 0x10c) - *(float *)(iVal7 + 0x100);
          local_108 = (double)fVal3;
          fVal1 = SQRT(fVal3 * fVal3 + fVal1 * fVal1 + fVal4 * fVal4);
          *(float *)(uintptr_t)(int64_t)((arg1 + 0x544 + (int32_t)local_120 * 4)) = fVal1;
          *(float *)(arg1 + 0xf8) = fVal1 + *(float *)(arg1 + 0xf8);
        }
      }
      else {
        iVal7 = arg1 + (int32_t)local_120 * 0xc;
        local_d0 = (arg3[1] - arg2[1]) * (double)local_dc + arg2[1];
        local_c8 = (arg3[2] - arg2[2]) * (double)local_dc + arg2[2];
        *(float *)(iVal7 + 0x104) =
             (float)((fVal16 * ((long double)*arg3 - (long double)*arg2) + (long double)*arg2) -
                    (long double)local_98);
        *(float *)(uintptr_t)(int64_t)((arg1 + ((int32_t)local_120 * 3 + 0x42) * 4)) =
             (float)((long double)local_d0 - (long double)local_90);
        *(float *)(iVal7 + 0x10c) = (float)((long double)local_c8 - (long double)local_88);
        iVal7 = arg1 + (int32_t)local_120 * 0x28;
        local_108 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(local_108), 4)) << 32) | ((uint64_t)((uint32_t *)(iVal7 + 0x200)) & 0xFFFFFFFFULL)));
        *(uint32_t *)(iVal7 + 0x200) = 0;
        *(uint32_t *)(iVal7 + 0x204) = 0;
        *(uint32_t *)(uintptr_t)(int64_t)((arg1 + ((int32_t)local_120 * 5 + 0x41) * 8)) = 0;
        *(uint32_t *)(iVal7 + 0x20c) = 0;
        *(uint32_t *)(iVal7 + 0x210) = 0;
        *(uint32_t *)(iVal7 + 0x214) = 0;
        *(uint32_t *)(iVal7 + 0x218) = 0;
        *(uint32_t *)(iVal7 + 0x21c) = 0;
        *(uint32_t *)(iVal7 + 0x220) = 0;
        *(uint32_t *)(iVal7 + 0x224) = 0;
        local_b0 = (float)((long double)*arg3 - (long double)*arg2);
        local_ac = (float)((long double)arg3[1] - (long double)arg2[1]);
        local_a8 = (float)((long double)arg3[2] - (long double)arg2[2]);
        if ((((long double)*arg3 - (long double)*arg2 == (long double)0.0) && (local_ac == 0.0)) &&
           (local_a8 == 0.0)) {
          local_7c = 0;
          local_78 = 0;
        }
        else {
          Vec3_ToAngles();
        }
        Matrix_SetRotZ((int32_t *)local_108);
        if (local_120 == 0.0) {
          fVal1 = SQRT(local_a8 * local_a8 + local_ac * local_ac + local_b0 * local_b0) * local_ec;
          *(float *)(arg1 + 0x548) = fVal1;
label_004e4bac:
          *(float *)(arg1 + 0xf8) = fVal1 + *(float *)(arg1 + 0xf8);
        }
      }
      local_120 = (float)((int32_t)local_120 + 1);
    } while ((int32_t)local_120 <= *(int32_t *)(arg1 + 0x59c));
  }
  *(uint32_t *)(arg1 + 0x548 + *(int32_t *)(arg1 + 0x59c) * 4) = 0;
  ptrVal6 = (int32_t *)VirModel_Find();
  *(int32_t **)(arg1 + 0x6c) = ptrVal6;
  if (ptrVal6 == (int32_t *)0x0) {
    return;
  }
  *(uint32_t *)(arg1 + 0xfc) = 0;
  *(uint32_t *)(arg1 + 0x100) = 0;
  local_10c = 0;
  if (0 < (int16_t)ptrVal6[0xf]) {
    local_11c = ptrVal6;
    do {
      iVal7 = *(int32_t *)(*(int32_t *)(*local_11c + 0xc) + 0xc);
      if (*(int32_t *)(iVal7 + 0x20) == 0) {
        iVal7 = *(int32_t *)(iVal7 + 0x24);
        iVal12 = 0;
        fPtr8 = *(float **)(iVal7 + 0x10);
        if (0 < *(int32_t *)(iVal7 + 0xc)) {
          do {
            if (*fPtr8 < *(float *)(arg1 + 0xfc)) {
              *(float *)(arg1 + 0xfc) = *fPtr8;
            }
            if (*(float *)(arg1 + 0x100) < *fPtr8) {
              *(float *)(arg1 + 0x100) = *fPtr8;
            }
            iVal12 = iVal12 + 1;
            fPtr8 = fPtr8 + 8;
          } while (iVal12 < *(int32_t *)(iVal7 + 0xc));
        }
      }
      local_11c = local_11c + 1;
      local_10c = local_10c + 1;
    } while (local_10c < (int16_t)ptrVal6[0xf]);
  }
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_108))){(const void *)&(local_108)}), 0, ptrVal6);
  if (*(char *)(arg1 + 0x5b4) == '\0') {
    local_120 = 0.0;
    iVal7 = 0;
    do {
      iVal12 = SplineMesh_GetVerts(arg1,0,iVal7,1,0,&local_108);
      if (0 < (int32_t)(int32_t *)local_108) {
        fPtr8 = (float *)(iVal12 + 4);
        ptrVal6 = (int32_t *)local_108;
        do {
          fVal1 = SQRT(*fPtr8 * *fPtr8 + fPtr8[1] * fPtr8[1] + fPtr8[-1] * fPtr8[-1]);
          if (local_120 <= fVal1) {
            local_120 = fVal1;
          }
          fPtr8 = fPtr8 + 3;
          ptrVal6 = (int32_t *)((int32_t)ptrVal6 + -1);
        } while (ptrVal6 != (int32_t *)0x0);
      }
      if (local_120 <= 1.0) {
        local_120 = 1.0;
      }
      iVal7 = iVal7 + 1;
    } while (iVal7 < 2);
  }
  else {
    local_120 = 1.0;
    cVal5 = Vec3d_Equal(arg2,arg3);
    if (cVal5 == '\0') {
      local_fc = (float)((long double)*arg3 - (long double)*arg2);
      local_f8 = (float)((long double)arg3[1] - (long double)arg2[1]);
      local_f4 = (float)((long double)arg3[2] - (long double)arg2[2]);
      if ((((long double)*arg3 - (long double)*arg2 == (long double)0.0) && (local_f8 == 0.0)) &&
         (local_f4 == 0.0)) {
        local_fc = 1.0;
        local_f8 = 0.0;
        local_f4 = 0.0;
      }
      fVal1 = 1.0 / (*(float *)(arg1 + 0x100) - *(float *)(arg1 + 0xfc));
      local_d8[0] = *(float *)(arg1 + 0x200);
      local_d8[1] = (float)*(uint32_t *)(arg1 + 0x20c);
      local_d0 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(arg1 + 0x204)) << 32) | ((uint64_t)(*(uint32_t *)(arg1 + 0x218)) & 0xFFFFFFFFULL)))
      ;
      local_c8 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(arg1 + 0x21c)) << 32) | ((uint64_t)(*(uint32_t *)(arg1 + 0x210)) & 0xFFFFFFFFULL)))
      ;
      local_b8 = *(uint32_t *)(arg1 + 0x220);
      local_c0 = *(uint32_t *)(arg1 + 0x208);
      fPtr8 = (float *)(arg1 + 0x70);
      local_bc = *(uint32_t *)(arg1 + 0x214);
      local_b4 = *(uint32_t *)(arg1 + 0x224);
      fPtr10 = local_d8;
      fPtr13 = fPtr8;
      for (iVal7 = 10; iVal7 != 0; iVal7 = iVal7 + -1) {
        *fPtr13 = *fPtr10;
        fPtr10 = fPtr10 + 1;
        fPtr13 = fPtr13 + 1;
      }
      *fPtr8 = local_fc;
      *(float *)(arg1 + 0x74) = local_f8;
      *(float *)(arg1 + 0x78) = local_f4;
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_108))){(const void *)&(local_108)}), 0, (int32_t *)(uintptr_t)(int64_t)((fVal1 * *fPtr8)));
      *fPtr8 = igi_pointer_float((int32_t *)local_108);
      local_ec = fVal1 * *(float *)(arg1 + 0x74);
      *(float *)(arg1 + 0x74) = local_ec;
      fVal1 = fVal1 * *(float *)(arg1 + 0x78);
      *(float *)(arg1 + 0x78) = fVal1;
      if (*(char *)(arg1 + 0x5b5) != '\0') {
        *fPtr8 = -igi_pointer_float((int32_t *)local_108);
        *(float *)(arg1 + 0x74) = -local_ec;
        *(float *)(arg1 + 0x78) = -fVal1;
      }
      local_d8[0] = *fPtr8;
      local_d8[1] = (float)*(uint32_t *)(arg1 + 0x7c);
      local_d0 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(arg1 + 0x74)) << 32) | ((uint64_t)(*(uint32_t *)(arg1 + 0x88)) & 0xFFFFFFFFULL)));
      local_c8 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(arg1 + 0x8c)) << 32) | ((uint64_t)(*(uint32_t *)(arg1 + 0x80)) & 0xFFFFFFFFULL)));
      local_c0 = *(uint32_t *)(arg1 + 0x78);
      local_bc = *(uint32_t *)(arg1 + 0x84);
      local_b8 = *(uint32_t *)(arg1 + 0x90);
      local_b4 = *(uint32_t *)(arg1 + 0x94);
      fPtr10 = local_d8;
      fPtr13 = fPtr8;
      for (iVal7 = 10; iVal7 != 0; iVal7 = iVal7 + -1) {
        *fPtr13 = *fPtr10;
        fPtr10 = fPtr10 + 1;
        fPtr13 = fPtr13 + 1;
      }
      local_120 = SQRT(*(float *)(arg1 + 0x78) * *(float *)(arg1 + 0x78) +
                       *(float *)(arg1 + 0x74) * *(float *)(arg1 + 0x74) + *fPtr8 * *fPtr8);
      local_e4 = SQRT(*(float *)(arg1 + 0x84) * *(float *)(arg1 + 0x84) +
                      *(float *)(arg1 + 0x80) * *(float *)(arg1 + 0x80) +
                      *(float *)(arg1 + 0x7c) * *(float *)(arg1 + 0x7c));
      local_e0 = SQRT(*(float *)(arg1 + 0x90) * *(float *)(arg1 + 0x90) +
                      *(float *)(arg1 + 0x8c) * *(float *)(arg1 + 0x8c) +
                      *(float *)(arg1 + 0x88) * *(float *)(arg1 + 0x88));
      if (local_120 < local_e4) {
        local_120 = local_e4;
      }
      if (local_120 < local_e0) {
        local_120 = local_e0;
      }
      local_d8[0] = *fPtr8;
      local_d0 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(arg1 + 0x74)) << 32) | ((uint64_t)(*(uint32_t *)(arg1 + 0x88)) & 0xFFFFFFFFULL)));
      local_d8[1] = (float)*(uint32_t *)(arg1 + 0x7c);
      local_c0 = *(uint32_t *)(arg1 + 0x78);
      local_b8 = *(uint32_t *)(arg1 + 0x90);
      local_c8 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(arg1 + 0x8c)) << 32) | ((uint64_t)(*(uint32_t *)(arg1 + 0x80)) & 0xFFFFFFFFULL)));
      fPtr8 = (float *)(arg1 + 0x520);
      local_b4 = *(uint32_t *)(arg1 + 0x94);
      local_bc = *(uint32_t *)(arg1 + 0x84);
      fPtr10 = local_d8;
      fPtr13 = fPtr8;
      for (iVal7 = 10; iVal7 != 0; iVal7 = iVal7 + -1) {
        *fPtr13 = *fPtr10;
        fPtr10 = fPtr10 + 1;
        fPtr13 = fPtr13 + 1;
      }
      Matrix_Invert(fPtr8,fPtr8);
    }
    ptrVal6 = *(int32_t **)(arg1 + 0x6c);
    fVal1 = 0.0;
    iVal7 = (int32_t)(int16_t)ptrVal6[0xf];
    if (0 < iVal7) {
      do {
        iVal12 = *(int32_t *)(*(int32_t *)(*ptrVal6 + 0xc) + 0xc);
        if (fVal1 < *(float *)(iVal12 + 0x78)) {
          fVal1 = *(float *)(iVal12 + 0x78);
        }
        ptrVal6 = ptrVal6 + 1;
        iVal7 = iVal7 + -1;
      } while (iVal7 != 0);
    }
    local_120 = fVal1 * local_120 * 1.1;
  }
  DynCube_Move(*(uint32_t *)(arg1 + 0xf0),arg1,&local_98,local_120);
  *(float *)(arg1 + 0xf4) = local_120;
  SplineCache_Remove(arg1);
  if ((*(int32_t *)(arg1 + 0x5b0) != *(int32_t *)(arg1 + 0x6c)) || (arg6 != '\0')) {
    ptrVal6 = (int32_t *)(arg1 + 0x5a0);
    iVal7 = 2;
    do {
      if (*ptrVal6 != 0) {
        Mem_Free();
        *ptrVal6 = 0;
      }
      ptrVal6 = ptrVal6 + 2;
      iVal7 = iVal7 + -1;
    } while (iVal7 != 0);
    if (arg6 != '\0') goto label_004e51ae;
  }
  iVal7 = 0;
  if (*(int32_t *)(arg1 + 0x6c) != 0) {
    iVal12 = *(int32_t *)(arg1 + 0xa4);
    local_f0 = (int32_t *)(arg1 + 0x5a0);
    local_11c = (int32_t *)0x0;
    local_108 = (double)((uint64_t)igi_subpiece32((const void *)&(local_108), 4) << 0x20);
    do {
      ptrVal6 = local_f0;
      globalData_00a5e3f8 = *(int32_t *)(*(int32_t *)(*(int32_t *)(*(int32_t *)(*(int32_t *)(arg1 + 0x6c) + iVal12 * 4) +
                                               0xc) + 0xc) + 0x2c) + iVal7;
      ptrVal15 = local_f0;
      if (*(int32_t *)(uintptr_t)(int64_t)((globalData_00a5e3f8 + 0xc)) != 0) {
        globalData_00a5e3ec = SplineMesh_GetVerts(arg1,iVal12,local_11c,1,0,0);
        if (*ptrVal6 == 0) {
          iVal7 = *(int32_t *)(uintptr_t)(int64_t)((globalData_00a5e3f8 + 0xc));
          ptrVal6[1] = iVal7;
          iVal7 = Mem_Alloc(iVal7 * 0x18);
          *ptrVal6 = iVal7;
        }
        ptrVal15 = local_f0;
        uPtr11 = *(uint32_t **)(uintptr_t)(int64_t)((globalData_00a5e3f8 + 0x1c));
        uPtr14 = (uint32_t *)*ptrVal6;
        for (uVal9 = (uint32_t)(ptrVal6[1] * 0x18) >> 2; uVal9 != 0; uVal9 = uVal9 - 1) {
          *uPtr14 = *uPtr11;
          uPtr11 = uPtr11 + 1;
          uPtr14 = uPtr14 + 1;
        }
        for (iVal7 = 0; iVal7 != 0; iVal7 = iVal7 + -1) {
          *(uint8_t *)uPtr14 = *(uint8_t *)uPtr11;
          uPtr11 = (uint32_t *)((int32_t)uPtr11 + 1);
          uPtr14 = (uint32_t *)((int32_t)uPtr14 + 1);
        }
        globalData_00a5e3f0 = local_f0;
        SplineObj_BendVerts();
        globalData_00a5e374 = *ptrVal15;
        globalData_00a5e400 = 0;
        SplineObjSegment_GrowRadius();
        iVal7 = (int32_t)(int32_t *)local_108;
      }
      iVal7 = iVal7 + 0x20;
      local_11c = (int32_t *)((int32_t)local_11c + 1);
      local_f0 = ptrVal15 + 2;
      local_108 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(local_108), 4)) << 32) | ((uint64_t)(iVal7) & 0xFFFFFFFFULL)));
    } while (iVal7 < 0x40);
  }
label_004e51ae:
  *(uint32_t *)(arg1 + 0x5b0) = *(uint32_t *)(arg1 + 0x6c);
  return;
}
