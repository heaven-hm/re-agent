/*
 * Project I.G.I. (2000) - decompiled function 004E5610
 *
 * Name      : CellMask_FillTriangle
 * Module    : ai
 * Signature : uint32_t CellMask_FillTriangle(int32_t arg1, double arg2, double arg3, double arg4, double arg5, double arg6, double arg7)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t CellMask_FillTriangle(int32_t arg1, double arg2, double arg3, double arg4, double arg5, double arg6, double arg7)
{
  float fVal1;
  float fVal2;
  float fVal3;
  int32_t iVal4;
  uint32_t uVal5;
  uint64_t local_24;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  uint32_t local_8;

  if (arg5 <= arg3) {
    fVal1 = arg5;
  }
  else {
    fVal1 = arg3;
  }
  if (arg7 <= fVal1) {
    fVal1 = arg7;
  }
  else if (arg5 <= arg3) {
    fVal1 = arg5;
  }
  else {
    fVal1 = arg3;
  }
  if (arg3 <= arg5) {
    fVal2 = arg5;
  }
  else {
    fVal2 = arg3;
  }
  if (fVal2 <= arg7) {
    fVal2 = arg7;
  }
  else if (arg3 <= arg5) {
    fVal2 = arg5;
  }
  else {
    fVal2 = arg3;
  }
  local_8 = (uint32_t)(int64_t)ROUND(fVal1);
  uVal5 = local_8;
  local_24 = (int64_t)ROUND(fVal1) & 0xffffffff;
  local_8 = (uint32_t)(int64_t)ROUND(fVal2);
  _globalData_00a5e404 = arg2;
  do {
    if ((int32_t)local_8 < (int32_t)uVal5) {
      return;
    }
    fVal1 = (float)(int32_t)local_24;
    if ((-1 < (int32_t)uVal5) && ((int32_t)uVal5 < *(int32_t *)(arg1 + 8))) {
      local_10 = 3.4028235e+38;
      local_c = -3.4028235e+38;
      if ((fVal1 < arg3) || (arg5 < fVal1)) {
        if (arg5 <= fVal1) {
          if (fVal1 <= arg3) goto label_004e5731;
          goto label_004e577b;
        }
label_004e5799:
        if (arg7 <= fVal1) {
          if (fVal1 <= arg5) goto label_004e57b7;
          goto label_004e57fd;
        }
label_004e581b:
        if ((arg3 <= fVal1) && (fVal1 <= arg7)) goto label_004e5839;
      }
      else {
label_004e5731:
        fVal2 = ((arg4 - arg2) * (fVal1 - arg3)) / (arg5 - arg3) + arg2;
        if (fVal2 <= 3.4028235e+38) {
          local_10 = fVal2;
        }
        if (-3.4028235e+38 <= fVal2) {
          local_c = fVal2;
        }
label_004e577b:
        if ((fVal1 < arg5) || (arg7 < fVal1)) goto label_004e5799;
label_004e57b7:
        fVal2 = ((arg6 - arg4) * (fVal1 - arg5)) / (arg7 - arg5) + arg4;
        if (fVal2 <= local_10) {
          local_10 = fVal2;
        }
        if (local_c <= fVal2) {
          local_c = fVal2;
        }
label_004e57fd:
        if ((fVal1 < arg7) || (arg3 < fVal1)) goto label_004e581b;
label_004e5839:
        fVal2 = ((arg2 - arg6) * (fVal1 - arg7)) / (arg3 - arg7) + arg6;
        if (fVal2 <= local_10) {
          local_10 = fVal2;
        }
        if (local_c <= fVal2) {
          local_c = fVal2;
        }
      }
      fVal2 = fVal1 + 1.0;
      local_18 = 3.4028235e+38;
      local_1c = local_10;
      local_14 = -3.4028235e+38;
      if (((arg3 <= fVal2) && (fVal2 <= arg5)) || ((arg5 <= fVal2 && (fVal2 <= arg3))))
      {
        fVal3 = ((arg4 - arg2) * (fVal2 - arg3)) / (arg5 - arg3) + arg2;
        if (fVal3 <= 3.4028235e+38) {
          local_18 = fVal3;
        }
        if (-3.4028235e+38 <= fVal3) {
          local_14 = fVal3;
        }
      }
      if (((arg5 <= fVal2) && (fVal2 <= arg7)) || ((arg7 <= fVal2 && (fVal2 <= arg5))))
      {
        fVal3 = ((arg6 - arg4) * (fVal2 - arg5)) / (arg7 - arg5) + arg4;
        if (fVal3 <= local_18) {
          local_18 = fVal3;
        }
        if (local_14 <= fVal3) {
          local_14 = fVal3;
        }
      }
      if (((arg7 <= fVal2) && (fVal2 <= arg3)) || ((arg3 <= fVal2 && (fVal2 <= arg7))))
      {
        fVal3 = ((arg2 - arg6) * (fVal2 - arg7)) / (arg3 - arg7) + arg6;
        if (fVal3 <= local_18) {
          local_18 = fVal3;
        }
        if (local_14 <= fVal3) {
          local_14 = fVal3;
        }
      }
      if ((fVal1 <= arg3) && (arg3 <= fVal2)) {
        if (arg2 <= local_10) {
          local_1c = arg2;
        }
        if (local_c <= arg2) {
          local_c = arg2;
        }
      }
      if ((fVal1 <= arg5) && (arg5 <= fVal2)) {
        if (arg4 <= local_1c) {
          local_1c = arg4;
        }
        if (local_c <= arg4) {
          local_c = arg4;
        }
      }
      if ((fVal1 <= arg7) && (arg7 <= fVal2)) {
        if (arg6 <= local_1c) {
          local_1c = arg6;
        }
        if (local_c <= arg6) {
          local_c = arg6;
        }
      }
      if ((local_1c <= local_c) || (local_18 <= local_14)) {
        if (local_18 <= local_1c) {
          local_1c = local_18;
        }
        igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_24))){(const void *)&(local_24)}), 0, (int32_t)(int64_t)ROUND(local_1c));
        iVal4 = (int32_t)local_24;
        if (local_1c <= local_14) {
          local_c = local_14;
        }
        igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_24))){(const void *)&(local_24)}), 0, (int32_t)(int64_t)ROUND(local_c));
        for (; iVal4 <= (int32_t)local_24; iVal4 = iVal4 + 1) {
          if ((-1 < iVal4) && (iVal4 < *(int32_t *)(arg1 + 8))) {
            CellMask_Set(arg1,iVal4,uVal5);
          }
        }
      }
    }
    uVal5 = uVal5 + 1;
    local_24 = (uint64_t)uVal5;
  } while( true );
}
