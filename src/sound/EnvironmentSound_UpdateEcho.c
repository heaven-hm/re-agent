/*
 * Project I.G.I. (2000) - decompiled function 00436DA0
 *
 * Name      : EnvironmentSound_UpdateEcho
 * Module    : sound
 * Signature : uint32_t EnvironmentSound_UpdateEcho(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t EnvironmentSound_UpdateEcho(int32_t arg1)
{
  float fVal1;
  int64_t lVal2;
  uint32_t uVal3;
  int32_t iVal4;
  float * fPtr5;
  int32_t iVal6;
  bool bVal7;
  uint32_t uVal8;
  uint32_t * uPtr9;
  double * dPtr10;
  uint8_t * uPtr11;
  uint64_t uVal12;
  uint64_t uVal13;
  uint64_t local_178;
  uint32_t local_170;
  uint32_t * local_16c;
  uint32_t local_168;
  float local_164;
  float local_160;
  uint32_t local_15c;
  float local_158;
  float local_154;
  uint32_t local_150;
  float * local_14c;
  double local_148 [6];
  double local_118 [6];
  uint8_t local_e8 [96];
  double local_88 [16];

  fPtr5 = (float *)(arg1 + 0x4c);
  iVal6 = 4;
  local_14c = fPtr5;
  do {
    fVal1 = fPtr5[-4] - 0.011111111;
    if (fVal1 <= 0.0) {
      fVal1 = 0.0;
    }
    fPtr5[-4] = fVal1;
    fVal1 = *fPtr5 - 0.011111111;
    if (fVal1 <= 0.0) {
      fVal1 = 0.0;
    }
    *fPtr5 = fVal1;
    fPtr5 = fPtr5 + 1;
    iVal6 = iVal6 + -1;
  } while (iVal6 != 0);
  local_15c = 0;
  bVal7 = false;
  local_164 = 0.0 - *(float *)(globalData_0057bdac + 0x14);
  local_150 = 0;
  local_16c = (uint32_t *)(globalData_0057bdac + 0x28);
  local_158 = local_164;
  local_160 = -(0.0 - *(float *)(globalData_0057bdac + 8));
  local_154 = local_160;
  local_178 = ((uint64_t)(((uint64_t)(-local_160) << 32) | ((uint64_t)(-local_164) & 0xFFFFFFFFULL)));
  local_170 = 0x80000000;
  iVal6 = 0;
  do {
    uPtr9 = local_16c;
    dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)local_118 + iVal6));
    for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
      *(uint32_t *)dPtr10 = *uPtr9;
      uPtr9 = uPtr9 + 1;
      dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
    }
    fPtr5 = &local_158;
    if (!bVal7) {
      fPtr5 = (float *)&local_178;
    }
    *(double *)(uintptr_t)(int64_t)(((int32_t)local_148 + iVal6)) = (double)*fPtr5;
    fPtr5 = &local_158;
    if (!bVal7) {
      fPtr5 = (float *)&local_178;
    }
    *(double *)(uintptr_t)(int64_t)(((int32_t)local_148 + iVal6 + 8)) = (double)fPtr5[1];
    fPtr5 = &local_158;
    if (!bVal7) {
      fPtr5 = (float *)&local_178;
    }
    bVal7 = (bool)(bVal7 ^ 1);
    *(double *)(uintptr_t)(int64_t)(((int32_t)local_148 + iVal6 + 0x10)) = (double)fPtr5[2];
    iVal4 = iVal6 + 0x18;
    *(double *)(uintptr_t)(int64_t)(((int32_t)local_148 + iVal6)) = *(double *)(uintptr_t)(int64_t)(((int32_t)local_148 + iVal6)) * 40960.0;
    *(double *)(uintptr_t)(int64_t)(((int32_t)local_148 + iVal6 + 8)) = *(double *)(uintptr_t)(int64_t)(((int32_t)local_148 + iVal6 + 8)) * 40960.0;
    *(double *)(uintptr_t)(int64_t)(((int32_t)local_148 + iVal6 + 0x10)) =
         *(double *)(uintptr_t)(int64_t)(((int32_t)local_148 + iVal6 + 0x10)) * 40960.0;
    *(double *)(uintptr_t)(int64_t)(((int32_t)local_148 + iVal6)) =
         *(double *)(uintptr_t)(int64_t)(((int32_t)local_148 + iVal6)) + *(double *)(uintptr_t)(int64_t)(((int32_t)local_118 + iVal6));
    *(double *)(uintptr_t)(int64_t)(((int32_t)local_148 + iVal6 + 8)) =
         *(double *)(uintptr_t)(int64_t)(((int32_t)local_118 + iVal6 + 8)) + *(double *)(uintptr_t)(int64_t)(((int32_t)local_148 + iVal6 + 8));
    *(double *)(uintptr_t)(int64_t)(((int32_t)local_148 + iVal6 + 0x10)) =
         *(double *)(uintptr_t)(int64_t)(((int32_t)local_118 + iVal6 + 0x10)) + *(double *)(uintptr_t)(int64_t)(((int32_t)local_148 + iVal6 + 0x10));
    iVal6 = iVal4;
  } while (iVal4 < 0x30);
  local_168 = Game_GetPlayer();
  uVal3 = Game_GetEvent8(&local_16c,0x20000000);
  uVal13 = ((uint64_t)(((uint64_t)(uVal3) << 32) | ((uint64_t)(2) & 0xFFFFFFFFULL)));
  uPtr11 = local_e8;
  uVal12 = ((uint64_t)(((uint64_t)(local_148) << 32) | ((uint64_t)(local_118) & 0xFFFFFFFFULL)));
  uVal3 = Game_GetWorld();
  Coll_Lines(uVal3,uPtr11,uVal12,uVal13);
  uVal8 = 0;
  dPtr10 = local_88;
  do {
    if ((*(int32_t *)(dPtr10 + -1) != 0) && (*dPtr10 < 40960.0)) {
      local_178 = (int64_t)ROUND(*dPtr10 * 0.000244140625);
      lVal2 = local_178;
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_178))){(const void *)&(local_178)}), 0, (float)(int64_t)ROUND(*dPtr10 * 0.000244140625));
      if ((int32_t)(float)local_178 < 2) {
        iVal6 = 0;
      }
      else if ((int32_t)(float)local_178 < 3) {
        iVal6 = 1;
      }
      else {
        iVal6 = (4 < (int32_t)(float)local_178) + 2;
      }
      local_178 = lVal2;
      if ((uVal8 & 1) == 0) {
        fVal1 = *(float *)(arg1 + 0x4c + iVal6 * 4) + 1.0;
        if (1.0 <= fVal1) {
          fVal1 = 1.0;
        }
        *(float *)(arg1 + 0x4c + iVal6 * 4) = fVal1;
      }
      else {
        fVal1 = *(float *)(arg1 + 0x3c + iVal6 * 4) + 1.0;
        if (1.0 <= fVal1) {
          fVal1 = 1.0;
        }
        *(float *)(arg1 + 0x3c + iVal6 * 4) = fVal1;
      }
    }
    uVal8 = uVal8 + 1;
    dPtr10 = dPtr10 + 0xe;
  } while ((int32_t)uVal8 < 2);
  Debug_printf(string_Left_ecco_2f_2f_2f_2f_0053c0e4,(double)*(float *)(arg1 + 0x3c),
               (double)*(float *)(arg1 + 0x40),(double)*(float *)(arg1 + 0x44),
               (double)*(float *)(arg1 + 0x48));
  Debug_printf(string_Right_ecco_2f_2f_2f_2f_0053c0c0,(double)*local_14c,
               (double)*(float *)(arg1 + 0x50),(double)*(float *)(arg1 + 0x54),
               (double)*(float *)(arg1 + 0x58));
  return;
}
