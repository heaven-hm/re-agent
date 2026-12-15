/*
 * Project I.G.I. (2000) - decompiled function 00499CF0
 *
 * Name      : Rain_Update_00499CF0
 * Module    : fx
 * Signature : uint32_t Rain_Update_00499CF0(double arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution+disambiguated (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t Rain_Update_00499CF0(double arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  float fVal3;
  int32_t iVal4;
  float * fPtr5;
  long double fVal6;
  long double fVal7;

  iVal1 = (int32_t)arg1;
  arg1 = 2048.0;
  fPtr5 = (float *)(iVal1 + 0x57c);
  if (*(int32_t *)(iVal1 + 0x5650) != 0) {
    arg1 = 204.8;
  }
  *(int32_t *)(iVal1 + 0x5648) = *(int32_t *)(iVal1 + 0x5648) + 3;
  if (*(char *)(iVal1 + 0x56ac) == '\0') {
    fVal3 = *(float *)(iVal1 + 0x56a8) - 0.016666668;
    if (fVal3 <= 0.0) {
      fVal3 = 0.0;
    }
  }
  else {
    fVal3 = *(float *)(iVal1 + 0x56a8) + 0.016666668;
    if (1.0 <= fVal3) {
      fVal3 = 1.0;
    }
  }
  *(float *)(iVal1 + 0x56a8) = fVal3;
  if (*(float *)(iVal1 + 0x56a8) != 0.0) {
    iVal4 = 0;
    if (0 < *(int32_t *)(iVal1 + 0xe3c)) {
      do {
        fVal3 = fPtr5[2] - arg1;
        fPtr5[2] = fVal3;
        if (fVal3 < 0.0) {
          fPtr5[2] = fVal3 + 24576.0;
        }
        if (*(int32_t *)(iVal1 + 0x5650) != 0) {
          fVal3 = fPtr5[3];
          fPtr5[3] = (float)((int32_t)fVal3 + -1);
          if ((int32_t)fVal3 < 0) {
            iVal2 = Random_Int(&globalData_00c311d0,0x1e);
            fPtr5[3] = (float)((int32_t)fPtr5[3] + iVal2 + 0x1e);
            fVal6 = (long double)Random_Float(&globalData_00c311d0);
            fPtr5[4] = (float)((fVal6 - (long double)0.5) * (long double)136.53334);
            fVal6 = (long double)Random_Float(&globalData_00c311d0);
            fPtr5[5] = (float)((fVal6 - (long double)0.5) * (long double)136.53334);
          }
          fVal3 = *fPtr5;
          *fPtr5 = fPtr5[4] + fVal3;
          fPtr5[1] = fPtr5[5] + fPtr5[1];
          if (0.0 <= fPtr5[4] + fVal3) {
            if (10895.36 < *fPtr5) {
              fVal3 = *fPtr5 - 10895.36;
              goto label_00499e71;
            }
          }
          else {
            fVal3 = *fPtr5 + 10895.36;
label_00499e71:
            *fPtr5 = fVal3;
            fPtr5[6] = (float)((uint32_t)fPtr5[6] ^ 1);
          }
          if (0.0 <= fPtr5[1]) {
            if (fPtr5[1] <= 10895.36) goto label_00499eae;
            fVal3 = fPtr5[1] - 10895.36;
          }
          else {
            fVal3 = fPtr5[1] + 10895.36;
          }
          fPtr5[1] = fVal3;
          fPtr5[6] = (float)((uint32_t)fPtr5[6] ^ 2);
        }
label_00499eae:
        fPtr5 = fPtr5 + 7;
        iVal4 = iVal4 + 1;
      } while (iVal4 < *(int32_t *)(iVal1 + 0xe3c));
    }
    fVal3 = arg1 + *(float *)(iVal1 + 0x564c);
    *(float *)(iVal1 + 0x564c) = fVal3;
    while ((307.2 < fVal3 && (*(int32_t *)(iVal1 + 0xe3c) != 0x50))) {
      fPtr5 = (float *)(iVal1 + 0x57c + *(int32_t *)(iVal1 + 0xe3c) * 0x1c);
      fVal6 = (long double)Random_Float(&globalData_00c311d0);
      fVal7 = (long double)Random_Float(&globalData_00c311d0);
      *fPtr5 = (float)(fVal6 * (long double)10895.36);
      fPtr5[3] = 0.0;
      fPtr5[1] = (float)(fVal7 * (long double)10895.36);
      fPtr5[2] = 24576.0 - arg1;
      fVal3 = (float)Random_Int(&globalData_00c311d0,4);
      fPtr5[6] = fVal3;
      fVal3 = *(float *)(iVal1 + 0x564c) - 307.2;
      *(int32_t *)(iVal1 + 0xe3c) = *(int32_t *)(iVal1 + 0xe3c) + 1;
      *(float *)(iVal1 + 0x564c) = fVal3;
    }
  }
  return;
}
