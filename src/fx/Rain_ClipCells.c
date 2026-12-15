/*
 * Project I.G.I. (2000) - decompiled function 00499910
 *
 * Name      : Rain_ClipCells
 * Module    : fx
 * Signature : uint32_t Rain_ClipCells(int32_t arg1, double arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t Rain_ClipCells(int32_t arg1, double arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  int32_t iVal5;
  uint32_t uVal6;
  uint32_t uVal7;
  double * dPtr8;
  double * dPtr9;
  long double fVal10;
  long double fVal11;
  long double fVal12;
  int32_t local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  uint32_t local_18;
  uint32_t stackU_14;
  double local_10;

  dPtr8 = (double *)
           ((*(int32_t *)(arg1 + 0x5644) + 0x8b + *(int32_t *)(arg1 + 0x5640) * 0x18) * 0x20 + arg1
           );
  iVal1 = Display_GetMode();
  iVal1 = *(int32_t *)(iVal1 + 4);
  iVal2 = Display_GetMode();
  iVal2 = *(int32_t *)(iVal2 + 8);
  local_5c = 10;
  do {
    iVal5 = 10;
    do {
      dPtr9 = dPtr8;
      uVal6 = 0x1f;
      if ((*(uint8_t *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 0x1c)) & 0x20) != 0) {
        local_18 = *(uint32_t *)(dPtr9 + 1);
        stackU_14 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 0xc));
        fVal10 = (long double)*dPtr9 - (long double)_globalData_00bcab08;
        fVal11 = (long double)dPtr9[1] - (long double)_globalData_00bcab10;
        fVal12 = (long double)arg2 - (long double)_globalData_00bcab18;
        local_50 = (float)((long double)globalData_00bcaae0 * fVal10 +
                          (long double)globalData_00bcaae4 * fVal11 + (long double)_globalData_00bcaae8 * fVal12);
        local_4c = (float)((long double)_globalData_00bcaaec * fVal10 +
                          (long double)_globalData_00bcaaf0 * fVal11 + (long double)_globalData_00bcaaf4 * fVal12);
        fVal10 = (long double)globalData_00bcaaf8 * fVal10 +
                 (long double)globalData_00bcaafc * fVal11 + (long double)globalData_00bcab00 * fVal12;
        local_48 = (float)fVal10;
        local_2c = local_50;
        local_28 = local_4c;
        local_24 = local_48;
        if (fVal10 <= (long double)0.0) {
          uVal7 = 0xfffffffe;
          if (local_50 <= 0.0) {
            uVal7 = 0xfffffffb;
          }
          uVal7 = uVal7 & 0x3f;
          uVal3 = 0xfffffffd;
          if (local_4c <= 0.0) {
            uVal3 = 0xfffffff7;
          }
        }
        else {
          TransContext_ProjectView(&local_58,&local_2c);
          uVal7 = ~(uint32_t)(0.0 < local_58) & 0x3f & ~((uint32_t)(0.0 < local_54) * 2) &
                  ~((uint32_t)(local_58 < (float)iVal1) * 4);
          if ((float)iVal2 <= local_54) {
            uVal3 = 0xffffffef;
          }
          else {
            uVal3 = 0xffffffe7;
          }
        }
        local_10 = arg2 + 73728.0;
        local_18 = *(uint32_t *)(dPtr9 + 1);
        stackU_14 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 0xc));
        fVal10 = (long double)*dPtr9 - (long double)_globalData_00bcab08;
        fVal11 = (long double)dPtr9[1] - (long double)_globalData_00bcab10;
        fVal12 = (long double)local_10 - (long double)_globalData_00bcab18;
        local_44 = (float)(fVal10 * (long double)globalData_00bcaae0 +
                          fVal11 * (long double)globalData_00bcaae4 + fVal12 * (long double)_globalData_00bcaae8);
        local_40 = (float)(fVal10 * (long double)_globalData_00bcaaec +
                          fVal11 * (long double)_globalData_00bcaaf0 + fVal12 * (long double)_globalData_00bcaaf4);
        fVal10 = fVal10 * (long double)globalData_00bcaaf8 +
                 fVal11 * (long double)globalData_00bcaafc + fVal12 * (long double)globalData_00bcab00;
        local_3c = (float)fVal10;
        local_38 = local_44;
        local_34 = local_40;
        local_30 = local_3c;
        if (fVal10 <= (long double)0.0) {
          uVal4 = 0xfffffffe;
          if (local_44 <= 0.0) {
            uVal4 = 0xfffffffb;
          }
          uVal6 = 0xfffffffd;
          if (local_40 <= 0.0) {
            uVal6 = 0xfffffff7;
          }
          uVal6 = uVal7 & uVal3 & uVal4 & uVal6;
        }
        else {
          TransContext_ProjectView(&local_58,&local_38);
          uVal6 = uVal7 & uVal3 & ~(uint32_t)(0.0 < local_58) & ~((uint32_t)(0.0 < local_54) * 2) &
                  ~((uint32_t)(local_58 < (float)iVal1) << 2);
          if ((float)iVal2 <= local_54) {
            uVal6 = uVal6 & 0xffffffef;
          }
          else {
            uVal6 = uVal6 & 0xffffffe7;
          }
        }
        *(float *)(dPtr9 + 3) = (local_30 + local_24) * 0.5;
      }
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 0x1c)) = uVal6;
      iVal5 = iVal5 + -1;
      dPtr8 = dPtr9 + 4;
    } while (iVal5 != 0);
    dPtr8 = dPtr9 + 0x3c;
    local_5c = local_5c + -1;
  } while (local_5c != 0);
  return;
}
