/*
 * Project I.G.I. (2000) - decompiled function 00521110
 *
 * Name      : Hemicube_DrawTriangle
 * Module    : misc
 * Signature : uint32_t Hemicube_DrawTriangle(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, uint32_t arg5, int32_t arg6, int32_t arg7, int32_t arg8, int32_t arg9, int32_t arg10, float *arg11, float *arg12, float *arg13, float *arg14, float *arg15, float *arg16, int32_t arg17)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Hemicube_DrawTriangle(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, uint32_t arg5, int32_t arg6, int32_t arg7, int32_t arg8, int32_t arg9, int32_t arg10, float *arg11, float *arg12, float *arg13, float *arg14, float *arg15, float *arg16, int32_t arg17)
{
  uint32_t uVal1;
  double dVal2;
  double dVal3;
  double dVal4;
  double dVal5;
  float fVal6;
  float fVal7;
  float fVal8;
  float fVal9;
  float fVal10;
  double dVal11;
  bool bVal12;
  int32_t iVal13;
  uint32_t uVal14;
  uint8_t bVal15;
  float * fPtr16;
  uint32_t uVal17;
  float * fPtr18;
  int32_t iVal19;
  int32_t iVal20;
  long double fVal21;
  long double fVal22;
  long double fVal23;
  long double fVal24;
  long double fVal25;
  float local_88 [2];
  float local_80 [8];
  double local_60;
  float * local_58;
  double local_54;
  float * local_40;
  double local_2c;
  float * local_20;
  int32_t local_1c;
  double local_14;
  double local_c;

  local_58 = arg11;
  bVal12 = false;
  if ((arg11[1] <= arg12[1]) || (arg11[1] <= arg13[1])) {
    if (arg13[1] < arg12[1]) {
      arg11 = arg12;
      local_40 = arg15;
    }
    else {
      arg11 = arg13;
      local_40 = arg16;
    }
  }
  else {
    local_40 = arg14;
  }
  if ((arg12[1] <= local_58[1]) || (arg13[1] <= local_58[1])) {
    if (arg13[1] <= arg12[1]) {
      local_20 = arg13;
      fPtr18 = arg16;
    }
    else {
      local_20 = arg12;
      fPtr18 = arg15;
    }
  }
  else {
    local_20 = local_58;
    fPtr18 = arg14;
  }
  if (local_20[1] != arg11[1]) {
    if ((local_58 == local_20) || (local_58 == arg11)) {
      if ((arg12 == local_20) || (arg12 == arg11)) {
        local_58 = arg13;
        arg14 = arg16;
      }
      else {
        local_58 = arg12;
        arg14 = arg15;
      }
    }
    else {
    }
    fVal6 = (*arg11 - *local_20) * ((local_58[1] - local_20[1]) / (arg11[1] - local_20[1])) +
            *local_20;
    if (fVal6 <= *local_58) {
      if (*local_58 <= fVal6) {
        return;
      }
      arg13 = local_80;
      arg12 = local_88;
      fPtr16 = arg14;
      arg15 = local_58;
    }
    else {
      arg15 = local_80;
      fPtr16 = local_88;
      arg12 = arg14;
      arg13 = local_58;
    }
    uVal1 = arg5 - 1;
    uVal17 = arg6 - 1;
    iVal20 = 0x1f;
    if (arg5 != 0) {
      for (; arg5 >> iVal20 == 0; iVal20 = iVal20 + -1) {
      }
    }
    if (local_20[1] < 0.0) {
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_c))){(const void *)&(local_c)}), 0, (uint32_t)(int64_t)ROUND(local_20[1]));
      arg14 = (float *)(uintptr_t)(int64_t)(igi_subpiece32((const void *)&(local_c), 0));
    }
    else {
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_c))){(const void *)&(local_c)}), 0, (uint32_t)(int64_t)ROUND(local_20[1] + 0.99999));
      arg14 = (float *)(uintptr_t)(int64_t)(igi_subpiece32((const void *)&(local_c), 0));
    }
    if (local_58[1] < 0.0) {
      local_c = (double)(int64_t)ROUND(local_58[1] - 0.99999);
    }
    else {
      local_c = (double)(int64_t)ROUND(local_58[1]);
    }
    if ((int32_t)arg14 < arg8) {
      arg14 = (float *)arg8;
    }
    arg6 = igi_subpiece32((const void *)&(local_c), 0) + 1;
    if (arg10 < (int32_t)(igi_subpiece32((const void *)&(local_c), 0) + 1)) {
      arg6 = arg10;
    }
    bVal15 = (uint8_t)iVal20;
    if ((int32_t)arg14 < arg6) {
      bVal12 = true;
      fVal6 = *arg15 - *arg13;
      fVal7 = local_58[1] - local_20[1];
      if (arg13 == local_58) {
        fVal9 = (*arg13 - *local_20) / fVal7;
      }
      else {
        fVal9 = (*arg11 - *local_20) / (arg11[1] - local_20[1]);
      }
      local_60 = (double)fVal9;
      if (arg15 == local_58) {
        fVal8 = (*arg15 - *local_20) / fVal7;
      }
      else {
        fVal8 = (*arg11 - *local_20) / (arg11[1] - local_20[1]);
      }
      local_54 = (double)fVal8;
      fVal10 = (arg13[2] - local_20[2]) / fVal7;
      dVal2 = (double)((*arg12 - *fPtr18) / fVal7);
      dVal3 = (double)((arg12[1] - fPtr18[1]) / fVal7);
      fVal7 = (arg15[2] - arg13[2]) / fVal6;
      fVal8 = (*fPtr16 - *arg12) / fVal6;
      iVal20 = (int32_t)arg14 * arg3;
      fVal6 = (fPtr16[1] - arg12[1]) / fVal6;
      arg6 = arg6 - (int32_t)arg14;
      dVal4 = (double)((long double)(int32_t)arg14 - (long double)local_20[1]);
      fVal21 = ((long double)(int32_t)arg14 - (long double)local_20[1]) * (long double)fVal9 + (long double)*local_20
      ;
      dVal5 = dVal4 * local_54 + (double)*local_20;
      fVal22 = (long double)dVal4 * (long double)fVal10 + (long double)local_20[2];
      local_2c = dVal4 * dVal2 + (double)*fPtr18;
      local_14 = dVal4 * dVal3 + (double)fPtr18[1];
      do {
        if (fVal21 < (long double)0.0) {
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_c))){(const void *)&(local_c)}), 0, (uint32_t)(int64_t)ROUND(fVal21));
          arg14 = (float *)(uintptr_t)(int64_t)(igi_subpiece32((const void *)&(local_c), 0));
        }
        else {
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_c))){(const void *)&(local_c)}), 0, (uint32_t)(int64_t)ROUND(fVal21 + (long double)0.9999899864196777));
          arg14 = (float *)(uintptr_t)(int64_t)(igi_subpiece32((const void *)&(local_c), 0));
        }
        if (dVal5 < 0.0) {
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_c))){(const void *)&(local_c)}), 0, (uint32_t)(int64_t)ROUND(dVal5 - 0.9999899864196777));
        }
        else {
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_c))){(const void *)&(local_c)}), 0, (uint32_t)(int64_t)ROUND(dVal5));
        }
        if ((int32_t)arg14 < arg7) {
          arg14 = (float *)arg7;
        }
        iVal13 = igi_subpiece32((const void *)&(local_c), 0) + 1;
        if (arg9 < (int32_t)(igi_subpiece32((const void *)&(local_c), 0) + 1)) {
          iVal13 = arg9;
        }
        if (arg17 == 0) {
          if ((int32_t)arg14 < iVal13) {
            iVal19 = ((int32_t)arg14 + iVal20) * 4;
            fPtr18 = (float *)(iVal19 + arg2);
            iVal19 = iVal19 - (int32_t)fPtr18;
            dVal4 = (double)((long double)(int32_t)arg14 - fVal21);
            iVal13 = iVal13 - (int32_t)arg14;
            fVal23 = ((long double)(int32_t)arg14 - fVal21) * (long double)fVal7 + fVal22;
            fVal24 = (long double)dVal4 * (long double)fVal8 + (long double)local_2c;
            fVal25 = (long double)dVal4 * (long double)fVal6 + (long double)local_14;
            do {
              if ((long double)*fPtr18 < fVal23) {
                igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_c))){(const void *)&(local_c)}), 0, (uint32_t)(int64_t)ROUND(((long double)1.0 / fVal23) * fVal25));
                uVal14 = igi_subpiece32((const void *)&(local_c), 0) & uVal17;
                igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_c))){(const void *)&(local_c)}), 0, (uint32_t)(int64_t)ROUND(((long double)1.0 / fVal23) * fVal24));
                *(uint32_t *)(uintptr_t)(int64_t)((iVal19 + arg1 + (int32_t)fPtr18)) =
                     *(uint32_t *)(uintptr_t)(int64_t)((arg4 + ((uVal14 << (bVal15 & 0x1f)) + (igi_subpiece32((const void *)&(local_c), 0) & uVal1)) * 4));
                *fPtr18 = (float)fVal23;
              }
              fVal23 = fVal23 + (long double)fVal7;
              fVal24 = fVal24 + (long double)fVal8;
              fVal25 = fVal25 + (long double)fVal6;
              fPtr18 = fPtr18 + 1;
              iVal13 = iVal13 + -1;
            } while (iVal13 != 0);
          }
        }
        else if ((int32_t)arg14 < iVal13) {
          iVal19 = ((int32_t)arg14 + iVal20) * 4;
          fPtr18 = (float *)(iVal19 + arg2);
          iVal19 = iVal19 - (int32_t)fPtr18;
          dVal4 = (double)((long double)(int32_t)arg14 - fVal21);
          iVal13 = iVal13 - (int32_t)arg14;
          fVal23 = ((long double)(int32_t)arg14 - fVal21) * (long double)fVal7 + fVal22;
          dVal11 = dVal4 * (double)fVal8 + local_2c;
          dVal4 = dVal4 * (double)fVal6 + local_14;
          do {
            if (fVal23 < (long double)*fPtr18) {
              igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_c))){(const void *)&(local_c)}), 0, (uint32_t)(int64_t)ROUND(dVal4));
              uVal14 = igi_subpiece32((const void *)&(local_c), 0) & uVal17;
              igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_c))){(const void *)&(local_c)}), 0, (uint32_t)(int64_t)ROUND(dVal11));
              *(uint32_t *)(uintptr_t)(int64_t)((iVal19 + arg1 + (int32_t)fPtr18)) =
                   *(uint32_t *)(uintptr_t)(int64_t)((arg4 + ((uVal14 << (bVal15 & 0x1f)) + (igi_subpiece32((const void *)&(local_c), 0) & uVal1)) * 4));
              *fPtr18 = (float)fVal23;
            }
            fVal23 = fVal23 + (long double)fVal7;
            dVal11 = dVal11 + (double)fVal8;
            dVal4 = dVal4 + (double)fVal6;
            fPtr18 = fPtr18 + 1;
            iVal13 = iVal13 + -1;
          } while (iVal13 != 0);
        }
        fVal21 = fVal21 + (long double)fVal9;
        dVal5 = dVal5 + local_54;
        fVal22 = fVal22 + (long double)fVal10;
        local_2c = local_2c + dVal2;
        iVal20 = iVal20 + arg3;
        arg6 = arg6 + -1;
        local_14 = local_14 + dVal3;
      } while (arg6 != 0);
      local_c = dVal5;
    }
    else {
      fVal21 = (long double)local_c;
    }
    if (local_58[1] < 0.0) {
      local_1c = (int32_t)(int64_t)ROUND(local_58[1]);
      arg14 = (float *)local_1c;
    }
    else {
      local_1c = (int32_t)(int64_t)ROUND(local_58[1] + 0.99999);
      arg14 = (float *)local_1c;
    }
    if (arg11[1] < 0.0) {
      local_1c = (int32_t)(int64_t)ROUND(arg11[1] - 0.99999);
    }
    else {
      local_1c = (int32_t)(int64_t)ROUND(arg11[1]);
    }
    if ((int32_t)arg14 < arg8) {
      arg14 = (float *)arg8;
    }
    arg8 = local_1c + 1;
    if (arg10 < local_1c + 1) {
      arg8 = arg10;
    }
    if ((int32_t)arg14 < arg8) {
      fVal6 = *arg15 - *arg13;
      fVal7 = arg11[1] - local_58[1];
      if (arg13 == local_58) {
        local_60 = (double)((*arg11 - *arg13) / fVal7);
      }
      else if (!bVal12) {
        local_60 = (double)((*arg11 - *local_20) / (arg11[1] - local_20[1]));
      }
      if (arg15 == local_58) {
        local_54 = (double)((*arg11 - *arg15) / fVal7);
      }
      else if (!bVal12) {
        local_54 = (double)((*arg11 - *local_20) / (arg11[1] - local_20[1]));
      }
      fVal8 = (arg11[2] - arg13[2]) / fVal7;
      dVal2 = (double)((*local_40 - *arg12) / fVal7);
      dVal3 = (double)((local_40[1] - arg12[1]) / fVal7);
      fVal7 = (arg15[2] - arg13[2]) / fVal6;
      fVal9 = (*fPtr16 - *arg12) / fVal6;
      fVal6 = (fPtr16[1] - arg12[1]) / fVal6;
      fVal10 = (float)(int32_t)arg14 - local_58[1];
      dVal4 = (double)fVal10;
      if ((arg13 == local_58) || (!bVal12)) {
        fVal21 = (long double)fVal10 * (long double)local_60 + (long double)*arg13;
      }
      if ((arg15 == local_58) || (!bVal12)) {
        local_c = dVal4 * local_54 + (double)*arg15;
      }
      fVal22 = (long double)fVal10 * (long double)fVal8 + (long double)arg13[2];
      local_2c = dVal4 * dVal2 + (double)*arg12;
      arg15 = (float *)(uintptr_t)(int64_t)(((int32_t)arg14 * arg3));
      local_14 = dVal4 * dVal3 + (double)arg12[1];
      arg8 = arg8 - (int32_t)arg14;
      dVal4 = local_c;
      do {
        if (fVal21 < (long double)0.0) {
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_c))){(const void *)&(local_c)}), 0, (uint32_t)(int64_t)ROUND(fVal21));
          arg14 = (float *)(uintptr_t)(int64_t)(igi_subpiece32((const void *)&(local_c), 0));
        }
        else {
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_c))){(const void *)&(local_c)}), 0, (uint32_t)(int64_t)ROUND(fVal21 + (long double)0.9999899864196777));
          arg14 = (float *)(uintptr_t)(int64_t)(igi_subpiece32((const void *)&(local_c), 0));
        }
        if (dVal4 < 0.0) {
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_c))){(const void *)&(local_c)}), 0, (uint32_t)(int64_t)ROUND(dVal4 - 0.9999899864196777));
        }
        else {
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_c))){(const void *)&(local_c)}), 0, (uint32_t)(int64_t)ROUND(dVal4));
        }
        if ((int32_t)arg14 < arg7) {
          arg14 = (float *)arg7;
        }
        iVal20 = igi_subpiece32((const void *)&(local_c), 0) + 1;
        if (arg9 < (int32_t)(igi_subpiece32((const void *)&(local_c), 0) + 1)) {
          iVal20 = arg9;
        }
        if (arg17 == 0) {
          if ((int32_t)arg14 < iVal20) {
            iVal13 = ((int32_t)arg14 + (int32_t)arg15) * 4;
            fPtr18 = (float *)(iVal13 + arg2);
            iVal13 = iVal13 - (int32_t)fPtr18;
            dVal5 = (double)((long double)(int32_t)arg14 - fVal21);
            iVal20 = iVal20 - (int32_t)arg14;
            fVal23 = ((long double)(int32_t)arg14 - fVal21) * (long double)fVal7 + fVal22;
            fVal24 = (long double)dVal5 * (long double)fVal9 + (long double)local_2c;
            fVal25 = (long double)dVal5 * (long double)fVal6 + (long double)local_14;
            do {
              if ((long double)*fPtr18 < fVal23) {
                igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_c))){(const void *)&(local_c)}), 0, (uint32_t)(int64_t)ROUND(((long double)1.0 / fVal23) * fVal25));
                uVal14 = igi_subpiece32((const void *)&(local_c), 0) & uVal17;
                igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_c))){(const void *)&(local_c)}), 0, (uint32_t)(int64_t)ROUND(((long double)1.0 / fVal23) * fVal24));
                *(uint32_t *)(uintptr_t)(int64_t)((iVal13 + arg1 + (int32_t)fPtr18)) =
                     *(uint32_t *)(uintptr_t)(int64_t)((arg4 + ((uVal14 << (bVal15 & 0x1f)) + (igi_subpiece32((const void *)&(local_c), 0) & uVal1)) * 4));
                *fPtr18 = (float)fVal23;
              }
              fVal23 = fVal23 + (long double)fVal7;
              fVal24 = fVal24 + (long double)fVal9;
              fVal25 = fVal25 + (long double)fVal6;
              fPtr18 = fPtr18 + 1;
              iVal20 = iVal20 + -1;
            } while (iVal20 != 0);
          }
        }
        else if ((int32_t)arg14 < iVal20) {
          iVal13 = ((int32_t)arg14 + (int32_t)arg15) * 4;
          fPtr18 = (float *)(iVal13 + arg2);
          iVal13 = iVal13 - (int32_t)fPtr18;
          dVal5 = (double)((long double)(int32_t)arg14 - fVal21);
          iVal20 = iVal20 - (int32_t)arg14;
          fVal23 = ((long double)(int32_t)arg14 - fVal21) * (long double)fVal7 + fVal22;
          dVal11 = dVal5 * (double)fVal9 + local_2c;
          dVal5 = dVal5 * (double)fVal6 + local_14;
          do {
            if (fVal23 < (long double)*fPtr18) {
              igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_c))){(const void *)&(local_c)}), 0, (uint32_t)(int64_t)ROUND(dVal5));
              uVal14 = igi_subpiece32((const void *)&(local_c), 0) & uVal17;
              igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_c))){(const void *)&(local_c)}), 0, (uint32_t)(int64_t)ROUND(dVal11));
              *(uint32_t *)(uintptr_t)(int64_t)((iVal13 + arg1 + (int32_t)fPtr18)) =
                   *(uint32_t *)(uintptr_t)(int64_t)((arg4 + ((uVal14 << (bVal15 & 0x1f)) + (igi_subpiece32((const void *)&(local_c), 0) & uVal1)) * 4));
              *fPtr18 = (float)fVal23;
            }
            fVal23 = fVal23 + (long double)fVal7;
            dVal11 = dVal11 + (double)fVal9;
            dVal5 = dVal5 + (double)fVal6;
            fPtr18 = fPtr18 + 1;
            iVal20 = iVal20 + -1;
          } while (iVal20 != 0);
        }
        fVal21 = fVal21 + (long double)local_60;
        dVal4 = dVal4 + local_54;
        fVal22 = fVal22 + (long double)fVal8;
        local_2c = local_2c + dVal2;
        arg15 = (float *)(uintptr_t)(int64_t)(((int32_t)arg15 + arg3));
        arg8 = arg8 + -1;
        local_14 = local_14 + dVal3;
      } while (arg8 != 0);
    }
  }
  return;
}
