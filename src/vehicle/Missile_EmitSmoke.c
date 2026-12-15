/*
 * Project I.G.I. (2000) - decompiled function 00428630
 *
 * Name      : Missile_EmitSmoke
 * Module    : vehicle
 * Signature : uint32_t Missile_EmitSmoke(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Missile_EmitSmoke(int32_t arg1)
{
  float fVal1;
  float fVal2;
  int16_t sVal3;
  float fVal4;
  int32_t iVal5;
  uint32_t uVal6;
  int32_t iVal7;
  uint32_t * uPtr8;
  double * dPtr9;
  long double fVal10;
  long double fVal11;
  int32_t local_50;
  uint64_t local_48;
  float local_40;
  double local_3c;
  double local_34;
  double local_2c;
  uint32_t local_24;
  uint32_t local_20;
  uint32_t local_1c;
  double local_18;
  double local_10;
  double local_8;

  iVal5 = arg1;
  iVal7 = *(int32_t *)(arg1 + 0x878) + 1;
  local_50 = (int32_t)(int64_t)ROUND(*(float *)(arg1 + 0x880));
  *(int32_t *)(arg1 + 0x878) = iVal7;
  if (local_50 <= iVal7) {
    fVal10 = (long double)Random_Float(&globalData_0057bc88);
    fVal4 = *(float *)(arg1 + 0xf8);
    sVal3 = *(int16_t *)(*(int32_t *)(*(int32_t *)(**(int32_t **)(arg1 + 0x6c) + 0xc) + 0xc) + 0x7c);
    *(uint32_t *)(arg1 + 0x878) = 0;
    if (sVal3 == 0) {
      uPtr8 = (uint32_t *)(arg1 + 0x20);
      dPtr9 = &local_18;
      for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
        *(uint32_t *)dPtr9 = *uPtr8;
        uPtr8 = uPtr8 + 1;
        dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
      }
    }
    else {
      if (sVal3 == 1) {
        Model_GetLocalPoint(&local_48,arg1,0);
        fVal11 = -(long double)igi_subpiece32((const void *)&(local_48), 4);
        fVal1 = *(float *)(arg1 + 0x78);
        fVal2 = *(float *)(arg1 + 0x70);
        uPtr8 = (uint32_t *)(arg1 + 0x20);
        dPtr9 = &local_18;
        for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
          *(uint32_t *)dPtr9 = *uPtr8;
          uPtr8 = uPtr8 + 1;
          dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
        }
        local_18 = (double)((float)(fVal11 * (long double)*(float *)(arg1 + 0x74) +
                                   (long double)(float)local_48 * (long double)fVal2 +
                                   (long double)local_40 * (long double)fVal1) + (float)local_18);
        local_10 = (double)((float)(fVal11 * (long double)*(float *)(arg1 + 0x80) +
                                   (long double)(float)local_48 * (long double)*(float *)(arg1 + 0x7c) +
                                   (long double)local_40 * (long double)*(float *)(arg1 + 0x84)) +
                           (float)local_10);
        fVal11 = fVal11 * (long double)*(float *)(arg1 + 0x8c) +
                 (long double)(float)local_48 * (long double)*(float *)(arg1 + 0x88) +
                 (long double)local_40 * (long double)*(float *)(arg1 + 0x90) + (long double)local_8;
      }
      else {
        Model_GetPoint(&local_18,arg1,1);
        local_18 = local_18 + *(double *)(arg1 + 0x20);
        local_10 = local_10 + *(double *)(arg1 + 0x28);
        fVal11 = (long double)local_8 + (long double)*(double *)(arg1 + 0x30);
      }
      local_8 = (double)fVal11;
    }
    local_24 = *(uint32_t *)(arg1 + 0x114);
    local_20 = *(uint32_t *)(arg1 + 0x118);
    local_1c = *(uint32_t *)(arg1 + 0x11c);
    local_48 = (int64_t)ROUND(fVal4 / *(float *)(arg1 + 0x884));
    arg1 = (int32_t)(float)local_48;
    if ((int32_t)(float)local_48 < 2) {
      arg1 = 1;
    }
    fVal4 = 1.0 / (float)arg1;
    local_3c = (double)(fVal4 * *(float *)(iVal5 + 0x108));
    local_34 = (double)(fVal4 * *(float *)(iVal5 + 0x10c));
    local_2c = (double)(fVal4 * *(float *)(iVal5 + 0x110));
    if (0 < arg1) {
      do {
        Random_Float(&globalData_0057bc88);
        Random_Float(&globalData_0057bc88);
        Random_Float(&globalData_0057bc88);
        local_48 = (int64_t)ROUND(*(float *)(iVal5 + 0x88c) * 3.0);
        uVal6 = (float)local_48;
        fVal11 = (long double)Random_Float(&globalData_0057bc88);
        local_48 = (int64_t)
                   ROUND((fVal11 * (long double)0.3 + (long double)0.6) * (long double)*(float *)(iVal5 + 0x88c)
                         * (long double)30.0);
        fVal11 = (long double)Random_Float(&globalData_0057bc88,0x3f800000,uVal6,(float)local_48);
        fVal11 = (long double)Random_Float(&globalData_0057bc88,(float)(fVal11 * (long double)6.2831855));
        Particle2D_Add(*(uint32_t *)(iVal5 + 0x868),&local_18,&local_24,
                       (float)(fVal10 * (long double)0.3 + (long double)0.15),
                       (float)(((long double)0.5 - fVal11) * (long double)0.037699115));
        local_18 = local_3c + local_18;
        arg1 = arg1 + -1;
        local_10 = local_34 + local_10;
        local_8 = local_2c + local_8;
      } while (arg1 != 0);
    }
  }
  return;
}
