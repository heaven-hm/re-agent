/*
 * Project I.G.I. (2000) - decompiled function 004D7620
 *
 * Name      : BoneDynCubeObj_Setup
 * Module    : anim
 * Signature : uint32_t BoneDynCubeObj_Setup(double arg1, uint32_t *arg2)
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

uint32_t BoneDynCubeObj_Setup(double arg1, uint32_t *arg2)
{
  uint32_t register0x00000010;
  uint32_t _fStack000000e8;
  uint32_t _fStack000000f0;
  uint32_t _iStack000000a0;
  int32_t iVal1;
  float * fPtr2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  float fVal8;
  float fVal9;
  float fVal10;
  double dVal11;
  uint16_t uVal12;
  float fVal13;
  float fVal14;
  bool bVal15;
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
  float fVal30;
  float fVal31;
  float fVal32;
  int32_t iVal33;
  char cVal34;
  int32_t * ptrVal35;
  int32_t iVal36;
  int32_t iVal37;
  int32_t iVal38;
  uint32_t uVal39;
  float fVal40;
  int32_t * ptrVal41;
  uint32_t * uPtr42;
  float * fPtr43;
  uint64_t * uPtr44;
  uint16_t * uPtr45;
  bool bVal46;
  long double fVal47;
  char unaffRetaddr;
  char cStack00000026;
  char cStack00000027;
  float * pfStack0000003c;
  float fStack00000054;
  float fStack00000058;
  float fStack0000005c;
  float inStack0000006c;
  float inStack00000070;
  float inStack00000074;
  double * pdStack0000009c;
  int32_t iStack000000a0;
  int32_t iStack000000a4;
  double * pdStack000000ac;
  uint16_t * inStack000000c0;
  int32_t iStack000000c4;
  uint64_t uStack000000e0;
  float fStack000000e8;
  float fStack000000ec;
  float fStack000000f0;
  float fStack000000f4;
  float inStack000000f8;
  float inStack000000fc;
  float inStack00000100;
  float inStack00000108;
  float inStack0000010c;
  float inStack00000110;
  int32_t inStack00000114;
  float inStack00000118;
  float inStack0000011c;
  float inStack00000120;
  float inStack00000124;
  float inStack00000128;
  float inStack00000130;
  float inStack00000134;
  float inStack00000138;
  float inStack0000013c;
  float fStack00000148;
  float afStack_7ffffffc [536870906];
  float * fPtr48;

  iVal33 = (int32_t)arg1;
  Unresolved_004A54A0();
  pdStack000000ac = (double *)*arg2;
  pdStack0000009c = (double *)arg2[1];
  ptrVal41 = (int32_t *)arg2[8];
  fPtr48 = (float *)((int32_t)register0x00000010 + 0x4148);
  if (*(int32_t **)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x74)) != (int32_t *)0x0) {
    inStack00000114 = **(int32_t **)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x74));
    iVal36 = *(int32_t *)(*(int32_t *)(inStack00000114 + 0xc) + 0xc);
    if (((*(int32_t *)(iVal36 + 0x28) == 0) &&
        (ptrVal35 = (int32_t *)(arg2[5] * 0x20 + *(int32_t *)(iVal36 + 0x2c)), ptrVal35 != (int32_t *)0x0)) &&
       (*ptrVal35 != 0)) {
      fPtr43 = (float *)ptrVal35[5];
      iVal36 = ptrVal35[1];
      if (((*(uint8_t *)(arg2 + 3) == 0xff) ||
          ((CodePointer *)(uintptr_t)(int64_t)((&globalData_00a96ae0)
                   [(uint32_t)*(uint8_t *)(arg2 + 3) * 0x180 + (uint32_t)*(uint16_t *)((int32_t)arg1 + 0x1c)])
           == (CodePointer *)0x0)) ||
         ((*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a96ae0)
                    [(uint32_t)*(uint8_t *)(arg2 + 3) * 0x180 + (uint32_t)*(uint16_t *)((int32_t)arg1 + 0x1c)]))
                    (), *(char *)arg2[4] != '\0')) {
        fVal40 = -NAN;
        if (0 < iVal36) {
          pfStack0000003c = &fStack00000148;
          do {
            fVal13 = fPtr43[3];
            if (fVal40 != fVal13) {
              iVal37 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x70)) + (int32_t)fVal13 * 0x84;
              uPtr42 = (uint32_t *)(iVal37 + 0x24);
              uPtr44 = &uStack000000e0;
              for (iVal38 = 10; iVal38 != 0; iVal38 = iVal38 + -1) {
                *(uint32_t *)uPtr44 = *uPtr42;
                uPtr42 = uPtr42 + 1;
                uPtr44 = (uint64_t *)((int32_t)uPtr44 + 4);
              }
              inStack0000006c = *(float *)(iVal37 + 0x18);
              inStack00000070 = *(float *)(iVal37 + 0x1c);
              inStack00000074 = *(float *)(iVal37 + 0x20);
              fVal40 = fVal13;
            }
            fVal13 = fPtr43[2];
            fVal3 = fPtr43[1];
            fVal4 = *fPtr43;
            fVal5 = fPtr43[2];
            fVal6 = fPtr43[1];
            fVal7 = *fPtr43;
            *fPtr48 = inStack0000006c +
                       (float)uStack000000e0 * *fPtr43 +
                       igi_subpiece32((const void *)&(uStack000000e0), 4) * fPtr43[1] + fStack000000e8 * fPtr43[2];
            fPtr48[1] = inStack00000070 +
                         fStack000000ec * fVal4 + fStack000000f0 * fVal3 + fStack000000f4 * fVal13;
            fPtr48[2] = inStack00000074 +
                         inStack000000f8 * fVal7 +
                         inStack000000fc * fVal6 + inStack00000100 * fVal5;
            *pfStack0000003c = fVal40;
            pfStack0000003c = pfStack0000003c + 1;
            fPtr48 = fPtr48 + 3;
            iVal36 = iVal36 + -1;
            fPtr43 = fPtr43 + 4;
          } while (iVal36 != 0);
        }
        iStack000000c4 = 0;
        if (0 < (int32_t)arg2[2]) {
          do {
            if (ptrVal41[0x16] == 0) {
              bVal46 = false;
            }
            else {
              bVal46 = ptrVal41[0x13] != 0;
            }
            fVal40 = (float)((long double)*pdStack000000ac - (long double)*(double *)(iVal33 + 0x20));
            fVal13 = (float)((long double)pdStack000000ac[1] - (long double)*(double *)(iVal33 + 0x28));
            fVal3 = (float)((long double)pdStack000000ac[2] - (long double)*(double *)(iVal33 + 0x30));
            fStack00000054 =
                 (float)((long double)*pdStack0000009c - (long double)*(double *)(iVal33 + 0x20));
            fStack00000058 =
                 (float)((long double)pdStack0000009c[1] - (long double)*(double *)(iVal33 + 0x28));
            fStack0000005c =
                 (float)((long double)pdStack0000009c[2] - (long double)*(double *)(iVal33 + 0x30));
            arg2 = (uint32_t *)((uint32_t)(((uint64_t)((char)ptrVal41[0x16]) << 24) | ((uint64_t)(igi_subpiece32((const void *)&(arg2), 0)) & 0xFFFFFFULL)));
            cStack00000026 = '\0';
            if (fStack00000054 <= fVal40) {
              fVal4 = fStack00000054;
            }
            else {
              fVal4 = fVal40;
            }
            fVal4 = fVal4 - 0.1;
            if (fStack00000058 <= fVal13) {
              fVal5 = fStack00000058;
            }
            else {
              fVal5 = fVal13;
            }
            fVal5 = fVal5 - 0.1;
            if (fStack0000005c <= fVal3) {
              fVal6 = fStack0000005c;
            }
            else {
              fVal6 = fVal3;
            }
            fVal6 = fVal6 - 0.1;
            if (fVal40 <= fStack00000054) {
              fVal7 = fStack00000054;
            }
            else {
              fVal7 = fVal40;
            }
            uStack000000e0 = (double)(fVal7 + 0.1);
            if (fVal13 <= fStack00000058) {
              fVal16 = fStack00000058;
            }
            else {
              fVal16 = fVal13;
            }
            _fStack000000e8 = (double)(fVal16 + 0.1);
            if (fVal3 <= fStack0000005c) {
              fVal17 = fStack0000005c;
            }
            else {
              fVal17 = fVal3;
            }
            _fStack000000f0 = (double)(fVal17 + 0.1);
            fVal8 = (float)((long double)*pdStack0000009c - (long double)*pdStack000000ac);
            fVal9 = (float)((long double)pdStack0000009c[1] - (long double)pdStack000000ac[1]);
            fVal10 = (float)((long double)pdStack0000009c[2] - (long double)pdStack000000ac[2]);
            fVal14 = *(float *)(iVal33 + 0xa0);
            fVal18 = -fVal40;
            fVal21 = -fVal13;
            fVal20 = -fVal3;
            fVal19 = fVal18 * fVal8 + fVal21 * fVal9 + fVal20 * fVal10;
            if ((((fVal20 * fVal20 + fVal21 * fVal21 + fVal18 * fVal18) -
                  fVal19 * fVal19 * (1.0 / (fVal10 * fVal10 + fVal9 * fVal9 + fVal8 * fVal8)) <=
                  fVal14 * fVal14) && (fVal4 <= fVal14)) &&
               ((fVal5 <= fVal14 &&
                ((((fVal6 <= fVal14 && (fVal14 = -fVal14, fVal14 <= fVal7 + 0.1)) &&
                  (fVal14 <= fVal16 + 0.1)) && (fVal14 <= fVal17 + 0.1)))))) {
              fVal7 = fStack0000005c - fVal3;
              fVal17 = fStack00000058 - fVal13;
              fVal16 = fStack00000054 - fVal40;
              if ((char)ptrVal41[0x16] != '\0') {
                fStack00000054 =
                     (float)((long double)*(double *)(ptrVal41 + 2) - (long double)*(double *)(iVal33 + 0x20)
                            );
                fStack00000058 =
                     (float)((long double)*(double *)(ptrVal41 + 4) - (long double)*(double *)(iVal33 + 0x28)
                            );
                fVal47 = (long double)*(double *)(ptrVal41 + 6) - (long double)*(double *)(iVal33 + 0x30);
                fStack0000005c = (float)fVal47;
                fVal47 = fVal47 - (long double)fVal3;
                _iStack000000a0 =
                     (double)SQRT(fVal47 * fVal47 +
                                  ((long double)fStack00000058 - (long double)fVal13) *
                                  ((long double)fStack00000058 - (long double)fVal13) +
                                  ((long double)fStack00000054 - (long double)fVal40) *
                                  ((long double)fStack00000054 - (long double)fVal40));
              }
              iVal36 = 0;
              uPtr45 = (uint16_t *)ptrVal35[4];
              inStack00000130 = fVal40;
              inStack00000134 = fVal13;
              inStack00000138 = fVal3;
              bVal15 = bVal46;
              if (0 < *ptrVal35) {
                do {
                  cStack00000027 = '\0';
                  iVal37 = (uint32_t)*uPtr45 * 0xc;
                  fPtr48 = (float *)((int32_t)register0x00000010 + iVal37 + 0x4148);
                  iVal38 = (uint32_t)uPtr45[1] * 0xc;
                  fPtr43 = (float *)((int32_t)register0x00000010 + iVal38 + 0x4148);
                  iVal1 = (uint32_t)uPtr45[2] * 0xc;
                  fPtr2 = (float *)((int32_t)register0x00000010 + iVal1 + 0x4148);
                  if ((((((fVal4 <= *fPtr48) || (fVal4 <= *fPtr43)) || (fVal4 <= *fPtr2)) &&
                       (((((fVal5 <= *(float *)((int32_t)register0x00000010 + iVal37 + 0x414c) ||
                           (fVal5 <= *(float *)((int32_t)register0x00000010 + iVal38 + 0x414c))) ||
                          (fVal5 <= *(float *)((int32_t)register0x00000010 + iVal1 + 0x414c))) &&
                         (((fVal6 <= *(float *)((int32_t)register0x00000010 + iVal37 + 0x4150) ||
                           (fVal6 <= *(float *)((int32_t)register0x00000010 + iVal38 + 0x4150))) ||
                          (fVal6 <= *(float *)((int32_t)register0x00000010 + iVal1 + 0x4150))))) &&
                        (((*fPtr48 <= (float)uStack000000e0 || (*fPtr43 <= (float)uStack000000e0))
                         || (*fPtr2 <= (float)uStack000000e0)))))) &&
                      (((*(float *)((int32_t)register0x00000010 + iVal37 + 0x414c) <=
                         (float)_fStack000000e8 ||
                        (*(float *)((int32_t)register0x00000010 + iVal38 + 0x414c) <=
                         (float)_fStack000000e8)) ||
                       (*(float *)((int32_t)register0x00000010 + iVal1 + 0x414c) <=
                        (float)_fStack000000e8)))) &&
                     (((*(float *)((int32_t)register0x00000010 + iVal37 + 0x4150) <=
                        (float)_fStack000000f0 ||
                       (*(float *)((int32_t)register0x00000010 + iVal38 + 0x4150) <=
                        (float)_fStack000000f0)) ||
                      (*(float *)((int32_t)register0x00000010 + iVal1 + 0x4150) <=
                       (float)_fStack000000f0)))) {
                    fVal14 = *fPtr2 - *fPtr48;
                    fVal18 = *(float *)((int32_t)register0x00000010 + iVal1 + 0x414c) -
                             *(float *)((int32_t)register0x00000010 + iVal37 + 0x414c);
                    fVal19 = *(float *)((int32_t)register0x00000010 + iVal1 + 0x4150) -
                             *(float *)((int32_t)register0x00000010 + iVal37 + 0x4150);
                    fVal20 = *fPtr43 - *fPtr48;
                    fVal21 = *(float *)((int32_t)register0x00000010 + iVal38 + 0x414c) -
                             *(float *)((int32_t)register0x00000010 + iVal37 + 0x414c);
                    fVal22 = *(float *)((int32_t)register0x00000010 + iVal38 + 0x4150) -
                             *(float *)((int32_t)register0x00000010 + iVal37 + 0x4150);
                    fVal23 = fVal22 * fVal18 - fVal21 * fVal19;
                    fVal24 = fVal22 * fVal14 - fVal20 * fVal19;
                    fVal25 = -fVal24;
                    fVal26 = fVal21 * fVal14 - fVal20 * fVal18;
                    fVal27 = fVal23 * fVal8 + fVal25 * fVal9 + fVal26 * fVal10;
                    if (((fVal27 != 0.0) &&
                        (fVal28 = ((*fPtr48 - fVal40) * fVal23 +
                                  (*(float *)((int32_t)register0x00000010 + iVal37 + 0x4150) - fVal3) *
                                  fVal26 + (*(float *)((int32_t)register0x00000010 + iVal37 + 0x414c) -
                                           fVal13) * fVal25) / fVal27, 0.0 <= fVal28)) &&
                       (fVal28 <= 1.0)) {
                      fVal29 = fVal28 * fVal8 + fVal40;
                      fVal30 = fVal28 * fVal9 + fVal13;
                      fVal31 = fVal28 * fVal10 + fVal3;
                      if (0.0 <= fVal23) {
                        inStack0000013c = fVal23;
                      }
                      else {
                        inStack0000013c = -fVal23;
                      }
                      if (fVal25 < 0.0) {
                        fVal25 = -fVal25;
                      }
                      fVal32 = fVal26;
                      if (fVal26 < 0.0) {
                        fVal32 = -fVal26;
                      }
                      if ((inStack0000013c <= fVal25) || (inStack0000013c <= fVal32)) {
                        if (fVal25 <= fVal32) {
                          if (fVal26 != 0.0) {
                            fVal19 = fVal30 - *(float *)((int32_t)register0x00000010 + iVal37 + 0x414c);
                            fVal26 = (fVal19 * fVal14 - (fVal29 - *fPtr48) * fVal18) / fVal26;
                            if ((0.0 <= fVal26) && (fVal26 <= 1.0)) {
                              fVal22 = fVal14;
                              if (fVal14 < 0.0) {
                                fVal22 = -fVal14;
                              }
                              fVal23 = fVal18;
                              if (fVal18 < 0.0) {
                                fVal23 = -fVal18;
                              }
                              if (fVal22 <= fVal23) {
                                if (fVal18 == 0.0) goto label_004d8299;
                                fVal18 = (fVal19 - fVal21 * fVal26) / fVal18;
                              }
                              else {
                                fVal18 = ((fVal29 - *fPtr48) - fVal20 * fVal26) / fVal14;
                              }
                              if (0.0 <= fVal18) {
                                fVal18 = fVal18 + fVal26;
                                goto joined_r0x004d845f;
                              }
                            }
                          }
                        }
                        else if (fVal24 != 0.0) {
                          arg1 = fVal31 - *(float *)((int32_t)register0x00000010 + iVal37 + 0x4150);
                          fVal23 = (arg1 * fVal14 - (fVal29 - *fPtr48) * fVal19) / fVal24;
                          if ((0.0 <= fVal23) && (fVal23 <= 1.0)) {
                            fVal18 = fVal14;
                            if (fVal14 < 0.0) {
                              fVal18 = -fVal14;
                            }
                            fVal21 = fVal19;
                            if (fVal19 < 0.0) {
                              fVal21 = -fVal19;
                            }
                            if (fVal18 <= fVal21) goto label_004d8250;
                            fVal18 = ((fVal29 - *fPtr48) - fVal20 * fVal23) / fVal14;
                            goto label_004d8273;
                          }
                        }
                      }
                      else if (fVal23 != 0.0) {
                        arg1 = fVal31 - *(float *)((int32_t)register0x00000010 + iVal37 + 0x4150);
                        fVal14 = fVal30 - *(float *)((int32_t)register0x00000010 + iVal37 + 0x414c);
                        fVal23 = (arg1 * fVal18 - fVal14 * fVal19) / fVal23;
                        if ((0.0 <= fVal23) && (fVal23 <= 1.0)) {
                          fVal20 = fVal18;
                          if (fVal18 < 0.0) {
                            fVal20 = -fVal18;
                          }
                          fVal24 = fVal19;
                          if (fVal19 < 0.0) {
                            fVal24 = -fVal19;
                          }
                          if (fVal20 <= fVal24) {
label_004d8250:
                            if (fVal19 == 0.0) goto label_004d8299;
                            fVal18 = (arg1 - fVal22 * fVal23) / fVal19;
                          }
                          else {
                            fVal18 = (fVal14 - fVal21 * fVal23) / fVal18;
                          }
label_004d8273:
                          if (0.0 <= fVal18) {
                            fVal18 = fVal18 + fVal23;
joined_r0x004d845f:
                            if (fVal18 <= 1.0) {
                              iVal37 = Qvm_GetArgLine();
                              if (iVal37 == 0) {
                                fVal28 = fVal28 * SQRT(fVal7 * fVal7 +
                                                       fVal17 * fVal17 + fVal16 * fVal16);
                                bVal15 = fVal27 < 0.0;
                                if (igi_subpiece8((const void *)&(arg2), 3) == '\0') {
                                  unaffRetaddr = '\0';
                                }
                                else if ((float)_iStack000000a0 <= fVal28 + 0.1) {
                                  if ((float)_iStack000000a0 <= fVal28) {
                                    if ((float)_iStack000000a0 <= fVal28 - 0.1) goto label_004d8669;
                                    if ((!bVal15) || (cVal34 = '\x01', bVal46)) goto label_004d8521;
                                  }
                                  else if ((bVal15) || (!bVal46)) {
                                    cVal34 = '\x01';
                                  }
                                  else {
label_004d8521:
                                    cVal34 = cStack00000027;
                                  }
                                  unaffRetaddr = '\x01';
                                  if (cVal34 == '\0') goto label_004d8669;
                                }
                                else {
                                  unaffRetaddr = '\0';
                                }
                                _iStack000000a0 = (double)fVal28;
                                cStack00000026 = '\x01';
                                arg2 = (uint32_t *)((uint32_t)(((uint64_t)(1) << 24) | ((uint64_t)(igi_subpiece32((const void *)&(arg2), 0)) & 0xFFFFFFULL)));
                                if (fVal29 <= fVal40) {
                                  fVal4 = fVal29;
                                }
                                else {
                                  fVal4 = fVal40;
                                }
                                fVal4 = fVal4 - 0.1;
                                if (fVal30 <= fVal13) {
                                  fVal5 = fVal30;
                                }
                                else {
                                  fVal5 = fVal13;
                                }
                                fVal5 = fVal5 - 0.1;
                                if (fVal31 <= fVal3) {
                                  fVal6 = fVal31;
                                }
                                else {
                                  fVal6 = fVal3;
                                }
                                fVal6 = fVal6 - 0.1;
                                if (fVal40 <= fVal29) {
                                  fVal14 = fVal29;
                                }
                                else {
                                  fVal14 = fVal40;
                                }
                                uStack000000e0 = (double)(fVal14 + 0.1);
                                if (fVal13 <= fVal30) {
                                  fVal14 = fVal30;
                                }
                                else {
                                  fVal14 = fVal13;
                                }
                                _fStack000000e8 = (double)(fVal14 + 0.1);
                                fStack00000054 = fVal29;
                                fStack00000058 = fVal30;
                                fStack0000005c = fVal31;
                                inStack000000c0 = uPtr45;
                                bVal46 = bVal15;
                                if (fVal3 <= fVal31) {
                                  _fStack000000f0 = (double)(fVal31 + 0.1);
                                }
                                else {
                                  _fStack000000f0 = (double)(fVal3 + 0.1);
                                }
                              }
                              else {
label_004d8669:
                                bVal15 = bVal46;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
label_004d8299:
                  iVal36 = iVal36 + 1;
                  uPtr45 = uPtr45 + 4;
                } while (iVal36 < *ptrVal35);
                if ((cStack00000026 != '\0') &&
                   ((ptrVal41[0x16] == 0 || (_iStack000000a0 < *(double *)(ptrVal41 + 0x18))))) {
                  iVal36 = (uint32_t)inStack000000c0[1] * 0xc;
                  iVal37 = (uint32_t)*inStack000000c0 * 0xc;
                  iVal38 = (uint32_t)inStack000000c0[2] * 0xc;
                  uVal12 = *(uint16_t *)(ptrVal35[6] + (uint32_t)inStack000000c0[3] * 0xc + 8);
                  if (uVal12 == 0xffff) {
                    uVal39 = *(uint32_t *)(globalData_00a44344 + 0xd40);
                  }
                  else {
                    uVal39 = *(uint32_t *)(globalData_00a44344 + 0xd3c + (uint32_t)uVal12 * 4);
                  }
                  fVal40 = *(float *)((int32_t)register0x00000010 + iVal38 + 0x4148) -
                           *(float *)((int32_t)register0x00000010 + iVal37 + 0x4148);
                  fVal4 = *(float *)((int32_t)register0x00000010 + iVal38 + 0x414c) -
                          *(float *)((int32_t)register0x00000010 + iVal37 + 0x414c);
                  fVal13 = *(float *)((int32_t)register0x00000010 + iVal38 + 0x4150) -
                           *(float *)((int32_t)register0x00000010 + iVal37 + 0x4150);
                  inStack00000124 =
                       *(float *)((int32_t)register0x00000010 + iVal36 + 0x4148) -
                       *(float *)((int32_t)register0x00000010 + iVal37 + 0x4148);
                  inStack00000128 =
                       *(float *)((int32_t)register0x00000010 + iVal36 + 0x414c) -
                       *(float *)((int32_t)register0x00000010 + iVal37 + 0x414c);
                  fVal3 = *(float *)((int32_t)register0x00000010 + iVal36 + 0x4150) -
                          *(float *)((int32_t)register0x00000010 + iVal37 + 0x4150);
                  fPtr48 = (float *)(ptrVal41 + 0xe);
                  inStack00000108 = fVal3 * fVal4 - inStack00000128 * fVal13;
                  *fPtr48 = inStack00000108;
                  inStack0000010c = -(fVal3 * fVal40 - inStack00000124 * fVal13);
                  ptrVal41[0xf] = (int32_t)inStack0000010c;
                  inStack00000110 = inStack00000128 * fVal40 - inStack00000124 * fVal4;
                  ptrVal41[0x10] = (int32_t)inStack00000110;
                  *(double *)(ptrVal41 + 2) =
                       (double)(fStack00000054 + (float)*(double *)(iVal33 + 0x20));
                  *(double *)(ptrVal41 + 4) =
                       (double)(fStack00000058 + (float)*(double *)(iVal33 + 0x28));
                  dVal11 = *(double *)(iVal33 + 0x30);
                  ptrVal41[8] = (int32_t)fStack00000054;
                  ptrVal41[9] = (int32_t)fStack00000058;
                  *(double *)(ptrVal41 + 6) = (double)(fStack0000005c + (float)dVal11);
                  ptrVal41[10] = (int32_t)fStack0000005c;
                  inStack00000118 =
                       *(float *)(iVal33 + 0x78) * *fPtr48 +
                       *(float *)(iVal33 + 0x90) * (float)ptrVal41[0x10] +
                       *(float *)(iVal33 + 0x84) * (float)ptrVal41[0xf];
                  inStack0000011c =
                       *(float *)(iVal33 + 0x7c) * *fPtr48 +
                       *(float *)(iVal33 + 0x94) * (float)ptrVal41[0x10] +
                       *(float *)(iVal33 + 0x88) * (float)ptrVal41[0xf];
                  fVal40 = *(float *)(iVal33 + 0x8c);
                  fVal13 = *(float *)(iVal33 + 0x98);
                  fVal3 = *(float *)(iVal33 + 0x80);
                  *ptrVal41 = iVal33;
                  ptrVal41[0x16] = 1;
                  inStack00000120 =
                       fVal3 * *fPtr48 +
                       fVal13 * (float)ptrVal41[0x10] + fVal40 * (float)ptrVal41[0xf];
                  ptrVal41[0xb] = (int32_t)inStack00000118;
                  ptrVal41[0xc] = (int32_t)inStack0000011c;
                  ptrVal41[0xd] = (int32_t)inStack00000120;
                  ptrVal41[0x13] = -(uint32_t)bVal15 & uVal39;
                  ptrVal41[0x15] = (int32_t)unaffRetaddr;
                  ptrVal41[0x14] = ~-(uint32_t)bVal15 & uVal39;
                  ptrVal41[0x18] = iStack000000a0;
                  ptrVal41[0x19] = iStack000000a4;
                  ptrVal41[0x12] = (int32_t)inStack000000c0 - ptrVal35[4] >> 3;
                  iVal36 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)&fStack00000148 + (uint32_t)*inStack000000c0 * 4));
                  ptrVal41[0x11] = iVal36;
                  iVal37 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)&fStack00000148 + (uint32_t)inStack000000c0[1] * 4));
                  if ((iVal37 != iVal36) &&
                     (iVal37 == *(int32_t *)(uintptr_t)(int64_t)(((int32_t)&fStack00000148 + (uint32_t)inStack000000c0[2] * 4)))) {
                    ptrVal41[0x11] = iVal37;
                  }
                }
              }
            }
            pdStack000000ac = pdStack000000ac + 3;
            pdStack0000009c = pdStack0000009c + 3;
            iStack000000c4 = iStack000000c4 + 1;
            ptrVal41 = ptrVal41 + 0x1c;
          } while (iStack000000c4 < (int32_t)arg2[2]);
        }
      }
    }
  }
  return;
}
