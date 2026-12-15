/*
 * Project I.G.I. (2000) - decompiled function 004D88D0
 *
 * Name      : BoneDynCubeObj_Process
 * Module    : anim
 * Signature : uint32_t BoneDynCubeObj_Process(double arg1, uint32_t *arg2)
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

uint32_t BoneDynCubeObj_Process(double arg1, uint32_t *arg2)
{
  uint32_t register0x00000010;
  uint32_t _fStack00000068;
  uint32_t _fStack00000070;
  uint32_t _fStack00000088;
  int32_t iVal1;
  int32_t iVal2;
  float * fPtr3;
  float fVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  float fVal8;
  float fVal9;
  double * dPtr10;
  double * dPtr11;
  int32_t * ptrVal12;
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
  int32_t iVal25;
  uint32_t uVal26;
  int32_t iVal27;
  float fVal28;
  float * fPtr29;
  uint32_t * uPtr30;
  float fVal31;
  uint16_t * uPtr32;
  uint64_t * uPtr33;
  float * pfStack00000020;
  float inStack00000030;
  float inStack00000034;
  float inStack00000038;
  uint64_t uStack00000060;
  float fStack00000068;
  float fStack0000006c;
  float fStack00000070;
  float fStack00000074;
  float inStack00000078;
  float inStack0000007c;
  float inStack00000080;
  float fStack00000088;
  uint32_t uStack0000008c;
  double inStack00000090;
  double inStack00000098;
  double inStack000000a0;
  int32_t inStack000000a8;
  float inStack000000ac;
  float fStack000000b8;
  float afStack_7ffffffc [536870906];
  float local_8;
  float * fPtr34;

  Unresolved_004A54A0();
  dPtr10 = (double *)*arg2;
  dPtr11 = (double *)arg2[1];
  fPtr34 = (float *)((int32_t)register0x00000010 + 0x40b8);
  if (*(int32_t **)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x74)) != (int32_t *)0x0) {
    inStack000000a8 = **(int32_t **)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x74));
    iVal25 = *(int32_t *)(*(int32_t *)(inStack000000a8 + 0xc) + 0xc);
    if ((*(int32_t *)(iVal25 + 0x28) == 0) &&
       (ptrVal12 = *(int32_t **)(iVal25 + 0x2c), ptrVal12 != (int32_t *)0x0)) {
      fPtr29 = (float *)ptrVal12[5];
      local_8 = (float)ptrVal12[1];
      if ((*(uint8_t *)(arg2 + 2) == 0xff) ||
         (((CodePointer *)(uintptr_t)(int64_t)((&globalData_00a96ae0)
                   [(uint32_t)*(uint8_t *)(arg2 + 2) * 0x180 + (uint32_t)*(uint16_t *)((int32_t)arg1 + 0x1c)])
           == (CodePointer *)0x0 ||
          ((*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a96ae0)
                     [(uint32_t)*(uint8_t *)(arg2 + 2) * 0x180 + (uint32_t)*(uint16_t *)((int32_t)arg1 + 0x1c)])
           )(), *(char *)arg2[3] != '\0')))) {
        fVal28 = -NAN;
        fVal31 = arg1;
        if (0 < (int32_t)local_8) {
          pfStack00000020 = &fStack000000b8;
          do {
            fVal13 = fPtr29[3];
            if (fVal28 != fVal13) {
              iVal25 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x70)) + (int32_t)fVal13 * 0x84;
              uPtr30 = (uint32_t *)(iVal25 + 0x24);
              uPtr33 = &uStack00000060;
              for (iVal27 = 10; iVal27 != 0; iVal27 = iVal27 + -1) {
                *(uint32_t *)uPtr33 = *uPtr30;
                uPtr30 = uPtr30 + 1;
                uPtr33 = (uint64_t *)((int32_t)uPtr33 + 4);
              }
              inStack00000030 = *(float *)(iVal25 + 0x18);
              inStack00000034 = *(float *)(iVal25 + 0x1c);
              inStack00000038 = *(float *)(iVal25 + 0x20);
              fVal28 = fVal13;
              fVal31 = arg1;
            }
            fVal13 = fPtr29[2];
            fVal4 = fPtr29[1];
            fVal5 = *fPtr29;
            arg1 = inStack00000034 +
                      fStack0000006c * *fPtr29 +
                      fStack00000070 * fPtr29[1] + fStack00000074 * fPtr29[2];
            *fPtr34 = inStack00000030 +
                       (float)uStack00000060 * *fPtr29 +
                       igi_subpiece32((const void *)&(uStack00000060), 4) * fPtr29[1] + fStack00000068 * fPtr29[2];
            fPtr34[1] = arg1;
            fPtr34[2] = inStack00000038 +
                         inStack00000078 * fVal5 +
                         inStack0000007c * fVal4 + inStack00000080 * fVal13;
            *pfStack00000020 = fVal28;
            pfStack00000020 = pfStack00000020 + 1;
            fPtr34 = fPtr34 + 3;
            local_8 = (float)((int32_t)local_8 + -1);
            fPtr29 = fPtr29 + 4;
          } while (local_8 != 0.0);
        }
        fVal28 = (float)((long double)*dPtr10 - (long double)*(double *)(uintptr_t)(int64_t)(((int32_t)fVal31 + 0x20)));
        fVal13 = (float)((long double)dPtr10[1] - (long double)*(double *)(uintptr_t)(int64_t)(((int32_t)fVal31 + 0x28)));
        fVal4 = (float)((long double)dPtr10[2] - (long double)*(double *)(uintptr_t)(int64_t)(((int32_t)fVal31 + 0x30)));
        uStack00000060 = *dPtr11 - *(double *)(uintptr_t)(int64_t)(((int32_t)fVal31 + 0x20));
        fVal5 = (float)((long double)dPtr11[1] - (long double)*(double *)(uintptr_t)(int64_t)(((int32_t)fVal31 + 0x28)));
        fVal6 = (float)((long double)dPtr11[2] - (long double)*(double *)(uintptr_t)(int64_t)(((int32_t)fVal31 + 0x30)));
        if (uStack00000060 <= (double)fVal28) {
          inStack00000090 = uStack00000060;
        }
        else {
          inStack00000090 = (double)fVal28;
        }
        inStack00000090 = inStack00000090 - 0.10000000149011612;
        if (fVal5 <= fVal13) {
          fVal14 = fVal5;
        }
        else {
          fVal14 = fVal13;
        }
        inStack00000098 = (double)(fVal14 - 0.1);
        if (fVal6 <= fVal4) {
          fVal15 = fVal6;
        }
        else {
          fVal15 = fVal4;
        }
        inStack000000a0 = (double)(fVal15 - 0.1);
        if (uStack00000060 < (double)fVal28) {
          uStack00000060 = (double)fVal28;
        }
        uStack00000060 = uStack00000060 + 0.10000000149011612;
        if (fVal5 < fVal13) {
          fVal5 = fVal13;
        }
        _fStack00000068 = (double)(fVal5 + 0.1);
        if (fVal6 < fVal4) {
          fVal6 = fVal4;
        }
        _fStack00000070 = (double)(fVal6 + 0.1);
        fVal7 = (float)((long double)*dPtr11 - (long double)*dPtr10);
        fVal8 = (float)((long double)dPtr11[1] - (long double)dPtr10[1]);
        fVal9 = (float)((long double)dPtr11[2] - (long double)dPtr10[2]);
        fVal31 = *(float *)(uintptr_t)(int64_t)(((int32_t)fVal31 + 0xa0));
        fVal16 = -fVal28;
        fVal17 = -fVal13;
        fVal24 = -fVal4;
        _fStack00000088 = (double)fVal7;
        fVal18 = fVal16 * fVal7 + fVal17 * fVal8 + fVal24 * fVal9;
        if (((((((fVal24 * fVal24 + fVal17 * fVal17 + fVal16 * fVal16) -
                 fVal18 * fVal18 * (1.0 / (fVal9 * fVal9 + fVal8 * fVal8 + fVal7 * fVal7)) <=
                 fVal31 * fVal31) && ((float)inStack00000090 <= fVal31)) &&
              (fVal14 - 0.1 <= fVal31)) &&
             ((fVal15 - 0.1 <= fVal31 && (fVal31 = -fVal31, fVal31 <= (float)uStack00000060)))) &&
            (fVal31 <= fVal5 + 0.1)) && (fVal31 <= fVal6 + 0.1)) {
          uPtr32 = (uint16_t *)ptrVal12[4];
          iVal25 = 0;
          if (0 < *ptrVal12) {
            do {
              iVal27 = (uint32_t)*uPtr32 * 0xc;
              fPtr34 = (float *)((int32_t)register0x00000010 + iVal27 + 0x40b8);
              iVal1 = (uint32_t)uPtr32[1] * 0xc;
              fPtr29 = (float *)((int32_t)register0x00000010 + iVal1 + 0x40b8);
              iVal2 = (uint32_t)uPtr32[2] * 0xc;
              fPtr3 = (float *)((int32_t)register0x00000010 + iVal2 + 0x40b8);
              if ((((((((float)inStack00000090 <=
                        *(float *)((int32_t)register0x00000010 + (uint32_t)*uPtr32 * 0xc + 0x40b8)) ||
                      ((float)inStack00000090 <= *fPtr29)) ||
                     ((float)inStack00000090 <= *fPtr3)) &&
                    ((((float)inStack00000098 <=
                       *(float *)((int32_t)register0x00000010 + iVal27 + 0x40bc) ||
                      ((float)inStack00000098 <=
                       *(float *)((int32_t)register0x00000010 + iVal1 + 0x40bc))) ||
                     ((float)inStack00000098 <=
                      *(float *)((int32_t)register0x00000010 + iVal2 + 0x40bc))))) &&
                   ((((float)inStack000000a0 <=
                      *(float *)((int32_t)register0x00000010 + iVal27 + 0x40c0) ||
                     ((float)inStack000000a0 <=
                      *(float *)((int32_t)register0x00000010 + iVal1 + 0x40c0))) ||
                    ((float)inStack000000a0 <=
                     *(float *)((int32_t)register0x00000010 + iVal2 + 0x40c0))))) &&
                  (((*fPtr34 <= (float)uStack00000060 || (*fPtr29 <= (float)uStack00000060)) ||
                   (*fPtr3 <= (float)uStack00000060)))) &&
                 ((((*(float *)((int32_t)register0x00000010 + iVal27 + 0x40bc) <= (float)_fStack00000068
                    || (*(float *)((int32_t)register0x00000010 + iVal1 + 0x40bc) <=
                        (float)_fStack00000068)) ||
                   (*(float *)((int32_t)register0x00000010 + iVal2 + 0x40bc) <= (float)_fStack00000068))
                  && (((*(float *)((int32_t)register0x00000010 + iVal27 + 0x40c0) <=
                        (float)_fStack00000070 ||
                       (*(float *)((int32_t)register0x00000010 + iVal1 + 0x40c0) <=
                        (float)_fStack00000070)) ||
                      (*(float *)((int32_t)register0x00000010 + iVal2 + 0x40c0) <=
                       (float)_fStack00000070)))))) {
                fVal31 = *fPtr3 - *fPtr34;
                fVal5 = *(float *)((int32_t)register0x00000010 + iVal2 + 0x40bc) -
                        *(float *)((int32_t)register0x00000010 + iVal27 + 0x40bc);
                fVal6 = *(float *)((int32_t)register0x00000010 + iVal2 + 0x40c0) -
                        *(float *)((int32_t)register0x00000010 + iVal27 + 0x40c0);
                fVal14 = *fPtr29 - *fPtr34;
                fVal15 = *(float *)((int32_t)register0x00000010 + iVal1 + 0x40bc) -
                         *(float *)((int32_t)register0x00000010 + iVal27 + 0x40bc);
                fVal16 = *(float *)((int32_t)register0x00000010 + iVal1 + 0x40c0) -
                         *(float *)((int32_t)register0x00000010 + iVal27 + 0x40c0);
                fVal17 = fVal16 * fVal5 - fVal15 * fVal6;
                fVal18 = fVal16 * fVal31 - fVal14 * fVal6;
                fVal19 = -fVal18;
                fVal20 = fVal15 * fVal31 - fVal14 * fVal5;
                fVal21 = fVal17 * fVal7 + fVal19 * fVal8 + fVal20 * fVal9;
                _fStack00000088 = (double)((uint64_t)(((uint64_t)(uStack0000008c) << 32) | ((uint64_t)(fVal21) & 0xFFFFFFFFULL)));
                if (((fVal21 != 0.0) &&
                    (fVal21 = ((*(float *)((int32_t)register0x00000010 + iVal27 + 0x40c0) - fVal4) *
                               fVal20 + (*fPtr34 - fVal28) * fVal17 +
                                        (*(float *)((int32_t)register0x00000010 + iVal27 + 0x40bc) -
                                        fVal13) * fVal19) / fVal21, 0.0 <= fVal21)) &&
                   (fVal21 <= 1.0)) {
                  fVal22 = fVal21 * fVal7 + fVal28;
                  fVal23 = fVal21 * fVal8 + fVal13;
                  local_8 = fVal21 * fVal9 + fVal4;
                  if (0.0 <= fVal17) {
                    inStack000000ac = fVal17;
                  }
                  else {
                    inStack000000ac = -fVal17;
                  }
                  if (fVal19 < 0.0) {
                    fVal19 = -fVal19;
                  }
                  fVal21 = fVal20;
                  if (fVal20 < 0.0) {
                    fVal21 = -fVal20;
                  }
                  if ((inStack000000ac <= fVal19) || (inStack000000ac <= fVal21)) {
                    if (fVal19 <= fVal21) {
                      if (fVal20 != 0.0) {
                        fVal23 = fVal23 - *(float *)((int32_t)register0x00000010 + iVal27 + 0x40bc);
                        fVal22 = fVal22 - *fPtr34;
                        fVal20 = (fVal23 * fVal31 - fVal22 * fVal5) / fVal20;
                        if ((0.0 <= fVal20) && (fVal20 <= 1.0)) {
                          fVal6 = fVal31;
                          if (fVal31 < 0.0) {
                            fVal6 = -fVal31;
                          }
                          fVal16 = fVal5;
                          if (fVal5 < 0.0) {
                            fVal16 = -fVal5;
                          }
                          if (fVal6 <= fVal16) {
                            if (fVal5 == 0.0) goto label_004d91f4;
                            fVal5 = (fVal23 - fVal15 * fVal20) / fVal5;
                          }
                          else {
                            fVal5 = (fVal22 - fVal14 * fVal20) / fVal31;
                          }
                          if (0.0 <= fVal5) {
                            fVal5 = fVal5 + fVal20;
                            goto joined_r0x004d93ec;
                          }
                        }
                      }
                    }
                    else if (fVal18 != 0.0) {
                      local_8 = local_8 - *(float *)((int32_t)register0x00000010 + iVal27 + 0x40c0);
                      fVal22 = fVal22 - *fPtr34;
                      fVal17 = (local_8 * fVal31 - fVal22 * fVal6) / fVal18;
                      if ((0.0 <= fVal17) && (fVal17 <= 1.0)) {
                        fVal5 = fVal31;
                        if (fVal31 < 0.0) {
                          fVal5 = -fVal31;
                        }
                        fVal15 = fVal6;
                        if (fVal6 < 0.0) {
                          fVal15 = -fVal6;
                        }
                        if (fVal5 <= fVal15) goto label_004d91ab;
                        fVal5 = (fVal22 - fVal14 * fVal17) / fVal31;
                        goto label_004d91ce;
                      }
                    }
                  }
                  else if (fVal17 != 0.0) {
                    local_8 = local_8 - *(float *)((int32_t)register0x00000010 + iVal27 + 0x40c0);
                    fVal23 = fVal23 - *(float *)((int32_t)register0x00000010 + iVal27 + 0x40bc);
                    fVal17 = (local_8 * fVal5 - fVal23 * fVal6) / fVal17;
                    if ((0.0 <= fVal17) && (fVal17 <= 1.0)) {
                      fVal31 = fVal5;
                      if (fVal5 < 0.0) {
                        fVal31 = -fVal5;
                      }
                      fVal14 = fVal6;
                      if (fVal6 < 0.0) {
                        fVal14 = -fVal6;
                      }
                      if (fVal31 <= fVal14) {
label_004d91ab:
                        if (fVal6 == 0.0) goto label_004d91f4;
                        fVal5 = (local_8 - fVal16 * fVal17) / fVal6;
                      }
                      else {
                        fVal5 = (fVal23 - fVal15 * fVal17) / fVal5;
                      }
label_004d91ce:
                      if (0.0 <= fVal5) {
                        fVal5 = fVal5 + fVal17;
joined_r0x004d93ec:
                        if ((fVal5 <= 1.0) && (iVal27 = Qvm_GetArgLine(), iVal27 == 0)) {
                          *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)fVal24 + 0x14)) = 1;
                          uVal26 = (uint32_t)*(uint16_t *)(ptrVal12[6] + 8 + (uint32_t)uPtr32[3] * 0xc);
                          if (uVal26 == 0xffff) {
label_004d9471:
                            *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal24 + 0x18)) = 0;
                            return;
                          }
                          fPtr34 = *(float **)(uintptr_t)(int64_t)((*(int32_t *)((int32_t)fVal24 + 0x10) + 0xd3c + uVal26 * 4));
                          if (fStack00000088 < 0.0) {
                            *(float *)(uintptr_t)(int64_t)(((int32_t)fVal24 + 0x18)) =
                                 *fPtr34 * *(float *)(uintptr_t)(int64_t)(((int32_t)fVal24 + 0x18));
                          }
                          if (*fPtr34 == 0.0) goto label_004d9471;
                        }
                      }
                    }
                  }
                }
              }
label_004d91f4:
              iVal25 = iVal25 + 1;
              uPtr32 = uPtr32 + 4;
              if (*ptrVal12 <= iVal25) {
                return;
              }
            } while( true );
          }
        }
      }
    }
  }
  return;
}
