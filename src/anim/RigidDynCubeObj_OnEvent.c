/*
 * Project I.G.I. (2000) - decompiled function 004C35F0
 *
 * Name      : RigidDynCubeObj_OnEvent
 * Module    : anim
 * Signature : uint32_t RigidDynCubeObj_OnEvent(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t RigidDynCubeObj_OnEvent(int32_t arg1, uint32_t *arg2)
{
  float fVal1;
  float fVal2;
  uint16_t uVal3;
  double * dPtr4;
  double * dPtr5;
  int32_t iVal6;
  int32_t iVal7;
  int32_t * ptrVal8;
  float * fPtr9;
  int32_t iVal10;
  float fVal11;
  float fVal12;
  float fVal13;
  float fVal14;
  float fVal15;
  float fVal16;
  float fVal17;
  float fVal18;
  float fVal19;
  float fVal20;
  float fVal21;
  float fVal22;
  float fVal23;
  float fVal24;
  float fVal25;
  float fVal26;
  float fVal27;
  float fVal28;
  float fVal29;
  bool bVal30;
  int32_t iVal31;
  float ** fPtrPtr32;
  float * fPtr33;
  float * fPtr34;
  float * fPtr35;
  float * fPtr36;
  long double fVal37;
  long double fVal38;
  long double fVal39;
  float stackF_260;
  uint16_t * stackUPtr_25c;
  int32_t local_254;
  uint32_t local_220;
  float stackF_200;
  float stackF_1fc;
  float stackF_1f8;
  float stackF_1f4;
  float stackF_1f0;
  float stackF_1ec;
  float stackF_1a4;
  float * local_198 [101];

  dPtr4 = (double *)*arg2;
  dPtr5 = (double *)arg2[1];
  if ((*(int32_t *)(arg1 + 0x6c) != 0) && (*(int32_t *)(arg1 + 0xa4) != -1)) {
    iVal6 = *(int32_t *)(*(int32_t *)(arg1 + 0x6c) + *(int32_t *)(arg1 + 0xa4) * 4);
    iVal7 = *(int32_t *)(*(int32_t *)(iVal6 + 0xc) + 0xc);
    if ((((*(int32_t *)(iVal7 + 0x28) == 0) &&
         ((ptrVal8 = *(int32_t **)(iVal7 + 0x2c), ptrVal8 != (int32_t *)0x0 && (*ptrVal8 != 0)))) &&
        ((iVal7 = ptrVal8[5], *(char *)(arg2 + 5) == '\0' || ((float)arg2[6] != 0.0)))) &&
       (((*(uint8_t *)(arg2 + 2) == 0xff ||
         ((CodePointer *)(&globalData_00a96ae0)
                  [(uint32_t)*(uint8_t *)(arg2 + 2) * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)] ==
          (CodePointer *)0x0)) ||
        ((*(CodePointer *)(&globalData_00a96ae0)
                   [(uint32_t)*(uint8_t *)(arg2 + 2) * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)])
                   (arg1,arg2[3]), *(char *)arg2[3] != '\0')))) {
      fPtr9 = (float *)ptrVal8[7];
      bVal30 = true;
      local_254 = 0;
      if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
        fVal1 = *(float *)(arg1 + 0xa0);
      }
      else {
        fVal1 = *(float *)(arg1 + 0x9c);
      }
      if (*(float *)(arg1 + 0x98) <= fVal1) {
        if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
          fVal1 = *(float *)(arg1 + 0xa0);
        }
        else {
          fVal1 = *(float *)(arg1 + 0x9c);
        }
      }
      else {
        fVal1 = *(float *)(arg1 + 0x98);
      }
      local_198[0] = fPtr9;
      fVal37 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
      fVal2 = (float)(fVal37 * (long double)fVal1);
      fVal37 = (long double)*(double *)(arg1 + 0x20) - fVal37 * (long double)fVal1;
      if ((((((fVal37 <= (long double)*dPtr4) || (fVal37 <= (long double)*dPtr5)) &&
            ((fVal1 = fVal2 + (float)*(double *)(arg1 + 0x20), (float)*dPtr4 <= fVal1 ||
             ((float)*dPtr5 <= fVal1)))) &&
           ((fVal1 = (float)*(double *)(arg1 + 0x28) - fVal2, fVal1 <= (float)dPtr4[1] ||
            (fVal1 <= (float)dPtr5[1])))) &&
          ((fVal1 = fVal2 + (float)*(double *)(arg1 + 0x28), (float)dPtr4[1] <= fVal1 ||
           ((float)dPtr5[1] <= fVal1)))) &&
         (((fVal1 = (float)*(double *)(arg1 + 0x30) - fVal2, fVal1 <= (float)dPtr4[2] ||
           (fVal1 <= (float)dPtr5[2])) &&
          ((fVal2 = fVal2 + (float)*(double *)(arg1 + 0x30), (float)dPtr4[2] <= fVal2 ||
           ((float)dPtr5[2] <= fVal2)))))) {
        fVal37 = (long double)*dPtr4 - (long double)*(double *)(arg1 + 0x20);
        fVal38 = (long double)dPtr4[1] - (long double)*(double *)(arg1 + 0x28);
        fVal39 = (long double)dPtr4[2] - (long double)*(double *)(arg1 + 0x30);
        fVal1 = (float)(fVal37 * (long double)*(float *)(arg1 + 0x70) +
                       fVal39 * (long double)*(float *)(arg1 + 0x88) +
                       fVal38 * (long double)*(float *)(arg1 + 0x7c)) / *(float *)(arg1 + 0x98);
        fVal2 = (float)(fVal38 * (long double)*(float *)(arg1 + 0x80) +
                       fVal37 * (long double)*(float *)(arg1 + 0x74) +
                       fVal39 * (long double)*(float *)(arg1 + 0x8c)) / *(float *)(arg1 + 0x98);
        fVal11 = (float)(fVal37 * (long double)*(float *)(arg1 + 0x78) +
                        fVal39 * (long double)*(float *)(arg1 + 0x90) +
                        fVal38 * (long double)*(float *)(arg1 + 0x84)) / *(float *)(arg1 + 0x98);
        fVal37 = (long double)*dPtr5 - (long double)*(double *)(arg1 + 0x20);
        fVal38 = (long double)dPtr5[1] - (long double)*(double *)(arg1 + 0x28);
        fVal39 = (long double)dPtr5[2] - (long double)*(double *)(arg1 + 0x30);
        fVal12 = (float)(fVal38 * (long double)*(float *)(arg1 + 0x7c) +
                        fVal37 * (long double)*(float *)(arg1 + 0x70) +
                        fVal39 * (long double)*(float *)(arg1 + 0x88)) / *(float *)(arg1 + 0x98);
        fVal13 = (float)(fVal38 * (long double)*(float *)(arg1 + 0x80) +
                        fVal37 * (long double)*(float *)(arg1 + 0x74) +
                        fVal39 * (long double)*(float *)(arg1 + 0x8c)) / *(float *)(arg1 + 0x98);
        fVal14 = (float)(fVal38 * (long double)*(float *)(arg1 + 0x84) +
                        fVal37 * (long double)*(float *)(arg1 + 0x78) +
                        fVal39 * (long double)*(float *)(arg1 + 0x90)) / *(float *)(arg1 + 0x98);
        if (fVal12 <= fVal1) {
          stackF_200 = fVal12;
        }
        else {
          stackF_200 = fVal1;
        }
        if (fVal13 <= fVal2) {
          stackF_1fc = fVal13;
        }
        else {
          stackF_1fc = fVal2;
        }
        if (fVal14 <= fVal11) {
          stackF_1f8 = fVal14;
        }
        else {
          stackF_1f8 = fVal11;
        }
        if (fVal1 <= fVal12) {
          stackF_1f4 = fVal12;
        }
        else {
          stackF_1f4 = fVal1;
        }
        if (fVal2 <= fVal13) {
          stackF_1f0 = fVal13;
        }
        else {
          stackF_1f0 = fVal2;
        }
        if (fVal11 <= fVal14) {
          stackF_1ec = fVal14;
        }
        else {
          stackF_1ec = fVal11;
        }
        fVal14 = fVal14 - fVal11;
        fVal13 = fVal13 - fVal2;
        fVal12 = fVal12 - fVal1;
        fVal15 = 1.0 / (fVal14 * fVal14 + fVal13 * fVal13 + fVal12 * fVal12);
        fVal16 = fVal13;
        if (fVal13 < 0.0) {
          fVal16 = -fVal13;
        }
        fVal17 = fVal12;
        if (fVal12 < 0.0) {
          fVal17 = -fVal12;
        }
        fPtr35 = fPtr9;
        if ((fVal17 < fVal16) && (0.0 <= fVal14)) {
        }
label_004c3b13:
        while( true ) {
          if (bVal30) goto label_004c3c9d;
          uVal3 = *(uint16_t *)(uintptr_t)(int64_t)(((int32_t)fPtr35 + 0x16));
          if (uVal3 != 0) goto code_r0x004c3b2c;
          local_254 = local_254 + -1;
          if (local_254 < 0) break;
          fPtr35 = local_198[local_254];
        }
      }
    }
  }
  return;
code_r0x004c3b2c:
  fVal16 = fPtr9[(uint32_t)uVal3 * 6] - fVal1;
  fPtr35 = fPtr9 + (uint32_t)uVal3 * 6;
  local_198[local_254] = fPtr35;
  fVal17 = fPtr35[1] - fVal2;
  fVal18 = fPtr35[2] - fVal11;
  fVal19 = fVal16 * fVal12 + fVal17 * fVal13 + fVal18 * fVal14;
  if (((((((fVal18 * fVal18 + fVal17 * fVal17 + fVal16 * fVal16) - fVal19 * fVal19 * fVal15 <=
           fPtr35[3] * fPtr35[3]) && (stackF_200 <= fPtr35[3] + *fPtr35)) &&
        (stackF_1fc <= fPtr35[1] + fPtr35[3])) &&
       ((stackF_1f8 <= fPtr35[2] + fPtr35[3] && (*fPtr35 - fPtr35[3] <= stackF_1f4)))) &&
      (fPtr35[1] - fPtr35[3] <= stackF_1f0)) && (fPtr35[2] - fPtr35[3] <= stackF_1ec)) {
label_004c3c9d:
    uVal3 = *(uint16_t *)(fPtr35 + 5);
    bVal30 = false;
    if (uVal3 != 0) {
      fPtrPtr32 = local_198 + local_254;
      while( true ) {
        fPtrPtr32 = fPtrPtr32 + 1;
        local_254 = local_254 + 1;
        fVal16 = fPtr9[(uint32_t)uVal3 * 6] - fVal1;
        fPtr35 = fPtr9 + (uint32_t)uVal3 * 6;
        *fPtrPtr32 = fPtr35;
        fVal17 = fPtr35[1] - fVal2;
        fVal18 = fPtr35[2] - fVal11;
        fVal19 = fVal16 * fVal12 + fVal17 * fVal13 + fVal18 * fVal14;
        if (((fPtr35[3] * fPtr35[3] <
              (fVal18 * fVal18 + fVal17 * fVal17 + fVal16 * fVal16) - fVal19 * fVal19 * fVal15) ||
            (fPtr35[3] + *fPtr35 < stackF_200)) ||
           ((fPtr35[1] + fPtr35[3] < stackF_1fc ||
            (((fPtr35[2] + fPtr35[3] < stackF_1f8 || (stackF_1f4 < *fPtr35 - fPtr35[3])) ||
             (stackF_1f0 < fPtr35[1] - fPtr35[3])))))) break;
        if ((stackF_1ec < fPtr35[2] - fPtr35[3]) || (uVal3 = *(uint16_t *)(fPtr35 + 5), uVal3 == 0)
           ) break;
      }
    }
    if (*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)fPtr35 + 0x12)) != 0) {
      local_220 = (uint32_t)*(uint16_t *)(fPtr35 + 4);
      stackUPtr_25c = (uint16_t *)(ptrVal8[4] + local_220 * 8);
      if (local_220 < *(uint16_t *)(uintptr_t)(int64_t)(((int32_t)fPtr35 + 0x12)) + local_220) {
        do {
          fPtr33 = (float *)((uint32_t)*stackUPtr_25c * 0x10 + iVal7);
          fPtr34 = (float *)((uint32_t)stackUPtr_25c[1] * 0x10 + iVal7);
          fPtr36 = (float *)((uint32_t)stackUPtr_25c[2] * 0x10 + iVal7);
          uVal3 = stackUPtr_25c[3];
          iVal10 = ptrVal8[6];
          if (((((*(int16_t *)(iVal10 + 4 + (uint32_t)uVal3 * 0xc) == -1) &&
                ((((stackF_200 <= *fPtr33 || (stackF_200 <= *fPtr34)) || (stackF_200 <= *fPtr36))
                 && (((stackF_1fc <= fPtr33[1] || (stackF_1fc <= fPtr34[1])) ||
                     (stackF_1fc <= fPtr36[1])))))) &&
               (((stackF_1f8 <= fPtr33[2] || (stackF_1f8 <= fPtr34[2])) ||
                (stackF_1f8 <= fPtr36[2])))) &&
              (((*fPtr33 <= stackF_1f4 || (*fPtr34 <= stackF_1f4)) || (*fPtr36 <= stackF_1f4))))
             && ((((fPtr33[1] <= stackF_1f0 || (fPtr34[1] <= stackF_1f0)) ||
                  (fPtr36[1] <= stackF_1f0)) &&
                 (((fPtr33[2] <= stackF_1ec || (fPtr34[2] <= stackF_1ec)) ||
                  (fPtr36[2] <= stackF_1ec)))))) {
            fVal16 = *fPtr36 - *fPtr33;
            fVal17 = fPtr36[1] - fPtr33[1];
            fVal18 = fPtr36[2] - fPtr33[2];
            fVal19 = *fPtr34 - *fPtr33;
            fVal20 = fPtr34[1] - fPtr33[1];
            fVal21 = fPtr34[2] - fPtr33[2];
            fVal22 = fVal21 * fVal17 - fVal20 * fVal18;
            fVal23 = fVal21 * fVal16 - fVal19 * fVal18;
            fVal24 = -fVal23;
            fVal25 = fVal20 * fVal16 - fVal19 * fVal17;
            fVal26 = fVal22 * fVal12 + fVal24 * fVal13 + fVal25 * fVal14;
            if (((fVal26 != 0.0) &&
                (fVal27 = ((*fPtr33 - fVal1) * fVal22 +
                          (fPtr33[1] - fVal2) * fVal24 + (fPtr33[2] - fVal11) * fVal25) / fVal26,
                0.0 <= fVal27)) && (fVal27 <= 1.0)) {
              fVal28 = fVal27 * fVal12 + fVal1;
              fVal29 = fVal27 * fVal13 + fVal2;
              stackF_260 = fVal27 * fVal14 + fVal11;
              if (0.0 <= fVal22) {
                stackF_1a4 = fVal22;
              }
              else {
                stackF_1a4 = -fVal22;
              }
              if (fVal24 < 0.0) {
                fVal24 = -fVal24;
              }
              fVal27 = fVal25;
              if (fVal25 < 0.0) {
                fVal27 = -fVal25;
              }
              if ((stackF_1a4 <= fVal24) || (stackF_1a4 <= fVal27)) {
                if (fVal24 <= fVal27) {
                  if (fVal25 != 0.0) {
                    fVal29 = fVal29 - fPtr33[1];
                    fVal28 = fVal28 - *fPtr33;
                    fVal22 = (fVal29 * fVal16 - fVal28 * fVal17) / fVal25;
                    if ((0.0 <= fVal22) && (fVal22 <= 1.0)) {
                      fVal18 = fVal16;
                      if (fVal16 < 0.0) {
                        fVal18 = -fVal16;
                      }
                      fVal21 = fVal17;
                      if (fVal17 < 0.0) {
                        fVal21 = -fVal17;
                      }
                      if (fVal18 <= fVal21) {
                        if (fVal17 == 0.0) goto label_004c427a;
                        fVal17 = (fVal29 - fVal20 * fVal22) / fVal17;
                      }
                      else {
                        fVal17 = (fVal28 - fVal19 * fVal22) / fVal16;
                      }
                      if (0.0 <= fVal17) {
                        fVal16 = fVal17 + fVal22;
                        goto joined_r0x004c4489;
                      }
                    }
                  }
                }
                else if (fVal23 != 0.0) {
                  stackF_260 = stackF_260 - fPtr33[2];
                  fVal28 = fVal28 - *fPtr33;
                  fVal22 = (stackF_260 * fVal16 - fVal28 * fVal18) / fVal23;
                  if ((0.0 <= fVal22) && (fVal22 <= 1.0)) {
                    fVal17 = fVal16;
                    if (fVal16 < 0.0) {
                      fVal17 = -fVal16;
                    }
                    fVal20 = fVal18;
                    if (fVal18 < 0.0) {
                      fVal20 = -fVal18;
                    }
                    if (fVal17 <= fVal20) goto label_004c422e;
                    fVal17 = (fVal28 - fVal19 * fVal22) / fVal16;
                    goto label_004c4254;
                  }
                }
              }
              else if (fVal22 != 0.0) {
                stackF_260 = stackF_260 - fPtr33[2];
                fVal29 = fVal29 - fPtr33[1];
                fVal22 = (stackF_260 * fVal17 - fVal29 * fVal18) / fVal22;
                if ((0.0 <= fVal22) && (fVal22 <= 1.0)) {
                  fVal16 = fVal17;
                  if (fVal17 < 0.0) {
                    fVal16 = -fVal17;
                  }
                  fVal19 = fVal18;
                  if (fVal18 < 0.0) {
                    fVal19 = -fVal18;
                  }
                  if (fVal16 <= fVal19) {
label_004c422e:
                    if (fVal18 == 0.0) goto label_004c427a;
                    fVal17 = (stackF_260 - fVal21 * fVal22) / fVal18;
                  }
                  else {
                    fVal17 = (fVal29 - fVal20 * fVal22) / fVal17;
                  }
label_004c4254:
                  if (0.0 <= fVal17) {
                    fVal16 = fVal17 + fVal22;
joined_r0x004c4489:
                    if ((fVal16 <= 1.0) &&
                       (iVal31 = Qvm_GetArgLine(iVal6,stackUPtr_25c,fVal17,fVal22), iVal31 == 0)) {
                      *(uint8_t *)(arg2 + 5) = 1;
                      uVal3 = *(uint16_t *)(iVal10 + (uint32_t)uVal3 * 0xc + 8);
                      if (uVal3 == 0xffff) {
label_004c4508:
                        arg2[6] = 0;
                        return;
                      }
                      fPtr33 = *(float **)(arg2[4] + 0xd3c + (uint32_t)uVal3 * 4);
                      if (fVal26 < 0.0) {
                        arg2[6] = *fPtr33 * (float)arg2[6];
                      }
                      if (*fPtr33 == 0.0) goto label_004c4508;
                    }
                  }
                }
              }
            }
          }
label_004c427a:
          local_220 = local_220 + 1;
          stackUPtr_25c = stackUPtr_25c + 4;
        } while ((int32_t)local_220 <
                 (int32_t)((uint32_t)*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)fPtr35 + 0x12)) + (uint32_t)*(uint16_t *)(fPtr35 + 4)));
      }
    }
  }
  goto label_004c3b13;
}
