/*
 * Project I.G.I. (2000) - decompiled function 004E16E0
 *
 * Name      : SplineObjSegment_Process
 * Module    : anim
 * Signature : uint32_t SplineObjSegment_Process(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t SplineObjSegment_Process(int32_t arg1, uint32_t *arg2)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  float fVal8;
  float fVal9;
  float fVal10;
  float fVal11;
  float fVal12;
  double dVal13;
  uint16_t uVal14;
  int32_t iVal15;
  int32_t iVal16;
  bool bVal17;
  double dVal18;
  double dVal19;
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
  float fVal30;
  bool bVal31;
  bool bVal32;
  bool bVal33;
  int32_t * ptrVal34;
  float * fPtr35;
  float ** fPtrPtr36;
  float * fPtr37;
  float * fPtr38;
  float * fPtr39;
  uint32_t uVal40;
  double * dPtr41;
  int32_t iVal42;
  float * fPtr43;
  int32_t * ptrVal44;
  long double fVal45;
  long double fVal46;
  long double fVal47;
  long double fVal48;
  bool local_531;
  char stackC_519;
  int32_t stackI_518;
  float stackF_514;
  float stackF_504;
  float stackF_4fc;
  float stackF_4f8;
  float stackF_4f4;
  float stackF_4f0;
  float stackF_4ec;
  float stackF_4e8;
  float stackF_4e4;
  float stackF_4e0;
  float stackF_4dc;
  uint32_t stackU_4cc;
  int32_t * local_494;
  uint64_t stackU_480;
  uint16_t * stackUPtr_474;
  double * local_470;
  float stackF_454;
  float stackF_450;
  float stackF_44c;
  double * local_448;
  int32_t stackI_420;
  uint16_t * stackUPtr_410;
  int32_t local_3f8;
  float stackF_364;
  double stackD_358;
  double stackD_350;
  double stackD_348;
  float stackF_340;
  float stackF_334;
  float stackF_330;
  float * apfStack_328 [100];
  float * apfStack_198 [101];

  bVal31 = false;
  local_494 = (int32_t *)arg2[8];
  local_448 = (double *)*arg2;
  local_470 = (double *)arg2[1];
  if ((*(int32_t *)(arg1 + 0x6c) != 0) && (*(int32_t *)(arg1 + 0xa4) != -1)) {
    iVal15 = *(int32_t *)(*(int32_t *)(arg1 + 0x6c) + *(int32_t *)(arg1 + 0xa4) * 4);
    iVal16 = *(int32_t *)(*(int32_t *)(iVal15 + 0xc) + 0xc);
    if ((*(int32_t *)(iVal16 + 0x28) == 0) &&
       ((ptrVal34 = (int32_t *)(arg2[5] * 0x20 + *(int32_t *)(iVal16 + 0x2c)), ptrVal34 != (int32_t *)0x0 &&
        (*ptrVal34 != 0)))) {
      iVal16 = ptrVal34[5];
      if (((*(uint8_t *)(arg2 + 3) == 0xff) ||
          (((CodePointer *)(&globalData_00a96ae0)
                    [(uint32_t)*(uint8_t *)(arg2 + 3) * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)] ==
            (CodePointer *)0x0 ||
           ((*(CodePointer *)(&globalData_00a96ae0)
                      [(uint32_t)*(uint8_t *)(arg2 + 3) * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)])
                      (arg1,arg2[4]), *(char *)arg2[4] != '\0')))) &&
         (local_3f8 = 0, 0 < (int32_t)arg2[2])) {
        do {
          if (local_494[0x16] == 0) {
            local_531 = false;
          }
          else {
            local_531 = local_494[0x13] != 0;
          }
          fVal1 = (float)*(double *)(arg1 + 0x20) - *(float *)(arg1 + 0xf4);
          stackC_519 = (char)local_494[0x16];
          bVal33 = false;
          if (((float)*local_448 < fVal1) && ((float)*local_470 < fVal1)) {
            return;
          }
          fVal1 = *(float *)(arg1 + 0xf4) + (float)*(double *)(arg1 + 0x20);
          if ((fVal1 < (float)*local_448) && (fVal1 < (float)*local_470)) {
            return;
          }
          fVal1 = (float)*(double *)(arg1 + 0x28) - *(float *)(arg1 + 0xf4);
          if (((float)local_448[1] < fVal1) && ((float)local_470[1] < fVal1)) {
            return;
          }
          fVal1 = *(float *)(arg1 + 0xf4) + (float)*(double *)(arg1 + 0x28);
          if ((fVal1 < (float)local_448[1]) && (fVal1 < (float)local_470[1])) {
            return;
          }
          fVal1 = (float)*(double *)(arg1 + 0x30) - *(float *)(arg1 + 0xf4);
          if (((float)local_448[2] < fVal1) && ((float)local_470[2] < fVal1)) {
            return;
          }
          fVal1 = *(float *)(arg1 + 0xf4) + (float)*(double *)(arg1 + 0x30);
          if ((fVal1 < (float)local_448[2]) && (fVal1 < (float)local_470[2])) {
            return;
          }
          if (*(char *)(arg1 + 0x5b4) == '\0') {
            fVal1 = (float)((long double)*local_448 - (long double)*(double *)(arg1 + 0x20));
            fVal2 = (float)((long double)local_448[1] - (long double)*(double *)(arg1 + 0x28));
            fVal3 = (float)((long double)local_448[2] - (long double)*(double *)(arg1 + 0x30));
            stackF_4fc = (float)((long double)*local_470 - (long double)*(double *)(arg1 + 0x20));
            stackF_4f8 = (float)((long double)local_470[1] - (long double)*(double *)(arg1 + 0x28));
            fPtr35 = *(float **)(arg1 + 0x5a0 + arg2[5] * 8);
            stackF_4f4 = (float)((long double)local_470[2] - (long double)*(double *)(arg1 + 0x30));
            bVal32 = true;
            stackI_518 = 0;
            apfStack_328[0] = fPtr35;
            fVal45 = (long double)Vec3d_Distance(local_448,local_470);
            if (stackC_519 != '\0') {
              fVal46 = (long double)*(double *)(local_494 + 2) - (long double)*(double *)(arg1 + 0x20);
              fVal47 = (long double)*(double *)(local_494 + 4) - (long double)*(double *)(arg1 + 0x28);
              fVal48 = (long double)*(double *)(local_494 + 6) - (long double)*(double *)(arg1 + 0x30);
              dVal13 = (double)((float)(fVal46 * (long double)*(float *)(arg1 + 0x74) +
                                       fVal47 * (long double)*(float *)(arg1 + 0x80) +
                                       fVal48 * (long double)*(float *)(arg1 + 0x8c)) /
                                *(float *)(arg1 + 0x98) - fVal2);
              dVal19 = (double)(float)(fVal46 * (long double)*(float *)(arg1 + 0x70) +
                                      fVal47 * (long double)*(float *)(arg1 + 0x7c) +
                                      fVal48 * (long double)*(float *)(arg1 + 0x88)) /
                       (double)*(float *)(arg1 + 0x98) - (double)fVal1;
              dVal18 = (double)((float)(fVal46 * (long double)*(float *)(arg1 + 0x78) +
                                       fVal47 * (long double)*(float *)(arg1 + 0x84) +
                                       fVal48 * (long double)*(float *)(arg1 + 0x90)) /
                               *(float *)(arg1 + 0x98)) - (double)fVal3;
              stackU_480 = SQRT(dVal18 * dVal18 + dVal13 * dVal13 + dVal19 * dVal19);
            }
            if (stackF_4fc <= fVal1) {
              stackF_4e4 = stackF_4fc;
            }
            else {
              stackF_4e4 = fVal1;
            }
            stackF_4e4 = stackF_4e4 - 0.1;
            if (stackF_4f8 <= fVal2) {
              stackF_4e0 = stackF_4f8;
            }
            else {
              stackF_4e0 = fVal2;
            }
            stackF_4e0 = stackF_4e0 - 0.1;
            if (stackF_4f4 <= fVal3) {
              stackF_4dc = stackF_4f4;
            }
            else {
              stackF_4dc = fVal3;
            }
            stackF_4dc = stackF_4dc - 0.1;
            if (fVal1 <= stackF_4fc) {
              stackF_4f0 = stackF_4fc;
            }
            else {
              stackF_4f0 = fVal1;
            }
            stackF_4f0 = stackF_4f0 + 0.1;
            if (fVal2 <= stackF_4f8) {
              stackF_4ec = stackF_4f8;
            }
            else {
              stackF_4ec = fVal2;
            }
            stackF_4ec = stackF_4ec + 0.1;
            if (fVal3 <= stackF_4f4) {
              stackF_4e8 = stackF_4f4;
            }
            else {
              stackF_4e8 = fVal3;
            }
            stackF_4e8 = stackF_4e8 + 0.1;
            fVal7 = 1.0 / ((stackF_4f8 - fVal2) * (stackF_4f8 - fVal2) +
                          (stackF_4fc - fVal1) * (stackF_4fc - fVal1) +
                          (stackF_4f4 - fVal3) * (stackF_4f4 - fVal3));
            if (!bVal31) {
              stackI_420 = SplineMesh_GetVerts(arg1,*(uint32_t *)(arg1 + 0xa4),arg2[5],0,
                                               0,0);
              bVal31 = true;
            }
            fVal4 = (float)((long double)*local_470 - (long double)*local_448);
            fVal5 = (float)((long double)local_470[1] - (long double)local_448[1]);
            fVal6 = (float)((long double)local_470[2] - (long double)local_448[2]);
            fPtr38 = fPtr35;
            if (ptrVal34[3] != 0) {
              do {
                iVal42 = stackI_518;
label_004e1ca8:
                do {
                  while (!bVal32) {
                    if (*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)fPtr38 + 0x16)) == 0) {
                      iVal42 = iVal42 + -1;
                      if (iVal42 < 0) {
                        if ((bVal33) &&
                           ((local_494[0x16] == 0 || (stackU_480 < *(double *)(local_494 + 0x18)))))
                        {
                          fPtr35 = (float *)(stackI_420 + (uint32_t)*stackUPtr_410 * 0xc);
                          fPtr38 = (float *)(stackI_420 + (uint32_t)stackUPtr_410[1] * 0xc);
                          fPtr37 = (float *)(stackI_420 + (uint32_t)stackUPtr_410[2] * 0xc);
                          uVal14 = *(uint16_t *)(ptrVal34[6] + (uint32_t)stackUPtr_410[3] * 0xc + 8);
                          if (uVal14 == 0xffff) {
                            stackU_4cc = *(uint32_t *)(*(int32_t *)(arg1 + 0x68) + 0xd40);
                          }
                          else {
                            stackU_4cc = *(uint32_t *)(*(int32_t *)(arg1 + 0x68) + 0xd3c +
                                                  (uint32_t)uVal14 * 4);
                          }
                          fVal1 = *fPtr37;
                          fVal2 = *fPtr35;
                          fVal3 = fPtr37[1];
                          fVal7 = fPtr35[1];
                          fVal4 = fPtr37[2];
                          fVal5 = fPtr35[2];
                          fVal6 = *fPtr38;
                          fVal8 = *fPtr35;
                          fVal9 = fPtr38[1];
                          fVal10 = fPtr35[1];
                          fVal11 = fPtr38[2];
                          fVal12 = fPtr35[2];
                          fPtr35 = (float *)(local_494 + 0xe);
                          *fPtr35 = (fVal11 - fVal12) * (fVal3 - fVal7) -
                                     (fVal9 - fVal10) * (fVal4 - fVal5);
                          local_494[0xf] =
                               (int32_t)-((fVal11 - fVal12) * (fVal1 - fVal2) -
                                     (fVal6 - fVal8) * (fVal4 - fVal5));
                          local_494[0x10] =
                               (int32_t)((fVal9 - fVal10) * (fVal1 - fVal2) -
                                    (fVal6 - fVal8) * (fVal3 - fVal7));
                          if (*(char *)(arg1 + 0x5b5) != '\0') {
                            *fPtr35 = -*fPtr35;
                            local_494[0xf] = (int32_t)-(float)local_494[0xf];
                            local_494[0x10] = (int32_t)-(float)local_494[0x10];
                          }
                          local_494[0xb] = (int32_t)*fPtr35;
                          local_494[0xc] = local_494[0xf];
                          local_494[0xd] = local_494[0x10];
                          *(double *)(local_494 + 2) =
                               (double)(stackF_4fc + (float)*(double *)(arg1 + 0x20));
                          *(double *)(local_494 + 4) =
                               (double)(stackF_4f8 + (float)*(double *)(arg1 + 0x28));
                          dVal13 = *(double *)(arg1 + 0x30);
                          local_494[8] = (int32_t)stackF_4fc;
                          *local_494 = arg1;
                          local_494[9] = (int32_t)stackF_4f8;
                          *(double *)(local_494 + 6) = (double)(stackF_4f4 + (float)dVal13);
                          local_494[10] = (int32_t)stackF_4f4;
                          local_494[0x13] = -(uint32_t)local_531 & stackU_4cc;
                          local_494[0x14] = ~-(uint32_t)local_531 & stackU_4cc;
                          local_494[0x15] = 1;
                          local_494[0x16] = 1;
                          local_494[0x18] = (int32_t)stackU_480;
                          local_494[0x19] = igi_subpiece32((const void *)&(stackU_480), 4);
                          local_494[0x12] = (int32_t)stackUPtr_410 - ptrVal34[4] >> 3;
                        }
                        goto label_004e3f23;
                      }
                      fPtr38 = apfStack_328[iVal42];
                      stackI_518 = iVal42;
                    }
                    else {
                      uVal40 = (uint32_t)*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)fPtr38 + 0x16));
                      fVal8 = fPtr35[uVal40 * 6] - fVal1;
                      fPtr38 = fPtr35 + uVal40 * 6;
                      fVal11 = fPtr35[uVal40 * 6 + 1] - fVal2;
                      fVal10 = fPtr38[2] - fVal3;
                      apfStack_328[iVal42] = fPtr38;
                      fVal9 = fVal8 * fVal4 + fVal11 * fVal5 + fVal10 * fVal6;
                      if ((fVal10 * fVal10 + fVal11 * fVal11 + fVal8 * fVal8) -
                          fVal9 * fVal9 * fVal7 <= fPtr38[3] * fPtr38[3]) {
                        if (stackF_4e4 <= fPtr38[3] + *fPtr38) {
                          if (stackF_4e0 <= fPtr38[1] + fPtr38[3]) {
                            if (stackF_4dc <= fPtr38[2] + fPtr38[3]) {
                              if (*fPtr38 - fPtr38[3] <= stackF_4f0) {
                                if ((fPtr38[1] - fPtr38[3] <= stackF_4ec) &&
                                   (fPtr38[2] - fPtr38[3] <= stackF_4e8)) break;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  uVal14 = *(uint16_t *)(fPtr38 + 5);
                  bVal32 = false;
                  if (uVal14 != 0) {
                    fPtrPtr36 = apfStack_328 + iVal42;
                    while( true ) {
                      uVal40 = (uint32_t)uVal14;
                      fPtrPtr36 = fPtrPtr36 + 1;
                      iVal42 = iVal42 + 1;
                      fVal8 = fPtr35[uVal40 * 6] - fVal1;
                      fPtr38 = fPtr35 + uVal40 * 6;
                      fVal11 = fPtr35[uVal40 * 6 + 1] - fVal2;
                      fVal10 = fPtr38[2] - fVal3;
                      *fPtrPtr36 = fPtr38;
                      fVal9 = fVal8 * fVal4 + fVal11 * fVal5 + fVal10 * fVal6;
                      if (((((fPtr38[3] * fPtr38[3] <
                              (fVal10 * fVal10 + fVal11 * fVal11 + fVal8 * fVal8) -
                              fVal9 * fVal9 * fVal7) || (fPtr38[3] + *fPtr38 < stackF_4e4)) ||
                           (fPtr38[1] + fPtr38[3] < stackF_4e0)) ||
                          ((fPtr38[2] + fPtr38[3] < stackF_4dc ||
                           (stackF_4f0 < *fPtr38 - fPtr38[3])))) ||
                         (stackF_4ec < fPtr38[1] - fPtr38[3])) break;
                      if ((stackF_4e8 < fPtr38[2] - fPtr38[3]) ||
                         (uVal14 = *(uint16_t *)(fPtr38 + 5), uVal14 == 0)) break;
                    }
                    stackI_518 = iVal42;
                  }
                } while (*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)fPtr38 + 0x12)) == 0);
                uVal40 = (uint32_t)*(uint16_t *)(fPtr38 + 4);
                stackUPtr_474 = (uint16_t *)(ptrVal34[4] + uVal40 * 8);
              } while (*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)fPtr38 + 0x12)) + uVal40 <= uVal40);
              do {
                fPtr37 = (float *)(stackI_420 + (uint32_t)*stackUPtr_474 * 0xc);
                fPtr39 = (float *)(stackI_420 + (uint32_t)stackUPtr_474[1] * 0xc);
                fPtr43 = (float *)(stackI_420 + (uint32_t)stackUPtr_474[2] * 0xc);
                if ((stackF_4e4 <= *(float *)(stackI_420 + (uint32_t)*stackUPtr_474 * 0xc)) ||
                   (stackF_4e4 <= *fPtr39)) {
label_004e1fe0:
                  if ((fPtr37[1] < stackF_4e0) && (fPtr39[1] < stackF_4e0)) {
                    if (fPtr43[1] < stackF_4e0) goto label_004e2532;
                  }
                  if ((fPtr37[2] < stackF_4dc) && (fPtr39[2] < stackF_4dc)) {
                    if (fPtr43[2] < stackF_4dc) goto label_004e2532;
                  }
                  if ((stackF_4f0 < *fPtr37) && (stackF_4f0 < *fPtr39)) {
                    if (stackF_4f0 < *fPtr43) goto label_004e2532;
                  }
                  if ((stackF_4ec < fPtr37[1]) && (stackF_4ec < fPtr39[1])) {
                    if (stackF_4ec < fPtr43[1]) goto label_004e2532;
                  }
                  if ((stackF_4e8 < fPtr37[2]) && (stackF_4e8 < fPtr39[2])) {
                    if (stackF_4e8 < fPtr43[2]) goto label_004e2532;
                  }
                  fVal8 = *fPtr43 - *fPtr37;
                  fVal9 = fPtr43[1] - fPtr37[1];
                  fVal10 = fPtr43[2] - fPtr37[2];
                  fVal11 = *fPtr39 - *fPtr37;
                  fVal12 = fPtr39[1] - fPtr37[1];
                  fVal20 = fPtr39[2] - fPtr37[2];
                  fVal21 = fVal20 * fVal9 - fVal12 * fVal10;
                  fVal22 = fVal20 * fVal8 - fVal11 * fVal10;
                  stackF_450 = -fVal22;
                  fVal23 = fVal12 * fVal8 - fVal11 * fVal9;
                  stackF_454 = fVal21;
                  stackF_44c = fVal23;
                  if (*(char *)(arg1 + 0x5b5) != '\0') {
                    stackF_454 = -fVal21;
                    stackF_450 = -stackF_450;
                    stackF_44c = -fVal23;
                  }
                  fVal24 = stackF_454 * fVal4 + stackF_450 * fVal5 + stackF_44c * fVal6;
                  if (fVal24 != 0.0) {
                    fVal25 = ((*fPtr37 - fVal1) * stackF_454 +
                             (fPtr37[1] - fVal2) * stackF_450 + (fPtr37[2] - fVal3) * stackF_44c)
                             / fVal24;
                    if (0.0 <= fVal25) {
                      if (fVal25 <= 1.0) {
                        fVal26 = fVal25 * fVal4 + fVal1;
                        fVal27 = fVal25 * fVal5 + fVal2;
                        fVal28 = fVal25 * fVal6 + fVal3;
                        if (0.0 <= stackF_454) {
                          stackF_364 = stackF_454;
                        }
                        else {
                          stackF_364 = -stackF_454;
                        }
                        if (stackF_450 < 0.0) {
                          stackF_450 = -stackF_450;
                        }
                        if (stackF_44c < 0.0) {
                          stackF_44c = -stackF_44c;
                        }
                        if ((stackF_364 <= stackF_450) || (stackF_364 <= stackF_44c)) {
                          if (stackF_450 <= stackF_44c) {
                            if (fVal23 != 0.0) {
                              fVal21 = ((fVal27 - fPtr37[1]) * fVal8 - fVal9 * (fVal26 - *fPtr37))
                                       / fVal23;
                              if ((0.0 <= fVal21) && (fVal21 <= 1.0)) {
                                fVal10 = fVal8;
                                if (fVal8 < 0.0) {
                                  fVal10 = -fVal8;
                                }
                                fVal20 = fVal9;
                                if (fVal9 < 0.0) {
                                  fVal20 = -fVal9;
                                }
                                if (fVal10 <= fVal20) {
                                  if (fVal9 == 0.0) goto label_004e2532;
                                  fVal9 = ((fVal27 - fPtr37[1]) - fVal12 * fVal21) / fVal9;
                                }
                                else {
                                  fVal9 = ((fVal26 - *fPtr37) - fVal11 * fVal21) / fVal8;
                                }
                                if (0.0 <= fVal9) {
                                  fVal8 = fVal9 + fVal21;
                                  goto joined_r0x004e2686;
                                }
                              }
                            }
                          }
                          else if (fVal22 != 0.0) {
                            stackF_504 = fVal28 - fPtr37[2];
                            fVal21 = (stackF_504 * fVal8 - fVal10 * (fVal26 - *fPtr37)) / fVal22;
                            if ((0.0 <= fVal21) && (fVal21 <= 1.0)) {
                              fVal9 = fVal8;
                              if (fVal8 < 0.0) {
                                fVal9 = -fVal8;
                              }
                              fVal12 = fVal10;
                              if (fVal10 < 0.0) {
                                fVal12 = -fVal10;
                              }
                              if (fVal9 <= fVal12) goto label_004e24e6;
                              fVal9 = ((fVal26 - *fPtr37) - fVal11 * fVal21) / fVal8;
                              goto label_004e250c;
                            }
                          }
                        }
                        else if (fVal21 != 0.0) {
                          stackF_504 = fVal28 - fPtr37[2];
                          fVal21 = (fVal9 * stackF_504 - fVal10 * (fVal27 - fPtr37[1])) / fVal21;
                          if (0.0 <= fVal21) {
                            if (fVal21 <= 1.0) {
                              fVal8 = fVal9;
                              if (fVal9 < 0.0) {
                                fVal8 = -fVal9;
                              }
                              fVal11 = fVal10;
                              if (fVal10 < 0.0) {
                                fVal11 = -fVal10;
                              }
                              if (fVal8 <= fVal11) {
label_004e24e6:
                                if (fVal10 == 0.0) goto label_004e2532;
                                fVal9 = (stackF_504 - fVal20 * fVal21) / fVal10;
                              }
                              else {
                                fVal9 = ((fVal27 - fPtr37[1]) - fVal12 * fVal21) / fVal9;
                              }
label_004e250c:
                              if (0.0 <= fVal9) {
                                fVal8 = fVal9 + fVal21;
joined_r0x004e2686:
                                if (fVal8 <= 1.0) {
                                  iVal42 = Qvm_GetArgLine(iVal15,stackUPtr_474,fVal9,fVal21);
                                  if (iVal42 == 0) {
                                    dVal13 = (double)(fVal25 * (float)fVal45);
                                    bVal17 = fVal24 < 0.0;
                                    if ((stackC_519 != '\0') && (stackU_480 <= dVal13 + 0.1)) {
                                      if (stackU_480 <= dVal13) {
                                        if ((stackU_480 <= dVal13 - 0.1) || (!bVal17))
                                        goto label_004e2532;
                                      }
                                      else if (bVal17) goto label_004e2755;
                                      if (local_531) goto label_004e2532;
                                    }
label_004e2755:
                                    bVal33 = true;
                                    stackC_519 = '\x01';
                                    stackUPtr_410 = stackUPtr_474;
                                    if (fVal26 <= fVal1) {
                                      stackF_4e4 = fVal26;
                                    }
                                    else {
                                      stackF_4e4 = fVal1;
                                    }
                                    stackF_4e4 = stackF_4e4 - 0.1;
                                    if (fVal27 <= fVal2) {
                                      stackF_4e0 = fVal27;
                                    }
                                    else {
                                      stackF_4e0 = fVal2;
                                    }
                                    stackF_4e0 = stackF_4e0 - 0.1;
                                    if (fVal28 <= fVal3) {
                                      stackF_4dc = fVal28;
                                    }
                                    else {
                                      stackF_4dc = fVal3;
                                    }
                                    stackF_4dc = stackF_4dc - 0.1;
                                    if (fVal1 <= fVal26) {
                                      stackF_4f0 = fVal26;
                                    }
                                    else {
                                      stackF_4f0 = fVal1;
                                    }
                                    stackF_4f0 = stackF_4f0 + 0.1;
                                    if (fVal2 <= fVal27) {
                                      stackF_4ec = fVal27;
                                    }
                                    else {
                                      stackF_4ec = fVal2;
                                    }
                                    stackF_4ec = stackF_4ec + 0.1;
                                    stackF_4fc = fVal26;
                                    stackF_4f8 = fVal27;
                                    stackF_4f4 = fVal28;
                                    stackU_480 = dVal13;
                                    local_531 = bVal17;
                                    if (fVal3 <= fVal28) {
                                      stackF_4e8 = fVal28 + 0.1;
                                    }
                                    else {
                                      stackF_4e8 = fVal3 + 0.1;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                else if (stackF_4e4 <= *fPtr43) goto label_004e1fe0;
label_004e2532:
                uVal40 = uVal40 + 1;
                stackUPtr_474 = stackUPtr_474 + 4;
              } while ((int32_t)uVal40 <
                       (int32_t)((uint32_t)*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)fPtr38 + 0x12)) + (uint32_t)*(uint16_t *)(fPtr38 + 4)
                            ));
              iVal42 = stackI_518;
              goto label_004e1ca8;
            }
          }
          else {
            bVal32 = true;
            stackI_518 = 0;
            fPtr35 = (float *)ptrVal34[7];
            fVal45 = (long double)*local_448 - (long double)*(double *)(arg1 + 0x20);
            fVal46 = (long double)local_448[1] - (long double)*(double *)(arg1 + 0x28);
            fVal47 = (long double)local_448[2] - (long double)*(double *)(arg1 + 0x30);
            fVal1 = (float)(fVal46 * (long double)*(float *)(arg1 + 0x530) +
                           fVal47 * (long double)*(float *)(arg1 + 0x534) +
                           fVal45 * (long double)*(float *)(arg1 + 0x52c));
            fVal2 = (float)(fVal47 * (long double)*(float *)(arg1 + 0x540) +
                           fVal45 * (long double)*(float *)(arg1 + 0x538) +
                           fVal46 * (long double)*(float *)(arg1 + 0x53c));
            fVal7 = (*(float *)(arg1 + 0xfc) + *(float *)(arg1 + 0x100)) * 0.5;
            fVal4 = fVal7 + (float)(fVal46 * (long double)*(float *)(arg1 + 0x524) +
                                   fVal47 * (long double)*(float *)(arg1 + 0x528) +
                                   fVal45 * (long double)*(float *)(arg1 + 0x520));
            fVal45 = (long double)*local_470 - (long double)*(double *)(arg1 + 0x20);
            fVal46 = (long double)local_470[1] - (long double)*(double *)(arg1 + 0x28);
            fVal47 = (long double)local_470[2] - (long double)*(double *)(arg1 + 0x30);
            fVal3 = (float)(fVal46 * (long double)*(float *)(arg1 + 0x530) +
                           fVal47 * (long double)*(float *)(arg1 + 0x534) +
                           fVal45 * (long double)*(float *)(arg1 + 0x52c));
            stackF_4f4 = (float)(fVal46 * (long double)*(float *)(arg1 + 0x53c) +
                                fVal47 * (long double)*(float *)(arg1 + 0x540) +
                                fVal45 * (long double)*(float *)(arg1 + 0x538));
            fVal7 = fVal7 + (float)(fVal46 * (long double)*(float *)(arg1 + 0x524) +
                                   fVal47 * (long double)*(float *)(arg1 + 0x528) +
                                   fVal45 * (long double)*(float *)(arg1 + 0x520));
            apfStack_198[0] = fPtr35;
            fVal45 = (long double)Vec3d_Distance(local_448,local_470);
            if (stackC_519 == '\0') {
              stackF_4e8 = stackF_4f4;
              stackF_4fc = fVal7;
              stackF_4f8 = fVal3;
            }
            else {
              fVal46 = (long double)*(double *)(local_494 + 2) - (long double)*(double *)(arg1 + 0x20);
              fVal47 = (long double)*(double *)(local_494 + 4) - (long double)*(double *)(arg1 + 0x28);
              fVal48 = (long double)*(double *)(local_494 + 6) - (long double)*(double *)(arg1 + 0x30);
              stackF_4fc = (float)(fVal46 * (long double)*(float *)(arg1 + 0x70) +
                                  fVal47 * (long double)*(float *)(arg1 + 0x7c) +
                                  fVal48 * (long double)*(float *)(arg1 + 0x88)) /
                           *(float *)(arg1 + 0x98);
              stackF_4f8 = (float)(fVal46 * (long double)*(float *)(arg1 + 0x74) +
                                  fVal47 * (long double)*(float *)(arg1 + 0x80) +
                                  fVal48 * (long double)*(float *)(arg1 + 0x8c)) /
                           *(float *)(arg1 + 0x98);
              stackF_4e8 = (float)(fVal46 * (long double)*(float *)(arg1 + 0x78) +
                                  fVal47 * (long double)*(float *)(arg1 + 0x84) +
                                  fVal48 * (long double)*(float *)(arg1 + 0x90)) /
                           *(float *)(arg1 + 0x98);
              fVal8 = stackF_4f8 - fVal1;
              fVal6 = stackF_4fc - fVal4;
              fVal5 = stackF_4e8 - fVal2;
              stackU_480 = (double)SQRT(fVal5 * fVal5 + fVal8 * fVal8 + fVal6 * fVal6);
            }
            if (stackF_4fc <= fVal4) {
              stackF_4e4 = stackF_4fc;
            }
            else {
              stackF_4e4 = fVal4;
            }
            stackF_4e4 = stackF_4e4 - 0.1;
            if (stackF_4f8 <= fVal1) {
              stackF_4e0 = stackF_4f8;
            }
            else {
              stackF_4e0 = fVal1;
            }
            stackF_4e0 = stackF_4e0 - 0.1;
            if (stackF_4e8 <= fVal2) {
              stackF_4dc = stackF_4e8;
            }
            else {
              stackF_4dc = fVal2;
            }
            stackF_4dc = stackF_4dc - 0.1;
            if (stackF_4fc < fVal4) {
              stackF_4fc = fVal4;
            }
            stackF_4f0 = stackF_4fc + 0.1;
            if (stackF_4f8 < fVal1) {
              stackF_4f8 = fVal1;
            }
            stackF_4ec = stackF_4f8 + 0.1;
            if (stackF_4e8 < fVal2) {
              stackF_4e8 = fVal2;
            }
            stackF_4e8 = stackF_4e8 + 0.1;
            fVal5 = fVal3 - fVal1;
            fVal6 = fVal7 - fVal4;
            fVal9 = stackF_4f4 - fVal2;
            fVal8 = 1.0 / (fVal5 * fVal5 + fVal6 * fVal6 + fVal9 * fVal9);
            fPtr38 = fPtr35;
            stackF_4fc = fVal7;
            stackF_4f8 = fVal3;
            if (ptrVal34[3] != 0) {
              do {
                iVal42 = stackI_518;
label_004e2f40:
                do {
                  if (!bVal32) {
                    if (*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)fPtr38 + 0x16)) == 0) {
                      stackI_518 = iVal42 + -1;
                      if (stackI_518 < 0) {
                        if (bVal33) {
                          stackF_4fc = stackF_4fc -
                                       (*(float *)(arg1 + 0xfc) + *(float *)(arg1 + 0x100)) *
                                       0.5;
                          stackF_334 = stackF_4fc * *(float *)(arg1 + 0x70) +
                                       stackF_4f8 * *(float *)(arg1 + 0x74) +
                                       stackF_4f4 * *(float *)(arg1 + 0x78);
                          stackF_330 = stackF_4fc * *(float *)(arg1 + 0x7c) +
                                       stackF_4f8 * *(float *)(arg1 + 0x80) +
                                       stackF_4f4 * *(float *)(arg1 + 0x84);
                          stackD_358 = (double)(stackF_334 + (float)*(double *)(arg1 + 0x20));
                          stackD_350 = (double)(stackF_330 + (float)*(double *)(arg1 + 0x28));
                          stackD_348 = (double)(stackF_4fc * *(float *)(arg1 + 0x88) +
                                                stackF_4f8 * *(float *)(arg1 + 0x8c) +
                                                stackF_4f4 * *(float *)(arg1 + 0x90) +
                                               (float)*(double *)(arg1 + 0x30));
                          fVal45 = (long double)Vec3d_Distance(local_448,&stackD_358);
                          stackU_480 = (double)fVal45;
                          if ((local_494[0x16] == 0) || (stackU_480 < *(double *)(local_494 + 0x18))
                             ) {
                            fPtr35 = (float *)((uint32_t)*stackUPtr_410 * 0x10 + iVal16);
                            fPtr38 = (float *)((uint32_t)stackUPtr_410[1] * 0x10 + iVal16);
                            fPtr37 = (float *)((uint32_t)stackUPtr_410[2] * 0x10 + iVal16);
                            uVal14 = *(uint16_t *)(ptrVal34[6] + (uint32_t)stackUPtr_410[3] * 0xc + 8);
                            if (uVal14 == 0xffff) {
                              uVal40 = *(uint32_t *)(*(int32_t *)(arg1 + 0x68) + 0xd40);
                            }
                            else {
                              uVal40 = *(uint32_t *)(*(int32_t *)(arg1 + 0x68) + 0xd3c + (uint32_t)uVal14 * 4
                                                );
                            }
                            fVal1 = *fPtr37 - *fPtr35;
                            fVal2 = fPtr37[1] - fPtr35[1];
                            fVal4 = fPtr37[2] - fPtr35[2];
                            fVal5 = *fPtr38 - *fPtr35;
                            fVal6 = fPtr38[1] - fPtr35[1];
                            fVal8 = fPtr38[2] - fPtr35[2];
                            fVal7 = fVal2 * *(float *)(arg1 + 0x74) +
                                    fVal1 * *(float *)(arg1 + 0x70) +
                                    fVal4 * *(float *)(arg1 + 0x78);
                            fVal3 = fVal2 * *(float *)(arg1 + 0x80) +
                                    fVal1 * *(float *)(arg1 + 0x7c) +
                                    fVal4 * *(float *)(arg1 + 0x84);
                            fVal1 = fVal2 * *(float *)(arg1 + 0x8c) +
                                    fVal1 * *(float *)(arg1 + 0x88) +
                                    fVal4 * *(float *)(arg1 + 0x90);
                            fVal4 = fVal6 * *(float *)(arg1 + 0x74) +
                                    fVal5 * *(float *)(arg1 + 0x70) +
                                    fVal8 * *(float *)(arg1 + 0x78);
                            fVal9 = fVal6 * *(float *)(arg1 + 0x80) +
                                    fVal5 * *(float *)(arg1 + 0x7c) +
                                    fVal8 * *(float *)(arg1 + 0x84);
                            fVal2 = fVal6 * *(float *)(arg1 + 0x8c) +
                                    fVal5 * *(float *)(arg1 + 0x88) +
                                    fVal8 * *(float *)(arg1 + 0x90);
                            fPtr35 = (float *)(local_494 + 0xe);
                            *fPtr35 = fVal2 * fVal3 - fVal9 * fVal1;
                            local_494[0xf] = (int32_t)-(fVal2 * fVal7 - fVal4 * fVal1);
                            local_494[0x10] = (int32_t)(fVal9 * fVal7 - fVal4 * fVal3);
                            if (*(char *)(arg1 + 0x5b5) != '\0') {
                              *fPtr35 = -*fPtr35;
                              local_494[0xf] = (int32_t)-(float)local_494[0xf];
                              local_494[0x10] = (int32_t)-(float)local_494[0x10];
                            }
                            local_494[0xb] = (int32_t)*fPtr35;
                            local_494[0xc] = local_494[0xf];
                            local_494[0xd] = local_494[0x10];
                            local_494[8] = (int32_t)(float)((long double)stackD_358 -
                                                       (long double)*(double *)(arg1 + 0x20));
                            local_494[9] = (int32_t)(float)((long double)stackD_350 -
                                                       (long double)*(double *)(arg1 + 0x28));
                            dVal13 = *(double *)(arg1 + 0x30);
                            dPtr41 = &stackD_358;
                            ptrVal44 = local_494 + 2;
                            for (iVal42 = 6; iVal42 != 0; iVal42 = iVal42 + -1) {
                              *ptrVal44 = *(int32_t *)dPtr41;
                              dPtr41 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr41 + 4));
                              ptrVal44 = ptrVal44 + 1;
                            }
                            local_494[10] = (int32_t)(float)((long double)stackD_348 - (long double)dVal13);
                            *local_494 = arg1;
                            local_494[0x13] = -(uint32_t)local_531 & uVal40;
                            local_494[0x14] = ~-(uint32_t)local_531 & uVal40;
                            local_494[0x15] = 1;
                            local_494[0x16] = 1;
                            *(double *)(local_494 + 0x18) = stackU_480;
                            local_494[0x12] = (int32_t)stackUPtr_410 - ptrVal34[4] >> 3;
                          }
                        }
                        goto label_004e3f23;
                      }
                      fPtr38 = apfStack_198[stackI_518];
                      iVal42 = stackI_518;
                      goto label_004e2f40;
                    }
                    uVal40 = (uint32_t)*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)fPtr38 + 0x16));
                    fVal3 = fPtr35[uVal40 * 6] - fVal4;
                    fPtr38 = fPtr35 + uVal40 * 6;
                    fVal11 = fPtr35[uVal40 * 6 + 1] - fVal1;
                    fVal10 = fPtr38[2] - fVal2;
                    apfStack_198[iVal42] = fPtr38;
                    fVal7 = fVal10 * fVal9 + fVal3 * fVal6 + fVal11 * fVal5;
                    if ((((fPtr38[3] * fPtr38[3] <
                           (fVal10 * fVal10 + fVal11 * fVal11 + fVal3 * fVal3) -
                           fVal7 * fVal7 * fVal8) || (*fPtr38 + fPtr38[3] < stackF_4e4)) ||
                        (fPtr38[1] + fPtr38[3] < stackF_4e0)) ||
                       (((fPtr38[2] + fPtr38[3] < stackF_4dc ||
                         (stackF_4f0 < *fPtr38 - fPtr38[3])) ||
                        ((stackF_4ec < fPtr38[1] - fPtr38[3] ||
                         (stackF_4e8 < fPtr38[2] - fPtr38[3])))))) goto label_004e2f40;
                  }
                  uVal14 = *(uint16_t *)(fPtr38 + 5);
                  bVal32 = false;
                  if (uVal14 != 0) {
                    fPtrPtr36 = apfStack_198 + iVal42;
                    while( true ) {
                      uVal40 = (uint32_t)uVal14;
                      fPtrPtr36 = fPtrPtr36 + 1;
                      iVal42 = iVal42 + 1;
                      fVal3 = fPtr35[uVal40 * 6] - fVal4;
                      fPtr38 = fPtr35 + uVal40 * 6;
                      fVal11 = fPtr35[uVal40 * 6 + 1] - fVal1;
                      fVal10 = fPtr38[2] - fVal2;
                      *fPtrPtr36 = fPtr38;
                      fVal7 = fVal3 * fVal6 + fVal11 * fVal5 + fVal10 * fVal9;
                      if ((fPtr38[3] * fPtr38[3] <
                           (fVal10 * fVal10 + fVal11 * fVal11 + fVal3 * fVal3) -
                           fVal7 * fVal7 * fVal8) || (*fPtr38 + fPtr38[3] < stackF_4e4)) break;
                      if (((fPtr38[1] + fPtr38[3] < stackF_4e0) ||
                          (((fPtr38[2] + fPtr38[3] < stackF_4dc ||
                            (stackF_4f0 < *fPtr38 - fPtr38[3])) ||
                           (stackF_4ec < fPtr38[1] - fPtr38[3])))) ||
                         ((stackF_4e8 < fPtr38[2] - fPtr38[3] ||
                          (uVal14 = *(uint16_t *)(fPtr38 + 5), uVal14 == 0)))) break;
                    }
                    stackI_518 = iVal42;
                  }
                  if (*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)fPtr38 + 0x12)) == 0) goto label_004e2f40;
                  uVal40 = (uint32_t)*(uint16_t *)(fPtr38 + 4);
                  stackUPtr_474 = (uint16_t *)(ptrVal34[4] + uVal40 * 8);
                } while (*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)fPtr38 + 0x12)) + uVal40 <= uVal40);
                do {
                  fPtr37 = (float *)((uint32_t)*stackUPtr_474 * 0x10 + iVal16);
                  fPtr39 = (float *)((uint32_t)stackUPtr_474[1] * 0x10 + iVal16);
                  fPtr43 = (float *)((uint32_t)stackUPtr_474[2] * 0x10 + iVal16);
                  if ((stackF_4e4 <= *(float *)((uint32_t)*stackUPtr_474 * 0x10 + iVal16)) ||
                     (stackF_4e4 <= *fPtr39)) {
label_004e3271:
                    if ((fPtr37[1] < stackF_4e0) && (fPtr39[1] < stackF_4e0)) {
                      if (fPtr43[1] < stackF_4e0) goto label_004e37b1;
                    }
                    if ((fPtr37[2] < stackF_4dc) && (fPtr39[2] < stackF_4dc)) {
                      if (fPtr43[2] < stackF_4dc) goto label_004e37b1;
                    }
                    if ((stackF_4f0 < *fPtr37) && (stackF_4f0 < *fPtr39)) {
                      if (stackF_4f0 < *fPtr43) goto label_004e37b1;
                    }
                    if ((stackF_4ec < fPtr37[1]) && (stackF_4ec < fPtr39[1])) {
                      if (stackF_4ec < fPtr43[1]) goto label_004e37b1;
                    }
                    if ((stackF_4e8 < fPtr37[2]) && (stackF_4e8 < fPtr39[2])) {
                      if (stackF_4e8 < fPtr43[2]) goto label_004e37b1;
                    }
                    fVal3 = *fPtr43 - *fPtr37;
                    fVal7 = fPtr43[1] - fPtr37[1];
                    fVal10 = fPtr43[2] - fPtr37[2];
                    fVal11 = *fPtr39 - *fPtr37;
                    fVal12 = fPtr39[1] - fPtr37[1];
                    fVal20 = fPtr39[2] - fPtr37[2];
                    fVal21 = fVal20 * fVal7 - fVal12 * fVal10;
                    fVal22 = fVal20 * fVal3 - fVal11 * fVal10;
                    fVal23 = -fVal22;
                    fVal24 = fVal12 * fVal3 - fVal11 * fVal7;
                    fVal25 = fVal21 * fVal6 + fVal23 * fVal5 + fVal24 * fVal9;
                    if (fVal25 != 0.0) {
                      fVal26 = ((fPtr37[1] - fVal1) * fVal23 +
                               (fPtr37[2] - fVal2) * fVal24 + (*fPtr37 - fVal4) * fVal21) / fVal25
                      ;
                      if (0.0 <= fVal26) {
                        if (fVal26 <= 1.0) {
                          fVal27 = fVal26 * fVal6 + fVal4;
                          fVal28 = fVal26 * fVal5 + fVal1;
                          fVal29 = fVal26 * fVal9 + fVal2;
                          if (0.0 <= fVal21) {
                            stackF_340 = fVal21;
                          }
                          else {
                            stackF_340 = -fVal21;
                          }
                          if (fVal23 < 0.0) {
                            fVal23 = -fVal23;
                          }
                          fVal30 = fVal24;
                          if (fVal24 < 0.0) {
                            fVal30 = -fVal24;
                          }
                          if ((stackF_340 <= fVal23) || (stackF_340 <= fVal30)) {
                            if (fVal23 <= fVal30) {
                              if (fVal24 != 0.0) {
                                fVal21 = ((fVal28 - fPtr37[1]) * fVal3 -
                                         (fVal27 - *fPtr37) * fVal7) / fVal24;
                                if ((0.0 <= fVal21) && (fVal21 <= 1.0)) {
                                  fVal10 = fVal3;
                                  if (fVal3 < 0.0) {
                                    fVal10 = -fVal3;
                                  }
                                  fVal20 = fVal7;
                                  if (fVal7 < 0.0) {
                                    fVal20 = -fVal7;
                                  }
                                  if (fVal10 <= fVal20) {
                                    if (fVal7 == 0.0) goto label_004e37b1;
                                    fVal7 = ((fVal28 - fPtr37[1]) - fVal12 * fVal21) / fVal7;
                                  }
                                  else {
                                    fVal7 = ((fVal27 - *fPtr37) - fVal11 * fVal21) / fVal3;
                                  }
                                  if (0.0 <= fVal7) {
                                    fVal3 = fVal7 + fVal21;
                                    goto joined_r0x004e3915;
                                  }
                                }
                              }
                            }
                            else if (fVal22 != 0.0) {
                              stackF_514 = fVal29 - fPtr37[2];
                              fVal21 = (stackF_514 * fVal3 - (fVal27 - *fPtr37) * fVal10) / fVal22;
                              if ((0.0 <= fVal21) && (fVal21 <= 1.0)) {
                                fVal7 = fVal3;
                                if (fVal3 < 0.0) {
                                  fVal7 = -fVal3;
                                }
                                fVal12 = fVal10;
                                if (fVal10 < 0.0) {
                                  fVal12 = -fVal10;
                                }
                                if (fVal7 <= fVal12) goto label_004e375f;
                                fVal7 = ((fVal27 - *fPtr37) - fVal11 * fVal21) / fVal3;
                                goto label_004e378b;
                              }
                            }
                          }
                          else if (fVal21 != 0.0) {
                            stackF_514 = fVal29 - fPtr37[2];
                            fVal21 = (stackF_514 * fVal7 - (fVal28 - fPtr37[1]) * fVal10) / fVal21;
                            if (0.0 <= fVal21) {
                              if (fVal21 <= 1.0) {
                                fVal3 = fVal7;
                                if (fVal7 < 0.0) {
                                  fVal3 = -fVal7;
                                }
                                fVal11 = fVal10;
                                if (fVal10 < 0.0) {
                                  fVal11 = -fVal10;
                                }
                                if (fVal3 <= fVal11) {
label_004e375f:
                                  if (fVal10 == 0.0) goto label_004e37b1;
                                  fVal7 = (stackF_514 - fVal20 * fVal21) / fVal10;
                                }
                                else {
                                  fVal7 = ((fVal28 - fPtr37[1]) - fVal12 * fVal21) / fVal7;
                                }
label_004e378b:
                                if (0.0 <= fVal7) {
                                  fVal3 = fVal7 + fVal21;
joined_r0x004e3915:
                                  if (fVal3 <= 1.0) {
                                    iVal42 = Qvm_GetArgLine(iVal15,stackUPtr_474,fVal7,fVal21);
                                    if (iVal42 == 0) {
                                      dVal13 = (double)(fVal26 * (float)fVal45);
                                      bVal17 = fVal25 < 0.0;
                                      if ((stackC_519 != '\0') && (stackU_480 <= dVal13 + 0.1)) {
                                        if (stackU_480 <= dVal13) {
                                          if ((stackU_480 <= dVal13 - 0.1) || (!bVal17))
                                          goto label_004e37b1;
                                        }
                                        else if (bVal17) goto label_004e39e4;
                                        if (local_531) goto label_004e37b1;
                                      }
label_004e39e4:
                                      bVal33 = true;
                                      stackC_519 = '\x01';
                                      stackUPtr_410 = stackUPtr_474;
                                      if (fVal27 <= fVal4) {
                                        stackF_4e4 = fVal27;
                                      }
                                      else {
                                        stackF_4e4 = fVal4;
                                      }
                                      stackF_4e4 = stackF_4e4 - 0.1;
                                      if (fVal28 <= fVal1) {
                                        stackF_4e0 = fVal28;
                                      }
                                      else {
                                        stackF_4e0 = fVal1;
                                      }
                                      stackF_4e0 = stackF_4e0 - 0.1;
                                      if (fVal29 <= fVal2) {
                                        stackF_4dc = fVal29;
                                      }
                                      else {
                                        stackF_4dc = fVal2;
                                      }
                                      stackF_4dc = stackF_4dc - 0.1;
                                      if (fVal4 <= fVal27) {
                                        stackF_4f0 = fVal27;
                                      }
                                      else {
                                        stackF_4f0 = fVal4;
                                      }
                                      stackF_4f0 = stackF_4f0 + 0.1;
                                      if (fVal1 <= fVal28) {
                                        stackF_4ec = fVal28;
                                      }
                                      else {
                                        stackF_4ec = fVal1;
                                      }
                                      stackF_4ec = stackF_4ec + 0.1;
                                      stackF_4fc = fVal27;
                                      stackF_4f8 = fVal28;
                                      stackF_4f4 = fVal29;
                                      stackU_480 = dVal13;
                                      local_531 = bVal17;
                                      if (fVal2 <= fVal29) {
                                        stackF_4e8 = fVal29 + 0.1;
                                      }
                                      else {
                                        stackF_4e8 = fVal2 + 0.1;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  else if (stackF_4e4 <= *fPtr43) goto label_004e3271;
label_004e37b1:
                  uVal40 = uVal40 + 1;
                  stackUPtr_474 = stackUPtr_474 + 4;
                } while ((int32_t)uVal40 <
                         (int32_t)((uint32_t)*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)fPtr38 + 0x12)) +
                              (uint32_t)*(uint16_t *)(fPtr38 + 4)));
              } while( true );
            }
          }
label_004e3f23:
          local_3f8 = local_3f8 + 1;
          local_448 = local_448 + 3;
          local_470 = local_470 + 3;
          local_494 = local_494 + 0x1c;
        } while (local_3f8 < (int32_t)arg2[2]);
      }
    }
  }
  return;
}
