/*
 * Project I.G.I. (2000) - decompiled function 004C7770
 *
 * Name      : DynCube_SendEventBox
 * Module    : object
 * Signature : uint32_t DynCube_SendEventBox(int32_t arg1, uint32_t arg2, uint32_t arg3, double *arg4, double *arg5, uint32_t arg6, int32_t arg7)
 * Evidence  : CFG gate FAIL, structural score 0.5, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t DynCube_SendEventBox(int32_t arg1, uint32_t arg2, uint32_t arg3, double *arg4, double *arg5, uint32_t arg6, int32_t arg7)
{
  uint32_t uVal1;
  float fVal2;
  double dVal3;
  float fVal4;
  uint32_t uVal5;
  double dVal6;
  uint8_t bVal7;
  uint32_t * uPtr8;
  uint32_t * uPtr9;
  int32_t iVal10;
  uint8_t bVal11;
  uint8_t bVal12;
  int32_t iVal13;
  int32_t iVal14;
  int32_t iVal15;
  uint32_t uVal16;
  int32_t iVal17;
  double * dPtr18;
  int32_t iVal19;
  int32_t iVal20;
  uint32_t ** uPtrPtr21;
  int32_t * ptrVal22;
  double * dPtr23;
  int32_t iVal24;
  uint32_t * uPtr25;
  uint32_t local_510;
  uint64_t local_50c;
  uint32_t ** local_504;
  int32_t local_500;
  int32_t local_4fc;
  uint32_t * stackUPtr_4f8;
  int32_t local_4f4;
  uint16_t local_4d4;
  uint32_t stackU_4b0;
  double local_490;
  double local_488;
  double local_480;
  double local_478;
  double local_470;
  double local_468;
  uint32_t local_460 [10];
  uint32_t local_438 [2];
  uint32_t local_430;
  double stackD_418;
  double local_400;
  uint32_t * local_3f0;
  uint8_t local_3ec;
  uint8_t local_3eb;
  uint8_t local_3ea;
  int32_t local_3e8;
  int32_t local_3e4;
  int32_t local_3e0;

  local_504 = &local_3f0;
  local_4d4 = 0xffff;
  DynCube_UpdateSlotCounts(arg1,arg7);
  arg2 = arg2 & 0xff;
  if (*(int16_t *)(arg1 + 0x118 + (arg2 + arg7 * 0xfe) * 2) == 0) {
    return;
  }
  dPtr18 = arg4;
  dPtr23 = &local_478;
  for (iVal13 = 6; dVal6 = local_470, iVal13 != 0; iVal13 = iVal13 + -1) {
    *(uint32_t *)dPtr23 = *(uint32_t *)dPtr18;
    dPtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr18 + 4));
    dPtr23 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr23 + 4));
  }
  dVal3 = ROUND(local_478);
  dPtr18 = arg5;
  dPtr23 = &local_490;
  for (iVal13 = 6; iVal13 != 0; iVal13 = iVal13 + -1) {
    *(uint32_t *)dPtr23 = *(uint32_t *)dPtr18;
    dPtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr18 + 4));
    dPtr23 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr23 + 4));
  }
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_50c))){(const void *)&(local_50c)}), 0, (int32_t)(int64_t)dVal3);
  iVal13 = (int32_t)local_50c;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_50c))){(const void *)&(local_50c)}), 0, (int32_t)(int64_t)ROUND(dVal6));
  iVal17 = (int32_t)local_50c;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_50c))){(const void *)&(local_50c)}), 0, (int32_t)(int64_t)ROUND(local_468));
  iVal19 = (int32_t)local_50c;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_50c))){(const void *)&(local_50c)}), 0, (int32_t)(int64_t)ROUND(local_490));
  iVal24 = (int32_t)local_50c;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_50c))){(const void *)&(local_50c)}), 0, (int32_t)(int64_t)ROUND(local_488));
  iVal20 = (int32_t)local_50c;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_50c))){(const void *)&(local_50c)}), 0, (int32_t)(int64_t)ROUND(local_480));
  iVal13 = iVal13 + *(int32_t *)(arg1 + 0xde0);
  iVal24 = iVal24 + *(int32_t *)(arg1 + 0xde0);
  iVal17 = iVal17 + *(int32_t *)(arg1 + 0xde4);
  iVal19 = iVal19 + *(int32_t *)(arg1 + 0xde8);
  iVal20 = iVal20 + *(int32_t *)(arg1 + 0xde4);
  iVal14 = (int32_t)local_50c + *(int32_t *)(arg1 + 0xde8);
  if (*(uint8_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00a969e0 + arg2)) != 0xff) {
    local_4d4 = (uint16_t)(1 << (*(uint8_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00a969e0 + arg2)) & 0x1f));
  }
  DynCube_UpdateStart(arg1,arg7);
  uPtr8 = *(uint32_t **)(arg1 + 0x28 + arg7 * 4);
  uPtr9 = uPtr8;
  uPtr25 = local_460;
  for (iVal15 = 0x10; iVal15 != 0; iVal15 = iVal15 + -1) {
    *uPtr25 = *uPtr9;
    uPtr9 = uPtr9 + 1;
    uPtr25 = uPtr25 + 1;
  }
  local_4f4 = *(int32_t *)(arg1 + 0xd0 + arg7 * 4);
  local_510 = local_460[0];
  if (local_4f4 == 0x1e) {
    uVal16 = local_430 & 0xff;
    uPtr9 = local_460;
    for (iVal15 = 0x10; iVal15 != 0; iVal15 = iVal15 + -1) {
      *uPtr9 = *uPtr8;
      uPtr8 = uPtr8 + 1;
      uPtr9 = uPtr9 + 1;
    }
    local_430 = local_430 & 0xffffff00;
    iVal15 = 0;
    bVal7 = 7;
    uPtr8 = local_438;
    uPtr9 = local_460 + 3;
    do {
      uVal1 = *uPtr9;
      *uPtr9 = *uPtr8;
      *uPtr8 = uVal1;
      uPtr9 = uPtr9 + 1;
      uPtr8 = uPtr8 + -1;
      local_3eb = (uint8_t)local_430 |
                  ((uint8_t)((int32_t)uVal16 >> ((uint8_t)iVal15 & 0x1f)) & 1) << (bVal7 & 0x1f);
      iVal15 = iVal15 + 1;
      bVal7 = bVal7 - 1;
      local_430 = ((uint32_t)(((uint64_t)(igi_subpiece32((const void *)&(local_430), 1)) << 8) | ((uint64_t)(local_3eb) & 0xFFULL)));
    } while (iVal15 < 4);
  }
  else {
    local_3eb = (uint8_t)local_430;
  }
  local_3f0 = local_460;
  local_500 = 1;
  local_3ea = 0;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_50c))){(const void *)&(local_50c)}), 0, (int32_t)(int64_t)
            ROUND((double)*(int32_t *)(arg1 + 0xde0) + *(double *)(arg1 + 0x40 + arg7 * 0x18)));
  iVal15 = (int32_t)local_50c;
  local_3e8 = (int32_t)local_50c;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_50c))){(const void *)&(local_50c)}), 0, (int32_t)(int64_t)
            ROUND((double)*(int32_t *)(arg1 + 0xde4) + *(double *)(arg1 + (arg7 * 3 + 9) * 8)));
  iVal10 = (int32_t)local_50c;
  local_3e4 = (int32_t)local_50c;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_50c))){(const void *)&(local_50c)}), 0, (int32_t)(int64_t)
            ROUND((double)*(int32_t *)(arg1 + 0xde8) + *(double *)(arg1 + arg7 * 0x18 + 0x50)));
  local_3e0 = (int32_t)local_50c;
  if (iVal15 < iVal24) {
    if (iVal15 <= iVal13) {
      local_3eb = local_3eb & 0xaa;
    }
  }
  else {
    local_3eb = local_3eb & 0x55;
  }
  if (iVal10 < iVal20) {
    if (iVal10 <= iVal17) {
      local_3eb = local_3eb & 0xcc;
    }
  }
  else {
    local_3eb = local_3eb & 0x33;
  }
  if ((int32_t)local_50c < iVal14) {
    if ((int32_t)local_50c <= iVal19) {
      local_3eb = local_3eb & 0xf0;
    }
  }
  else {
    local_3eb = local_3eb & 0xf;
  }
  if ((local_3eb & 0xf) == 0) {
    if ((local_3eb & 0x30) == 0) {
      local_3ec = (local_3eb >> 6 & 1) + 6;
    }
    else {
      local_3ec = (local_3eb >> 4 & 1) + 4;
    }
  }
  else if ((local_3eb & 3) == 0) {
    local_3ec = (local_3eb >> 2 & 1) + 2;
  }
  else {
    local_3ec = local_3eb & 1;
  }
  local_3ec = local_3ec ^ 1;
  local_4fc = local_4f4 + -1;
  do {
    uPtr8 = *local_504;
    if (*(char *)((int32_t)local_504 + 5) == '\0') {
      if (*(char *)((int32_t)local_504 + 6) == '\0') {
        if (((uint16_t)uPtr8[0xe] & local_4d4) != 0) {
          for (uVal16 = uPtr8[0xb]; uVal16 != 0; uVal16 = *(uint32_t *)(uVal16 + 0x58)) {
            fVal2 = *(float *)(uVal16 + 0x44);
            if (((((float)*(double *)(uVal16 + 0x20) - fVal2 <= (float)local_490) &&
                 ((float)local_478 <= fVal2 + (float)*(double *)(uVal16 + 0x20))) &&
                ((float)*(double *)(uVal16 + 0x28) - fVal2 <= (float)local_488)) &&
               ((((float)local_470 <= fVal2 + (float)*(double *)(uVal16 + 0x28) &&
                 ((float)*(double *)(uVal16 + 0x30) - fVal2 <= (float)local_480)) &&
                (((float)local_468 <= fVal2 + (float)*(double *)(uVal16 + 0x30) &&
                 (((*(uint32_t *)(&globalData_00af5f0c + (uint32_t)*(uint16_t *)(uVal16 + 0x1c) * 0x30) & arg6) !=
                   0 && ((CodePointer *)(&globalData_00a96ae0)[arg2 * 0x180 + (uint32_t)*(uint16_t *)(uVal16 + 0x1c)]
                         != (CodePointer *)0x0)))))))) {
              (*(CodePointer *)(&globalData_00a96ae0)[arg2 * 0x180 + (uint32_t)*(uint16_t *)(uVal16 + 0x1c)])
                        (uVal16,arg3);
            }
          }
        }
      }
      else if (((uint16_t)uPtr8[0xe] & local_4d4) != 0) {
        for (uVal16 = uPtr8[0xb]; uVal16 != 0; uVal16 = *(uint32_t *)(uVal16 + 0x58)) {
          if (((*(uint32_t *)(&globalData_00af5f0c + (uint32_t)*(uint16_t *)(uVal16 + 0x1c) * 0x30) & arg6) != 0)
             && ((CodePointer *)(&globalData_00a96ae0)[arg2 * 0x180 + (uint32_t)*(uint16_t *)(uVal16 + 0x1c)] !=
                 (CodePointer *)0x0)) {
            (*(CodePointer *)(&globalData_00a96ae0)[arg2 * 0x180 + (uint32_t)*(uint16_t *)(uVal16 + 0x1c)])
                      (uVal16,arg3);
          }
        }
      }
      local_4f4 = local_4f4 + 1;
      local_4fc = local_4fc + 1;
      local_510 = local_510 << 1;
      local_500 = local_500 + -1;
      uPtrPtr21 = local_504 + -5;
    }
    else {
      bVal7 = *(uint8_t *)(local_504 + 1);
      stackUPtr_4f8 = (uint32_t *)uPtr8[bVal7 + 3];
      bVal11 = *(uint8_t *)((int32_t)local_504 + 5) ^ '\x01' << (bVal7 & 0x1f);
      *(uint8_t *)((int32_t)local_504 + 5) = bVal11;
      if (bVal11 != 0) {
        if ((bVal11 & 0xf) == 0) {
          if ((bVal11 & 0x30) == 0) {
            bVal11 = (*(uint8_t *)((int32_t)local_504 + 5) >> 6 & 1) + 6;
            goto label_004c7c75;
          }
          *(uint8_t *)(local_504 + 1) = (*(uint8_t *)((int32_t)local_504 + 5) >> 4 & 1) + 4;
        }
        else if ((bVal11 & 3) == 0) {
          *(uint8_t *)(local_504 + 1) = (*(uint8_t *)((int32_t)local_504 + 5) >> 2 & 1) + 2;
        }
        else {
          bVal11 = bVal11 & 1;
label_004c7c75:
          *(uint8_t *)(local_504 + 1) = bVal11;
        }
        *(uint8_t *)(local_504 + 1) = *(uint8_t *)(local_504 + 1) ^ 1;
      }
      local_510 = local_510 >> 1;
      local_4f4 = local_4f4 + -1;
      local_4fc = local_4fc + -1;
      local_500 = local_500 + 1;
      bVal11 = (uint8_t)stackUPtr_4f8[0xc];
      uPtrPtr21 = local_504 + 5;
      *uPtrPtr21 = stackUPtr_4f8;
      *(uint8_t *)((int32_t)local_504 + 0x19) = bVal11;
      if (*(char *)((int32_t)local_504 + 6) == '\0') {
        *(uint8_t *)((int32_t)local_504 + 0x1a) = 0;
        if (bVal11 != 0) {
          uVal16 = (uint32_t)bVal7;
          bVal7 = (uint8_t)local_4f4;
          local_504[7] = (uint32_t *)(((&globalData_00548000)[uVal16 * 3] << (bVal7 & 0x1f)) +
                                 (int32_t)local_504[2]);
          iVal15 = *(int32_t *)(&globalData_00548008 + uVal16 * 0xc);
          local_504[8] = (uint32_t *)(((&globalData_00548004)[uVal16 * 3] << (bVal7 & 0x1f)) +
                                 (int32_t)local_504[3]);
          uPtr9 = (uint32_t *)((iVal15 << (bVal7 & 0x1f)) + (int32_t)local_504[4]);
          uPtr8 = local_504[7];
          local_504[9] = uPtr9;
          if ((int32_t)uPtr8 < iVal24) {
            if ((int32_t)uPtr8 <= iVal13) {
              bVal11 = bVal11 & 0xaa;
            }
          }
          else {
            bVal11 = bVal11 & 0x55;
          }
          uPtr25 = local_504[8];
          if ((int32_t)uPtr25 < iVal20) {
            if ((int32_t)uPtr25 <= iVal17) {
              bVal11 = bVal11 & 0xcc;
            }
          }
          else {
            bVal11 = bVal11 & 0x33;
          }
          if ((int32_t)uPtr9 < iVal14) {
            if ((int32_t)uPtr9 <= iVal19) {
              bVal11 = bVal11 & 0xf0;
            }
          }
          else {
            bVal11 = bVal11 & 0xf;
          }
          if (bVal11 != 0) {
            stackUPtr_4f8 = stackUPtr_4f8 + 3;
            bVal7 = 0;
            ptrVal22 = &globalData_00548004;
            do {
              if ((bVal11 & (uint8_t)(1 << (bVal7 & 0x1f))) != 0) {
                uVal16 = *stackUPtr_4f8;
                if (((*(uint16_t *)(uVal16 + 0x3a) | *(uint16_t *)(uVal16 + 0x38)) & local_4d4) == 0) {
                  bVal11 = bVal11 & ~('\x01' << (bVal7 & 0x1f));
                }
                else {
                  iVal15 = *(int32_t *)(uVal16 + 0x3c);
                  if (iVal15 != 0) {
                    bVal12 = (uint8_t)local_4fc;
                    if (((long double)4.0 < (long double)*arg5 - (long double)*arg4) ||
                       (4.0 < arg5[1] - arg4[1])) {
                      iVal10 = ((*ptrVal22 << (bVal12 & 0x1f)) - *(int32_t *)(arg1 + 0xde4)) +
                               (int32_t)uPtr25;
                      stackD_418 = (double)iVal10;
                      local_50c = (uint64_t)*(uint32_t *)*stackUPtr_4f8;
                      fVal2 = (float)local_50c;
                      fVal4 = ((float)*(int32_t *)(iVal15 + 8) * 0.5) / fVal2;
                      iVal15 = CellMask_TestRect(iVal15,(((float)*arg4 -
                                                         (float)(((ptrVal22[-1] << (bVal12 & 0x1f)) -
                                                                 *(int32_t *)(arg1 + 0xde0)) +
                                                                (int32_t)uPtr8)) + fVal2) * fVal4,
                                                 (((float)arg4[1] - (float)iVal10) + fVal2) *
                                                 fVal4,(float)((long double)fVal4 *
                                                              ((long double)*arg5 - (long double)*arg4
                                                              )),
                                                 (float)(((long double)arg5[1] - (long double)arg4[1])
                                                        * (long double)fVal4));
                    }
                    else {
                      uVal16 = *(uint32_t *)(iVal15 + 8);
                      local_400 = (double)(((*ptrVal22 << (bVal12 & 0x1f)) -
                                           *(int32_t *)(arg1 + 0xde4)) + (int32_t)uPtr25);
                      uVal1 = *(uint32_t *)*stackUPtr_4f8;
                      fVal2 = ((float)(int32_t)uVal16 * 0.5) / (float)uVal1;
                      stackU_4b0 = (uint32_t)(int64_t)
                                         ROUND(((*arg4 -
                                                (double)(((ptrVal22[-1] << (bVal12 & 0x1f)) -
                                                         *(int32_t *)(arg1 + 0xde0)) + (int32_t)uPtr8))
                                               + (double)uVal1) * (double)fVal2);
                      uVal5 = stackU_4b0;
                      stackU_4b0 = (uint32_t)(int64_t)
                                         ROUND(((arg4[1] - local_400) + (double)uVal1) *
                                               (double)fVal2);
                      if ((uVal16 <= uVal5) || (uVal16 <= stackU_4b0)) goto label_004c804a;
                      iVal15 = CellMask_Test(iVal15,uVal5,stackU_4b0);
                    }
                    if (iVal15 == 0) {
                      bVal11 = bVal11 & ~('\x01' << (bVal7 & 0x1f));
                    }
                  }
                }
              }
label_004c804a:
              ptrVal22 = ptrVal22 + 3;
              bVal7 = bVal7 + 1;
              stackUPtr_4f8 = stackUPtr_4f8 + 1;
            } while ((int32_t)ptrVal22 < 0x548064);
          }
          *(uint8_t *)((int32_t)local_504 + 0x19) = bVal11;
          if (bVal11 != 0) {
            if ((bVal11 & 0xf) == 0) {
              if ((bVal11 & 0x30) == 0) {
                bVal11 = (bVal11 >> 6 & 1) + 6;
              }
              else {
                bVal11 = (bVal11 >> 4 & 1) + 4;
              }
            }
            else if ((bVal11 & 3) == 0) {
              bVal11 = (bVal11 >> 2 & 1) + 2;
            }
            else {
              bVal11 = bVal11 & 1;
            }
            *(uint8_t *)(local_504 + 6) = bVal11;
            *(uint8_t *)(local_504 + 6) = bVal11 ^ 1;
          }
          if (((((int32_t)(local_510 + (int32_t)uPtr8) <= iVal24) &&
               (iVal13 <= (int32_t)((int32_t)uPtr8 - local_510))) &&
              ((int32_t)((int32_t)uPtr25 + local_510) <= iVal20)) &&
             (iVal17 <= (int32_t)((int32_t)uPtr25 - local_510))) {
            if (((int32_t)((int32_t)local_504[9] + local_510) <= iVal14) &&
               (iVal19 <= (int32_t)((int32_t)local_504[9] - local_510))) {
              *(uint8_t *)((int32_t)local_504 + 0x1a) = 1;
            }
          }
        }
      }
      else {
        *(uint8_t *)((int32_t)local_504 + 0x1a) = 1;
        if (bVal11 != 0) {
          if ((bVal11 & 0xf) == 0) {
            if ((bVal11 & 0x30) == 0) {
              bVal7 = (bVal11 >> 6 & 1) + 6;
              *(uint8_t *)(local_504 + 6) = bVal7;
              *(uint8_t *)(local_504 + 6) = bVal7 ^ 1;
            }
            else {
              bVal7 = (bVal11 >> 4 & 1) + 4;
              *(uint8_t *)(local_504 + 6) = bVal7;
              *(uint8_t *)(local_504 + 6) = bVal7 ^ 1;
            }
          }
          else if ((bVal11 & 3) == 0) {
            bVal7 = (bVal11 >> 2 & 1) + 2;
            *(uint8_t *)(local_504 + 6) = bVal7;
            *(uint8_t *)(local_504 + 6) = bVal7 ^ 1;
          }
          else {
            *(uint8_t *)(local_504 + 6) = bVal11 & 1;
            *(uint8_t *)(local_504 + 6) = bVal11 & 1 ^ 1;
          }
        }
      }
    }
    local_504 = uPtrPtr21;
    if (local_500 == 0) {
      return;
    }
  } while( true );
}
