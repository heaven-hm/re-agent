/*
 * Project I.G.I. (2000) - decompiled function 004C1840
 *
 * Name      : RigidDynCubeObj_LineHit
 * Module    : anim
 * Signature : uint32_t RigidDynCubeObj_LineHit(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t RigidDynCubeObj_LineHit(int32_t arg1, uint32_t *arg2)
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
  double dVal14;
  uint16_t uVal15;
  int32_t iVal16;
  int32_t iVal17;
  bool bVal18;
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
  float fVal30;
  double dVal31;
  bool bVal32;
  bool bVal33;
  bool bVal34;
  int32_t * ptrVal35;
  float * fPtr36;
  float * fPtr37;
  float * fPtr38;
  float ** fPtrPtr39;
  float * fPtr40;
  float * fPtr41;
  int32_t iVal42;
  int32_t * ptrVal43;
  uint32_t uVal44;
  long double fVal45;
  long double fVal46;
  long double fVal47;
  bool local_2f5;
  char stackC_2e9;
  char stackC_2d9;
  float stackF_2d8;
  float stackF_2d4;
  float stackF_2d0;
  uint16_t * stackUPtr_2b8;
  int32_t stackI_2b4;
  float stackF_2a0;
  float stackF_278;
  float stackF_274;
  float stackF_270;
  float stackF_26c;
  float stackF_268;
  float stackF_264;
  double * local_260;
  double * local_240;
  uint64_t stackU_230;
  uint16_t * stackUPtr_228;
  int32_t local_214;
  float stackF_1d4;
  float stackF_1d0;
  float stackF_1bc;
  float * apfStack_198 [101];

  local_240 = (double *)*arg2;
  local_260 = (double *)arg2[1];
  ptrVal43 = (int32_t *)arg2[8];
  if ((*(int32_t *)(arg1 + 0x6c) != 0) && (*(int32_t *)(arg1 + 0xa4) != -1)) {
    iVal16 = *(int32_t *)(*(int32_t *)(arg1 + 0x6c) + *(int32_t *)(arg1 + 0xa4) * 4);
    iVal17 = *(int32_t *)(*(int32_t *)(iVal16 + 0xc) + 0xc);
    if ((*(int32_t *)(iVal17 + 0x28) == 0) &&
       ((ptrVal35 = (int32_t *)(arg2[5] * 0x20 + *(int32_t *)(iVal17 + 0x2c)), ptrVal35 != (int32_t *)0x0 &&
        (*ptrVal35 != 0)))) {
      iVal17 = ptrVal35[5];
      if (((*(uint8_t *)(arg2 + 3) == 0xff) ||
          (((CodePointer *)(&globalData_00a96ae0)
                    [(uint32_t)*(uint8_t *)(arg2 + 3) * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)] ==
            (CodePointer *)0x0 ||
           ((*(CodePointer *)(&globalData_00a96ae0)
                      [(uint32_t)*(uint8_t *)(arg2 + 3) * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)])
                      (arg1,arg2[4]), *(char *)arg2[4] != '\0')))) &&
         (local_214 = 0, 0 < (int32_t)arg2[2])) {
        do {
          bVal32 = true;
          if (ptrVal43[0x16] == 0) {
            local_2f5 = false;
          }
          else {
            local_2f5 = ptrVal43[0x13] != 0;
          }
          stackC_2d9 = (char)ptrVal43[0x16];
          fPtr38 = (float *)ptrVal35[7];
          bVal34 = false;
          stackI_2b4 = 0;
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
          apfStack_198[0] = fPtr38;
          fVal45 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
          fVal2 = (float)(fVal45 * (long double)fVal1);
          fVal45 = (long double)*(double *)(arg1 + 0x20) - fVal45 * (long double)fVal1;
          if (((((fVal45 <= (long double)*local_240) || (fVal45 <= (long double)*local_260)) &&
               ((fVal1 = fVal2 + (float)*(double *)(arg1 + 0x20), (float)*local_240 <= fVal1 ||
                ((float)*local_260 <= fVal1)))) &&
              (((fVal1 = (float)*(double *)(arg1 + 0x28) - fVal2, fVal1 <= (float)local_240[1] ||
                (fVal1 <= (float)local_260[1])) &&
               ((fVal1 = fVal2 + (float)*(double *)(arg1 + 0x28), (float)local_240[1] <= fVal1 ||
                ((float)local_260[1] <= fVal1)))))) &&
             (((fVal1 = (float)*(double *)(arg1 + 0x30) - fVal2, fVal1 <= (float)local_240[2] ||
               (fVal1 <= (float)local_260[2])) &&
              ((fVal2 = fVal2 + (float)*(double *)(arg1 + 0x30), (float)local_240[2] <= fVal2 ||
               ((float)local_260[2] <= fVal2)))))) {
            fVal45 = (long double)*local_240 - (long double)*(double *)(arg1 + 0x20);
            fVal46 = (long double)local_240[1] - (long double)*(double *)(arg1 + 0x28);
            fVal47 = (long double)local_240[2] - (long double)*(double *)(arg1 + 0x30);
            fVal1 = (float)(fVal46 * (long double)*(float *)(arg1 + 0x7c) +
                           fVal45 * (long double)*(float *)(arg1 + 0x70) +
                           fVal47 * (long double)*(float *)(arg1 + 0x88)) /
                    *(float *)(arg1 + 0x98);
            fVal2 = (float)(fVal46 * (long double)*(float *)(arg1 + 0x80) +
                           fVal45 * (long double)*(float *)(arg1 + 0x74) +
                           fVal47 * (long double)*(float *)(arg1 + 0x8c)) /
                    *(float *)(arg1 + 0x98);
            fVal4 = (float)(fVal46 * (long double)*(float *)(arg1 + 0x84) +
                           fVal45 * (long double)*(float *)(arg1 + 0x78) +
                           fVal47 * (long double)*(float *)(arg1 + 0x90)) /
                    *(float *)(arg1 + 0x98);
            fVal45 = (long double)*local_260 - (long double)*(double *)(arg1 + 0x20);
            fVal46 = (long double)local_260[1] - (long double)*(double *)(arg1 + 0x28);
            fVal47 = (long double)local_260[2] - (long double)*(double *)(arg1 + 0x30);
            fVal5 = (float)(fVal45 * (long double)*(float *)(arg1 + 0x70) +
                           fVal47 * (long double)*(float *)(arg1 + 0x88) +
                           fVal46 * (long double)*(float *)(arg1 + 0x7c)) /
                    *(float *)(arg1 + 0x98);
            fVal6 = (float)(fVal46 * (long double)*(float *)(arg1 + 0x80) +
                           fVal45 * (long double)*(float *)(arg1 + 0x74) +
                           fVal47 * (long double)*(float *)(arg1 + 0x8c)) /
                    *(float *)(arg1 + 0x98);
            fVal7 = (float)(fVal45 * (long double)*(float *)(arg1 + 0x78) +
                           fVal47 * (long double)*(float *)(arg1 + 0x90) +
                           fVal46 * (long double)*(float *)(arg1 + 0x84)) /
                    *(float *)(arg1 + 0x98);
            fVal8 = fVal7 - fVal4;
            fVal9 = fVal6 - fVal2;
            fVal11 = fVal5 - fVal1;
            fVal10 = fVal8 * fVal8 + fVal9 * fVal9 + fVal11 * fVal11;
            stackF_2d8 = fVal5;
            stackF_2d4 = fVal6;
            stackF_2d0 = fVal7;
            if (stackC_2d9 != '\0') {
              fVal45 = (long double)*(double *)(ptrVal43 + 2) - (long double)*(double *)(arg1 + 0x20);
              fVal46 = (long double)*(double *)(ptrVal43 + 4) - (long double)*(double *)(arg1 + 0x28);
              fVal3 = (float)((long double)*(double *)(ptrVal43 + 6) -
                             (long double)*(double *)(arg1 + 0x30));
              stackF_2d8 = (float)(fVal45 * (long double)*(float *)(arg1 + 0x70) +
                                  (long double)fVal3 * (long double)*(float *)(arg1 + 0x88) +
                                  fVal46 * (long double)*(float *)(arg1 + 0x7c)) /
                           *(float *)(arg1 + 0x98);
              stackF_2d4 = (float)(fVal46 * (long double)*(float *)(arg1 + 0x80) +
                                  fVal45 * (long double)*(float *)(arg1 + 0x74) +
                                  (long double)fVal3 * (long double)*(float *)(arg1 + 0x8c)) /
                           *(float *)(arg1 + 0x98);
              stackF_2d0 = (float)(fVal45 * (long double)*(float *)(arg1 + 0x78) +
                                  (long double)fVal3 * (long double)*(float *)(arg1 + 0x90) +
                                  fVal46 * (long double)*(float *)(arg1 + 0x84)) /
                           *(float *)(arg1 + 0x98);
              stackU_230 = (double)SQRT((stackF_2d0 - fVal4) * (stackF_2d0 - fVal4) +
                                        (stackF_2d4 - fVal2) * (stackF_2d4 - fVal2) +
                                        (stackF_2d8 - fVal1) * (stackF_2d8 - fVal1));
            }
            if (stackF_2d8 <= fVal1) {
              stackF_26c = stackF_2d8;
            }
            else {
              stackF_26c = fVal1;
            }
            stackF_26c = stackF_26c - 0.1;
            if (stackF_2d4 <= fVal2) {
              stackF_268 = stackF_2d4;
            }
            else {
              stackF_268 = fVal2;
            }
            stackF_268 = stackF_268 - 0.1;
            if (stackF_2d0 <= fVal4) {
              stackF_264 = stackF_2d0;
            }
            else {
              stackF_264 = fVal4;
            }
            stackF_264 = stackF_264 - 0.1;
            if (stackF_2d8 < fVal1) {
              stackF_2d8 = fVal1;
            }
            stackF_278 = stackF_2d8 + 0.1;
            if (stackF_2d4 < fVal2) {
              stackF_2d4 = fVal2;
            }
            stackF_274 = stackF_2d4 + 0.1;
            if (stackF_2d0 < fVal4) {
              stackF_2d0 = fVal4;
            }
            stackF_270 = stackF_2d0 + 0.1;
            fVal3 = 1.0 / fVal10;
            fPtr41 = fPtr38;
            stackF_2d8 = fVal5;
            stackF_2d4 = fVal6;
            stackF_2d0 = fVal7;
            if (ptrVal35[3] != 0) {
              do {
                do {
                  iVal42 = stackI_2b4;
label_004c1f5a:
                  do {
                    if (!bVal32) {
                      if (*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)fPtr41 + 0x16)) == 0) {
                        iVal42 = iVal42 + -1;
                        if (iVal42 < 0) {
                          if (bVal34) {
                            if (((*(int32_t *)(arg1 + 0x98) != 0x3f800000) ||
                                (*(int32_t *)(arg1 + 0x9c) != 0x3f800000)) ||
                               (*(int32_t *)(arg1 + 0xa0) != 0x3f800000)) {
                              dVal13 = (double)(fVal4 * *(float *)(arg1 + 0xa0) -
                                               stackF_2d0 * *(float *)(arg1 + 0xa0));
                              dVal14 = (double)(fVal2 * *(float *)(arg1 + 0x9c) -
                                               stackF_2d4 * *(float *)(arg1 + 0x9c));
                              dVal31 = (double)(fVal1 * *(float *)(arg1 + 0x98)) -
                                       (double)stackF_2d8 * (double)*(float *)(arg1 + 0x98);
                              stackU_230 = SQRT(dVal13 * dVal13 + dVal14 * dVal14 + dVal31 * dVal31)
                              ;
                            }
                            if ((ptrVal43[0x16] == 0) || (stackU_230 < *(double *)(ptrVal43 + 0x18)))
                            {
                              fPtr38 = (float *)((uint32_t)*stackUPtr_228 * 0x10 + iVal17);
                              fPtr41 = (float *)((uint32_t)stackUPtr_228[1] * 0x10 + iVal17);
                              fPtr36 = (float *)((uint32_t)stackUPtr_228[2] * 0x10 + iVal17);
                              uVal15 = *(uint16_t *)(ptrVal35[6] + (uint32_t)stackUPtr_228[3] * 0xc + 8);
                              if (uVal15 == 0xffff) {
                                uVal44 = *(uint32_t *)(*(int32_t *)(arg1 + 0x68) + 0xd40);
                              }
                              else {
                                uVal44 = *(uint32_t *)(*(int32_t *)(arg1 + 0x68) + 0xd3c +
                                                  (uint32_t)uVal15 * 4);
                              }
                              fVal1 = *fPtr36;
                              fVal2 = *fPtr38;
                              fVal4 = fPtr36[1];
                              fVal5 = fPtr38[1];
                              fVal6 = fPtr36[2];
                              fVal7 = fPtr38[2];
                              fVal8 = *fPtr41;
                              fVal9 = *fPtr38;
                              fVal10 = fPtr41[1];
                              fVal11 = fPtr38[1];
                              fVal3 = fPtr41[2];
                              fVal12 = fPtr38[2];
                              fPtr38 = (float *)(ptrVal43 + 0xe);
                              fVal19 = (fVal3 - fVal12) * (fVal4 - fVal5) -
                                       (fVal10 - fVal11) * (fVal6 - fVal7);
                              *fPtr38 = fVal19;
                              fVal6 = -((fVal3 - fVal12) * (fVal1 - fVal2) -
                                       (fVal8 - fVal9) * (fVal6 - fVal7));
                              ptrVal43[0xf] = (int32_t)fVal6;
                              fVal1 = (fVal10 - fVal11) * (fVal1 - fVal2) -
                                      (fVal8 - fVal9) * (fVal4 - fVal5);
                              ptrVal43[0x10] = (int32_t)fVal1;
                              ptrVal43[0xb] = (int32_t)fVal19;
                              ptrVal43[0xc] = (int32_t)fVal6;
                              ptrVal43[0xd] = (int32_t)fVal1;
                              fVal1 = *fPtr38;
                              fVal2 = *(float *)(arg1 + 0x7c);
                              fVal4 = *(float *)(arg1 + 0x84);
                              fVal5 = *(float *)(arg1 + 0x80);
                              fVal6 = *(float *)(arg1 + 0x90);
                              fVal7 = *(float *)(arg1 + 0x8c);
                              fVal8 = (float)ptrVal43[0xf];
                              fVal9 = *(float *)(arg1 + 0x88);
                              fVal10 = *fPtr38;
                              *fPtr38 = *(float *)(arg1 + 0x70) * *fPtr38 +
                                         *(float *)(arg1 + 0x74) * (float)ptrVal43[0xf] +
                                         *(float *)(arg1 + 0x78) * (float)ptrVal43[0x10];
                              ptrVal43[0xf] = (int32_t)(fVal5 * (float)ptrVal43[0xf] +
                                                  fVal4 * (float)ptrVal43[0x10] + fVal1 * fVal2);
                              ptrVal43[0x10] =
                                   (int32_t)(fVal9 * fVal10 +
                                        fVal7 * fVal8 + fVal6 * (float)ptrVal43[0x10]);
                              ptrVal43[8] = (int32_t)stackF_2d8;
                              ptrVal43[9] = (int32_t)stackF_2d4;
                              ptrVal43[10] = (int32_t)stackF_2d0;
                              stackF_2d8 = stackF_2d8 * *(float *)(arg1 + 0x98);
                              stackF_2d4 = stackF_2d4 * *(float *)(arg1 + 0x9c);
                              stackF_2d0 = stackF_2d0 * *(float *)(arg1 + 0xa0);
                              fVal1 = *(float *)(arg1 + 0x84);
                              fVal2 = *(float *)(arg1 + 0x7c);
                              fVal4 = *(float *)(arg1 + 0x80);
                              fVal5 = *(float *)(arg1 + 0x8c);
                              fVal6 = *(float *)(arg1 + 0x90);
                              fVal7 = *(float *)(arg1 + 0x88);
                              *(double *)(ptrVal43 + 2) =
                                   (double)(stackF_2d8 * *(float *)(arg1 + 0x70) +
                                            stackF_2d0 * *(float *)(arg1 + 0x78) +
                                            stackF_2d4 * *(float *)(arg1 + 0x74) +
                                           (float)*(double *)(arg1 + 0x20));
                              *(double *)(ptrVal43 + 4) =
                                   (double)(stackF_2d4 * fVal4 +
                                            stackF_2d8 * fVal2 + stackF_2d0 * fVal1 +
                                           (float)*(double *)(arg1 + 0x28));
                              dVal13 = *(double *)(arg1 + 0x30);
                              ptrVal43[0x14] = ~-(uint32_t)local_2f5 & uVal44;
                              ptrVal43[0x13] = -(uint32_t)local_2f5 & uVal44;
                              ptrVal43[0x18] = (int32_t)stackU_230;
                              *(double *)(ptrVal43 + 6) =
                                   (double)(stackF_2d8 * fVal7 +
                                            stackF_2d0 * fVal6 + stackF_2d4 * fVal5 + (float)dVal13)
                              ;
                              *ptrVal43 = arg1;
                              ptrVal43[0x15] = (int32_t)stackC_2e9;
                              ptrVal43[0x16] = 1;
                              ptrVal43[0x19] = igi_subpiece32((const void *)&(stackU_230), 4);
                              ptrVal43[0x12] = (int32_t)stackUPtr_228 - ptrVal35[4] >> 3;
                              ptrVal43[0x1a] = (int32_t)stackF_1d4;
                              ptrVal43[0x1b] = (int32_t)stackF_1d0;
                            }
                          }
                          goto label_004c2f3d;
                        }
                        fPtr41 = apfStack_198[iVal42];
                        stackI_2b4 = iVal42;
                        goto label_004c1f5a;
                      }
                      uVal44 = (uint32_t)*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)fPtr41 + 0x16));
                      fVal5 = fPtr38[uVal44 * 6] - fVal1;
                      fPtr41 = fPtr38 + uVal44 * 6;
                      fVal12 = fPtr38[uVal44 * 6 + 1] - fVal2;
                      fVal7 = fPtr41[2] - fVal4;
                      apfStack_198[iVal42] = fPtr41;
                      fVal6 = fVal5 * fVal11 + fVal12 * fVal9 + fVal7 * fVal8;
                      if (((fPtr41[3] * fPtr41[3] <
                            (fVal7 * fVal7 + fVal12 * fVal12 + fVal5 * fVal5) -
                            fVal6 * fVal6 * fVal3) || (fPtr41[3] + *fPtr41 < stackF_26c)) ||
                         ((fPtr41[1] + fPtr41[3] < stackF_268 ||
                          ((((fPtr41[2] + fPtr41[3] < stackF_264 ||
                             (stackF_278 < *fPtr41 - fPtr41[3])) ||
                            (stackF_274 < fPtr41[1] - fPtr41[3])) ||
                           (stackF_270 < fPtr41[2] - fPtr41[3])))))) goto label_004c1f5a;
                    }
                    uVal15 = *(uint16_t *)(fPtr41 + 5);
                    bVal32 = false;
                    if (uVal15 != 0) {
                      fPtrPtr39 = apfStack_198 + iVal42;
                      while( true ) {
                        uVal44 = (uint32_t)uVal15;
                        fPtrPtr39 = fPtrPtr39 + 1;
                        iVal42 = iVal42 + 1;
                        fVal7 = fPtr38[uVal44 * 6] - fVal1;
                        fPtr41 = fPtr38 + uVal44 * 6;
                        fVal12 = fPtr38[uVal44 * 6 + 1] - fVal2;
                        fVal5 = fPtr41[2] - fVal4;
                        *fPtrPtr39 = fPtr41;
                        fVal6 = fVal7 * fVal11 + fVal12 * fVal9 + fVal5 * fVal8;
                        if ((fPtr41[3] * fPtr41[3] <
                             (fVal12 * fVal12 + fVal7 * fVal7 + fVal5 * fVal5) -
                             fVal6 * fVal6 * fVal3) || (fPtr41[3] + *fPtr41 < stackF_26c)) break;
                        if ((((fPtr41[1] + fPtr41[3] < stackF_268) ||
                             ((fPtr41[2] + fPtr41[3] < stackF_264 ||
                              (stackF_278 < *fPtr41 - fPtr41[3])))) ||
                            (stackF_274 < fPtr41[1] - fPtr41[3])) ||
                           ((stackF_270 < fPtr41[2] - fPtr41[3] ||
                            (uVal15 = *(uint16_t *)(fPtr41 + 5), uVal15 == 0)))) break;
                      }
                      stackI_2b4 = iVal42;
                    }
                  } while (*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)fPtr41 + 0x12)) == 0);
                  uVal44 = (uint32_t)*(uint16_t *)(fPtr41 + 4);
                  stackUPtr_2b8 = (uint16_t *)(ptrVal35[4] + uVal44 * 8);
                } while (*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)fPtr41 + 0x12)) + uVal44 <= uVal44);
                do {
                  fPtr40 = (float *)((uint32_t)*stackUPtr_2b8 * 0x10 + iVal17);
                  fPtr36 = (float *)((uint32_t)stackUPtr_2b8[1] * 0x10 + iVal17);
                  fPtr37 = (float *)((uint32_t)stackUPtr_2b8[2] * 0x10 + iVal17);
                  if (*(int16_t *)(ptrVal35[6] + 4 + (uint32_t)stackUPtr_2b8[3] * 0xc) == -1) {
label_004c22b7:
                    if ((*fPtr40 < stackF_26c) && (*fPtr36 < stackF_26c)) {
                      if (*fPtr37 < stackF_26c) goto label_004c2824;
                    }
                    if ((fPtr40[1] < stackF_268) && (fPtr36[1] < stackF_268)) {
                      if (fPtr37[1] < stackF_268) goto label_004c2824;
                    }
                    if ((fPtr40[2] < stackF_264) && (fPtr36[2] < stackF_264)) {
                      if (fPtr37[2] < stackF_264) goto label_004c2824;
                    }
                    if ((stackF_278 < *fPtr40) && (stackF_278 < *fPtr36)) {
                      if (stackF_278 < *fPtr37) goto label_004c2824;
                    }
                    if ((stackF_274 < fPtr40[1]) && (stackF_274 < fPtr36[1])) {
                      if (stackF_274 < fPtr37[1]) goto label_004c2824;
                    }
                    if ((stackF_270 < fPtr40[2]) && (stackF_270 < fPtr36[2])) {
                      if (stackF_270 < fPtr37[2]) goto label_004c2824;
                    }
                    fVal5 = *fPtr37 - *fPtr40;
                    fVal6 = fPtr37[1] - fPtr40[1];
                    fVal7 = fPtr37[2] - fPtr40[2];
                    fVal12 = *fPtr36 - *fPtr40;
                    fVal19 = fPtr36[1] - fPtr40[1];
                    fVal20 = fPtr36[2] - fPtr40[2];
                    fVal21 = fVal20 * fVal6 - fVal19 * fVal7;
                    fVal22 = fVal20 * fVal5 - fVal12 * fVal7;
                    fVal23 = -fVal22;
                    fVal24 = fVal19 * fVal5 - fVal12 * fVal6;
                    fVal25 = fVal21 * fVal11 + fVal23 * fVal9 + fVal24 * fVal8;
                    if (fVal25 != 0.0) {
                      fVal26 = ((*fPtr40 - fVal1) * fVal21 +
                               (fPtr40[1] - fVal2) * fVal23 + (fPtr40[2] - fVal4) * fVal24) /
                               fVal25;
                      if (0.0 <= fVal26) {
                        if (fVal26 <= 1.0) {
                          fVal27 = fVal26 * fVal11 + fVal1;
                          fVal28 = fVal26 * fVal9 + fVal2;
                          fVal29 = fVal26 * fVal8 + fVal4;
                          if (0.0 <= fVal21) {
                            stackF_1bc = fVal21;
                          }
                          else {
                            stackF_1bc = -fVal21;
                          }
                          if (fVal23 < 0.0) {
                            fVal23 = -fVal23;
                          }
                          fVal30 = fVal24;
                          if (fVal24 < 0.0) {
                            fVal30 = -fVal24;
                          }
                          if ((stackF_1bc <= fVal23) || (stackF_1bc <= fVal30)) {
                            if (fVal23 <= fVal30) {
                              if (fVal24 != 0.0) {
                                fVal21 = ((fVal28 - fPtr40[1]) * fVal5 -
                                         (fVal27 - *fPtr40) * fVal6) / fVal24;
                                if ((0.0 <= fVal21) && (fVal21 <= 1.0)) {
                                  fVal7 = fVal5;
                                  if (fVal5 < 0.0) {
                                    fVal7 = -fVal5;
                                  }
                                  fVal20 = fVal6;
                                  if (fVal6 < 0.0) {
                                    fVal20 = -fVal6;
                                  }
                                  if (fVal7 <= fVal20) {
                                    if (fVal6 == 0.0) goto label_004c2824;
                                    fVal6 = ((fVal28 - fPtr40[1]) - fVal19 * fVal21) / fVal6;
                                  }
                                  else {
                                    fVal6 = ((fVal27 - *fPtr40) - fVal12 * fVal21) / fVal5;
                                  }
                                  if (0.0 <= fVal6) {
                                    fVal5 = fVal6 + fVal21;
                                    goto joined_r0x004c295f;
                                  }
                                }
                              }
                            }
                            else if (fVal22 != 0.0) {
                              stackF_2a0 = fVal29 - fPtr40[2];
                              fVal21 = (stackF_2a0 * fVal5 - (fVal27 - *fPtr40) * fVal7) / fVal22;
                              if ((0.0 <= fVal21) && (fVal21 <= 1.0)) {
                                fVal6 = fVal5;
                                if (fVal5 < 0.0) {
                                  fVal6 = -fVal5;
                                }
                                fVal19 = fVal7;
                                if (fVal7 < 0.0) {
                                  fVal19 = -fVal7;
                                }
                                if (fVal6 <= fVal19) goto label_004c27d8;
                                fVal6 = ((fVal27 - *fPtr40) - fVal12 * fVal21) / fVal5;
                                goto label_004c27fe;
                              }
                            }
                          }
                          else if (fVal21 != 0.0) {
                            stackF_2a0 = fVal29 - fPtr40[2];
                            fVal21 = (stackF_2a0 * fVal6 - (fVal28 - fPtr40[1]) * fVal7) / fVal21;
                            if (0.0 <= fVal21) {
                              if (fVal21 <= 1.0) {
                                fVal5 = fVal6;
                                if (fVal6 < 0.0) {
                                  fVal5 = -fVal6;
                                }
                                fVal12 = fVal7;
                                if (fVal7 < 0.0) {
                                  fVal12 = -fVal7;
                                }
                                if (fVal5 <= fVal12) {
label_004c27d8:
                                  if (fVal7 == 0.0) goto label_004c2824;
                                  fVal6 = (stackF_2a0 - fVal20 * fVal21) / fVal7;
                                }
                                else {
                                  fVal6 = ((fVal28 - fPtr40[1]) - fVal19 * fVal21) / fVal6;
                                }
label_004c27fe:
                                if (0.0 <= fVal6) {
                                  fVal5 = fVal6 + fVal21;
joined_r0x004c295f:
                                  if (fVal5 <= 1.0) {
                                    iVal42 = Qvm_GetArgLine(iVal16,stackUPtr_2b8,fVal6,fVal21);
                                    if (iVal42 == 0) {
                                      fVal26 = fVal26 * SQRT(fVal10);
                                      bVal18 = fVal25 < 0.0;
                                      if (stackC_2d9 == '\0') {
                                        stackC_2e9 = '\0';
                                      }
                                      else if ((float)stackU_230 <= fVal26 + 0.1) {
                                        if ((float)stackU_230 <= fVal26) {
                                          if ((float)stackU_230 <= fVal26 - 0.1) goto label_004c2824;
                                          if ((!bVal18) || (bVal33 = true, local_2f5))
                                          goto label_004c2a2c;
                                        }
                                        else if ((bVal18) || (!local_2f5)) {
                                          bVal33 = true;
                                        }
                                        else {
label_004c2a2c:
                                          bVal33 = false;
                                        }
                                        stackC_2e9 = '\x01';
                                        if (!bVal33) goto label_004c2824;
                                      }
                                      else {
                                        stackC_2e9 = '\0';
                                      }
                                      stackU_230 = (double)fVal26;
                                      stackUPtr_228 = stackUPtr_2b8;
                                      bVal34 = true;
                                      stackC_2d9 = '\x01';
                                      if (fVal27 <= fVal1) {
                                        stackF_26c = fVal27;
                                      }
                                      else {
                                        stackF_26c = fVal1;
                                      }
                                      stackF_26c = stackF_26c - 0.1;
                                      if (fVal28 <= fVal2) {
                                        stackF_268 = fVal28;
                                      }
                                      else {
                                        stackF_268 = fVal2;
                                      }
                                      stackF_268 = stackF_268 - 0.1;
                                      if (fVal29 <= fVal4) {
                                        stackF_264 = fVal29;
                                      }
                                      else {
                                        stackF_264 = fVal4;
                                      }
                                      stackF_264 = stackF_264 - 0.1;
                                      if (fVal1 <= fVal27) {
                                        stackF_278 = fVal27;
                                      }
                                      else {
                                        stackF_278 = fVal1;
                                      }
                                      stackF_278 = stackF_278 + 0.1;
                                      if (fVal2 <= fVal28) {
                                        stackF_274 = fVal28;
                                      }
                                      else {
                                        stackF_274 = fVal2;
                                      }
                                      stackF_274 = stackF_274 + 0.1;
                                      stackF_2d8 = fVal27;
                                      stackF_2d4 = fVal28;
                                      stackF_2d0 = fVal29;
                                      stackF_1d4 = fVal6;
                                      stackF_1d0 = fVal21;
                                      local_2f5 = bVal18;
                                      if (fVal4 <= fVal29) {
                                        stackF_270 = fVal29 + 0.1;
                                      }
                                      else {
                                        stackF_270 = fVal4 + 0.1;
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
                  else if (arg2[6] != 0) goto label_004c22b7;
label_004c2824:
                  uVal44 = uVal44 + 1;
                  stackUPtr_2b8 = stackUPtr_2b8 + 4;
                } while ((int32_t)uVal44 <
                         (int32_t)((uint32_t)*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)fPtr41 + 0x12)) +
                              (uint32_t)*(uint16_t *)(fPtr41 + 4)));
              } while( true );
            }
          }
label_004c2f3d:
          local_240 = local_240 + 3;
          local_260 = local_260 + 3;
          local_214 = local_214 + 1;
          ptrVal43 = ptrVal43 + 0x1c;
        } while (local_214 < (int32_t)arg2[2]);
      }
    }
  }
  return;
}
