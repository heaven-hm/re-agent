/*
 * Project I.G.I. (2000) - decompiled function 004CA010
 *
 * Name      : Coll_LeafHit
 * Module    : physics
 * Signature : uint32_t Coll_LeafHit(int16_t *arg1, double *arg2, double *arg3, double *arg4, uint32_t arg5, uint32_t *arg6, uint32_t arg7, uint32_t arg8, float *arg9)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t Coll_LeafHit(int16_t *arg1, double *arg2, double *arg3, double *arg4, uint32_t arg5, uint32_t *arg6, uint32_t arg7, uint32_t arg8, float *arg9)
{
  float * fPtr1;
  float * fPtr2;
  float fVal3;
  float fVal4;
  float fVal5;
  int16_t sVal6;
  int16_t sVal7;
  float fVal8;
  float fVal9;
  float fVal10;
  float fVal11;
  float fVal12;
  bool bVal13;
  int32_t iVal14;
  uint32_t uVal15;
  uint32_t uVal16;
  float fVal17;
  uint32_t uVal18;
  int32_t iVal19;
  float * fPtr20;
  int32_t * ptrVal21;
  uint32_t uVal22;
  long double fVal23;
  float local_3b4;
  int32_t local_3b0;
  float local_3a8;
  int32_t local_3a4;
  int32_t local_39c;
  float local_398;
  float local_394;
  float local_390;
  float local_38c;
  float local_388;
  float local_384;
  float local_380;
  float local_37c;
  float local_374;
  float local_368;
  float local_364;
  float local_358;
  float local_354;
  uint32_t local_350;
  uint32_t local_34c;
  float local_348;
  float local_344;
  float local_340;
  int32_t local_318;
  uint32_t * local_310;
  float local_304;
  float local_300 [192];

  if (globalData_00ba2058 != 0) {
    iVal14 = globalData_00ba2058 * 0x30;
    local_380 = (float)((long double)*(double *)(&globalData_00ba2048 + iVal14) - (long double)*arg2);
    local_374 = *(float *)(&globalData_00ba2040 + iVal14);
    local_39c = (&globalData_00ba2058)[globalData_00ba2058 * 0xc];
    igi_store_subpiece8((void *)&((__typeof__((const void *)&(local_3b4))){(const void *)&(local_3b4)}), 0, (char)*(uint32_t *)(&globalData_00ba203c + iVal14) + 3);
    local_37c = (float)((long double)*(double *)(&globalData_00ba2050 + iVal14) - (long double)arg2[1]);
  }
  globalData_00a44398 = globalData_00a44398 + 1;
  local_354 = 1.0;
  local_310 = (uint32_t *)(arg1 + 4);
  sVal6 = arg1[3];
  sVal7 = arg1[2];
  ptrVal21 = (int32_t *)((int32_t)arg1[1] + (int32_t)local_310);
  local_34c = arg7 & 4;
  if (local_34c != 0) {
    local_354 = -1.0;
  }
  fVal8 = (float)(0x40000000 >> (arg5 & 0x1f)) * 0.041666668;
  fVal3 = (float)((long double)*arg3 - (long double)*arg2);
  fVal4 = (float)((long double)arg3[1] - (long double)arg2[1]);
  if (arg8 == 0) {
    fVal23 = ((long double)arg3[2] - (long double)arg2[2]) + (long double)0.1;
    fVal9 = -2.6843546e+08;
  }
  else {
    fVal23 = ((long double)arg3[2] - (long double)arg2[2]) - (long double)0.1;
    fVal9 = 2.6843546e+08;
  }
  local_358 = (float)fVal23;
  fPtr20 = local_300;
  local_350 = arg7 & 1;
  local_3b0 = 0;
  do {
    iVal14 = *ptrVal21;
    uVal15 = (iVal14 >> 0xe & 0x3fU) - 0x18;
    fVal10 = (float)(int32_t)((iVal14 >> 0x1a & 0x3fU) - 0x18) * fVal8;
    local_394 = (float)(int32_t)((iVal14 >> 0x14 & 0x3fU) - 0x18) * fVal8;
    local_390 = (float)(int32_t)uVal15 * fVal8;
    if (local_34c != 0) {
      fVal10 = -fVal10;
    }
    if (local_350 == 0) {
      fVal5 = fVal10;
      if ((arg7 & 2) != 0) {
        fVal5 = -fVal10;
        local_394 = -local_394;
      }
    }
    else if ((arg7 & 2) == 0) {
      fVal5 = -local_394;
      local_394 = fVal10;
    }
    else {
      fVal5 = local_394;
      local_394 = -fVal10;
    }
    if (globalData_00ba2058 != 0) {
      fVal10 = (fVal5 - local_380) * local_374;
      fVal11 = (local_394 - local_37c) * local_374;
      local_3a4 = (int32_t)(int64_t)ROUND(fVal10);
      local_318 = (int32_t)(int64_t)ROUND(fVal11);
      fVal10 = fVal10 - (float)local_3a4;
      iVal14 = (local_318 << (igi_subpiece8((const void *)&(local_3b4), 0) & 0x1f)) + local_318;
      fVal17 = (float)(int32_t)*(char *)(iVal14 + local_3a4 + local_39c);
      iVal19 = (local_318 + 1 << (igi_subpiece8((const void *)&(local_3b4), 0) & 0x1f)) + local_318 + 1 + local_3a4 + 1;
      fVal12 = (float)(int32_t)*(char *)(iVal19 + -1 + local_39c);
      uVal15 = (uint32_t)*(char *)(iVal19 + local_39c);
      fVal17 = ((float)(int32_t)*(char *)(iVal14 + local_3a4 + 1 + local_39c) - fVal17) * fVal10 +
               fVal17;
      local_390 = ((((((float)(int32_t)uVal15 - fVal12) * fVal10 + fVal12) - fVal17) *
                    (fVal11 - (float)local_318) + fVal17) - 64.0) * 256.0 + local_390;
    }
    *fPtr20 = fVal5;
    ptrVal21 = ptrVal21 + 1;
    fPtr20[1] = local_394;
    fPtr20[2] = local_390;
    fPtr20 = fPtr20 + 3;
    local_3b0 = local_3b0 + 1;
  } while (local_3b0 < (int32_t)sVal6 + (int32_t)sVal7);
  bVal13 = false;
  iVal14 = (int32_t)*arg1;
  if (0 < iVal14) {
    do {
      uVal22 = *local_310;
      local_310 = local_310 + 1;
      uVal18 = uVal22 >> 8 & 0xff;
      uVal16 = uVal22 >> 0x10 & 0xff;
      uVal22 = uVal22 & 0xff;
      local_3b4 = local_300[uVal22 * 3];
      fPtr20 = local_300 + uVal22 * 3;
      fPtr1 = local_300 + uVal18 * 3;
      fPtr2 = local_300 + uVal16 * 3;
      fVal8 = *fPtr1;
      if (local_3b4 <= fVal8) {
        fVal10 = local_3b4;
        if (local_3b4 < fVal8) {
          local_3b4 = fVal8;
        }
      }
      else {
        fVal10 = fVal8;
      }
      fVal8 = *fPtr2;
      if (fVal10 <= fVal8) {
        if (local_3b4 < fVal8) {
          local_3b4 = fVal8;
        }
      }
      else {
        fVal10 = fVal8;
      }
      if (fVal10 - 0.01 <= fVal3) {
        if (fVal3 <= local_3b4 + 0.01) {
          local_388 = local_300[uVal22 * 3 + 1];
          local_394 = local_300[uVal18 * 3 + 1];
          fVal8 = local_300[uVal16 * 3 + 1];
          local_3b4 = local_388;
          if (local_388 <= local_394) {
            fVal10 = local_388;
            if (local_388 < local_394) {
              local_3b4 = local_394;
            }
          }
          else {
            fVal10 = local_394;
          }
          if (fVal10 <= fVal8) {
            if (local_3b4 < fVal8) {
              local_3b4 = fVal8;
            }
          }
          else {
            fVal10 = fVal8;
          }
          if (fVal10 - 0.01 <= fVal4) {
            if (fVal4 <= local_3b4 + 0.01) {
              fVal10 = local_388;
              if (local_388 <= local_394) {
                if (local_394 <= fVal8) {
                  local_38c = *fPtr20;
                  fVal5 = *fPtr1;
                  local_384 = local_300[uVal22 * 3 + 2];
                  local_304 = local_300[uVal18 * 3 + 2];
                  fVal10 = local_394;
                  goto label_004ca621;
                }
                local_398 = *fPtr1;
                local_390 = local_300[uVal18 * 3 + 2];
                if (local_388 <= fVal8) {
                  local_38c = *fPtr20;
                  local_384 = local_300[uVal22 * 3 + 2];
                  fVal17 = local_388;
                  goto label_004ca54d;
                }
                local_38c = *fPtr2;
                fVal5 = *fPtr20;
                local_384 = local_300[uVal16 * 3 + 2];
                local_304 = local_300[uVal22 * 3 + 2];
                local_388 = fVal8;
              }
              else if (local_388 <= fVal8) {
                local_38c = *fPtr1;
                fVal5 = *fPtr20;
                local_384 = local_300[uVal18 * 3 + 2];
                local_304 = local_300[uVal22 * 3 + 2];
                local_388 = local_394;
label_004ca621:
                local_398 = *fPtr2;
                local_390 = local_300[uVal16 * 3 + 2];
                local_394 = fVal8;
              }
              else {
                local_398 = *fPtr20;
                local_390 = local_300[uVal22 * 3 + 2];
                if (local_394 <= fVal8) {
                  local_38c = *fPtr1;
                  local_384 = local_300[uVal18 * 3 + 2];
                  fVal17 = local_394;
                  local_394 = local_388;
label_004ca54d:
                  fVal5 = *fPtr2;
                  local_304 = local_300[uVal16 * 3 + 2];
                  fVal10 = fVal8;
                  local_388 = fVal17;
                }
                else {
                  local_38c = *fPtr2;
                  fVal5 = *fPtr1;
                  local_384 = local_300[uVal16 * 3 + 2];
                  local_304 = local_300[uVal18 * 3 + 2];
                  fVal10 = local_394;
                  local_394 = local_388;
                  local_388 = fVal8;
                }
              }
              fVal8 = (fVal4 - local_388) / (local_394 - local_388);
              fVal17 = (local_398 - local_38c) * fVal8 + local_38c;
              local_3a8 = (local_390 - local_384) * fVal8 + local_384;
              if ((fVal10 < fVal4) || (local_388 == fVal10)) {
                fVal8 = (fVal4 - fVal10) / (local_394 - fVal10);
                local_38c = (local_398 - fVal5) * fVal8 + fVal5;
                local_384 = (local_390 - local_304) * fVal8 + local_304;
              }
              else {
                fVal8 = (fVal4 - local_388) / (fVal10 - local_388);
                local_38c = (fVal5 - local_38c) * fVal8 + local_38c;
                local_384 = (local_304 - local_384) * fVal8 + local_384;
              }
              if (((fVal17 - 0.01 <= fVal3) && (fVal3 <= local_38c + 0.01)) ||
                 ((fVal3 <= fVal17 + 0.01 && (local_38c - 0.01 <= fVal3)))) {
                globalData_00a4439c = globalData_00a4439c + 1;
                if (local_38c - fVal17 != 0.0) {
                  local_3a8 = (local_384 - local_3a8) * ((fVal3 - fVal17) / (local_38c - fVal17)) +
                              local_3a8;
                }
                if (arg8 == 0) {
                  if (fVal9 <= local_3a8) {
                    if (local_3a8 <= local_358) {
                      local_348 = (local_300[uVal16 * 3 + 2] - local_300[uVal22 * 3 + 2]) *
                                  (local_300[uVal18 * 3 + 1] - local_300[uVal22 * 3 + 1]) -
                                  (local_300[uVal16 * 3 + 1] - local_300[uVal22 * 3 + 1]) *
                                  (local_300[uVal18 * 3 + 2] - local_300[uVal22 * 3 + 2]);
                      local_368 = -((local_300[uVal16 * 3 + 2] - local_300[uVal22 * 3 + 2]) *
                                    (*fPtr1 - *fPtr20) -
                                   (*fPtr2 - *fPtr20) *
                                   (local_300[uVal18 * 3 + 2] - local_300[uVal22 * 3 + 2]));
                      local_364 = (local_300[uVal16 * 3 + 1] - local_300[uVal22 * 3 + 1]) *
                                  (*fPtr1 - *fPtr20) -
                                  (*fPtr2 - *fPtr20) *
                                  (local_300[uVal18 * 3 + 1] - local_300[uVal22 * 3 + 1]);
                      if (((local_348 != 0.0) || (local_368 != 0.0)) || (local_364 != 0.0)) {
                        fVal8 = 1.0 / SQRT(local_364 * local_364 +
                                           local_368 * local_368 + local_348 * local_348);
                        local_348 = local_348 * fVal8;
                        local_368 = local_368 * fVal8;
                        local_364 = local_364 * fVal8;
                      }
                      bVal13 = true;
                      local_344 = local_368;
                      local_340 = local_364;
                      fVal9 = local_3a8;
                      local_350 = uVal16;
                      local_34c = uVal22;
                      uVal15 = uVal18;
                    }
                  }
                }
                else if (fVal9 > local_3a8 || local_3a8 == fVal9) {
                  if (local_358 <= local_3a8) {
                    local_348 = (local_300[uVal16 * 3 + 2] - local_300[uVal22 * 3 + 2]) *
                                (local_300[uVal18 * 3 + 1] - local_300[uVal22 * 3 + 1]) -
                                (local_300[uVal16 * 3 + 1] - local_300[uVal22 * 3 + 1]) *
                                (local_300[uVal18 * 3 + 2] - local_300[uVal22 * 3 + 2]);
                    local_368 = -((local_300[uVal16 * 3 + 2] - local_300[uVal22 * 3 + 2]) *
                                  (*fPtr1 - *fPtr20) -
                                 (*fPtr2 - *fPtr20) *
                                 (local_300[uVal18 * 3 + 2] - local_300[uVal22 * 3 + 2]));
                    local_364 = (local_300[uVal16 * 3 + 1] - local_300[uVal22 * 3 + 1]) *
                                (*fPtr1 - *fPtr20) -
                                (*fPtr2 - *fPtr20) *
                                (local_300[uVal18 * 3 + 1] - local_300[uVal22 * 3 + 1]);
                    if (((local_348 != 0.0) || (local_368 != 0.0)) || (local_364 != 0.0)) {
                      fVal8 = 1.0 / SQRT(local_364 * local_364 +
                                         local_368 * local_368 + local_348 * local_348);
                      local_348 = local_348 * fVal8;
                      local_368 = local_368 * fVal8;
                      local_364 = local_364 * fVal8;
                    }
                    bVal13 = true;
                    local_344 = local_368;
                    local_340 = local_364;
                    fVal9 = local_3a8;
                    local_350 = uVal16;
                    local_34c = uVal22;
                    uVal15 = uVal18;
                  }
                }
              }
            }
          }
        }
      }
      iVal14 = iVal14 + -1;
    } while (iVal14 != 0);
    if (bVal13) {
      if (0.0 <= ((local_300[local_350 * 3 + 1] - local_300[local_34c * 3 + 1]) *
                  (local_300[uVal15 * 3] - local_300[local_34c * 3]) -
                 (local_300[uVal15 * 3 + 1] - local_300[local_34c * 3 + 1]) *
                 (local_300[local_350 * 3] - local_300[local_34c * 3])) * local_354) {
        *arg6 = arg8 ^ 1;
      }
      else {
        *arg6 = arg8;
      }
      *arg9 = local_348 * local_354;
      arg9[1] = local_344 * local_354;
      arg9[2] = local_340 * local_354;
      *arg4 = (double)(fVal3 + (float)*arg2);
      arg4[1] = (double)(fVal4 + (float)arg2[1]);
      arg4[2] = (double)(fVal9 + (float)arg2[2]);
      return 1;
    }
  }
  return 0;
}
