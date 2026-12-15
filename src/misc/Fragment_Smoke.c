/*
 * Project I.G.I. (2000) - decompiled function 0047ED50
 *
 * Name      : Fragment_Smoke
 * Module    : misc
 * Signature : uint32_t Fragment_Smoke(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Fragment_Smoke(int32_t arg1)
{
  float fVal1;
  float fVal2;
  float fVal3;
  double dVal4;
  float fVal5;
  double dVal6;
  uint32_t uVal7;
  uint32_t uVal8;
  int32_t iVal9;
  uint32_t * uPtr10;
  double * dPtr11;
  long double fVal12;
  long double fVal13;
  double local_58;
  uint32_t local_50;
  uint32_t local_44;
  uint32_t local_40;
  uint32_t local_3c;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  double local_10;

  fVal1 = *(float *)(arg1 + 0x110) * 27.0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  fVal5 = (float)*(int32_t *)(arg1 + 0x100) * 0.5;
  local_50 = (uint32_t)(int64_t)ROUND(fVal1 * 0.1);
  uVal8 = local_50;
  uVal7 = Game_GetRandom();
  fVal12 = (long double)Random_Float(uVal7);
  local_50 = (uint32_t)(int64_t)ROUND((fVal12 * (long double)0.2 + (long double)0.8) * (long double)fVal1);
  if (*(int32_t *)(arg1 + 0x104) == 2) {
    iVal9 = *(int32_t *)(arg1 + 0xfc);
    if (fVal5 < (float)iVal9) {
      uVal7 = Game_GetRandom();
      fVal12 = (long double)Random_Float(uVal7);
      uVal7 = Game_GetRandom(0x3f800000,uVal8,local_50);
      fVal13 = (long double)Random_Float(uVal7);
      uVal7 = Game_GetRandom((float)(fVal13 * (long double)6.2831855));
      fVal13 = (long double)Random_Float(uVal7);
      Particle2D_Add(*(uint32_t *)(arg1 + 0x108),arg1 + 0x20,&local_44,
                     (float)(fVal12 * (long double)((((float)iVal9 - fVal5) * 0.2) / fVal5)),
                     (float)(((long double)0.5 - fVal13) * (long double)0.006283186));
    }
    iVal9 = *(int32_t *)(arg1 + 0xfc);
    if ((float)iVal9 < fVal5 * 1.5) {
      uVal7 = Game_GetRandom();
      fVal12 = (long double)Random_Float(uVal7);
      uVal8 = Game_GetRandom(0x3f800000,uVal8,local_50);
      fVal13 = (long double)Random_Float(uVal8);
      uVal8 = Game_GetRandom((float)(fVal13 * (long double)6.2831855));
      fVal13 = (long double)Random_Float(uVal8);
      Particle2D_Add(*(uint32_t *)(arg1 + 0x10c),arg1 + 0x20,&local_44,
                     (float)(fVal12 * (long double)(((float)iVal9 / (fVal5 * 1.5)) * 0.2)),
                     (float)(((long double)0.5 - fVal13) * (long double)0.006283186));
      return;
    }
  }
  else if ((*(int32_t *)(arg1 + 0x104) == 1) && (fVal5 < (float)*(int32_t *)(arg1 + 0xfc))) {
    dVal6 = (double)*(float *)(arg1 + 0x110) * 4096.0;
    local_58 = 0.0;
    dVal4 = (double)SQRT(*(float *)(arg1 + 0xf8) * *(float *)(arg1 + 0xf8) +
                         *(float *)(arg1 + 0xf4) * *(float *)(arg1 + 0xf4) +
                         *(float *)(arg1 + 0xf0) * *(float *)(arg1 + 0xf0));
    if (dVal4 <= dVal6) {
      dVal6 = dVal4;
    }
    else {
      dVal6 = dVal4 / dVal6;
    }
    fVal1 = *(float *)(arg1 + 0xf0);
    fVal2 = *(float *)(arg1 + 0xf4);
    fVal3 = *(float *)(arg1 + 0xf8);
    uPtr10 = (uint32_t *)(arg1 + 0x20);
    dPtr11 = &local_20;
    for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
      *(uint32_t *)dPtr11 = *uPtr10;
      uPtr10 = uPtr10 + 1;
      dPtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr11 + 4));
    }
    local_38 = (double)fVal1 * dVal6;
    local_30 = (double)fVal2 * dVal6;
    local_28 = (double)fVal3 * dVal6;
    if (0.0 < dVal4) {
      do {
        iVal9 = *(int32_t *)(arg1 + 0xfc);
        uVal7 = Game_GetRandom();
        fVal12 = (long double)Random_Float(uVal7);
        uVal7 = Game_GetRandom(0x3f800000,uVal8,local_50);
        fVal13 = (long double)Random_Float(uVal7);
        uVal7 = Game_GetRandom((float)(fVal13 * (long double)6.2831855));
        fVal13 = (long double)Random_Float(uVal7);
        Particle2D_Add(*(uint32_t *)(arg1 + 0x10c),&local_20,&local_44,
                       (float)(fVal12 * (long double)((((float)iVal9 - fVal5) * 0.2) / fVal5)),
                       (float)(((long double)0.5 - fVal13) * (long double)0.006283186));
        local_20 = local_20 + local_38;
        local_18 = local_18 + local_30;
        local_10 = local_10 + local_28;
        local_58 = dVal6 + local_58;
      } while (local_58 < dVal4);
      return;
    }
  }
  return;
}
