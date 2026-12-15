/*
 * Project I.G.I. (2000) - decompiled function 004B3C50
 *
 * Name      : Mat33_ToEulerAngles
 * Module    : misc
 * Signature : uint32_t Mat33_ToEulerAngles(float *arg1, float *arg2, float *arg3, float *arg4)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Mat33_ToEulerAngles(float *arg1, float *arg2, float *arg3, float *arg4)
{
  long double fVal1;
  long double fVal2;
  double local_18;
  double local_10;

  fVal1 = SQRT((long double)*arg1 * (long double)*arg1 + (long double)arg1[3] * (long double)arg1[3]);
  if (fVal1 <= (long double)0.0001) {
    fVal2 = -(long double)arg1[5];
    if (arg1[4] == 0.0) {
      if (fVal2 == (long double)0.0) {
        Error_Show(string_Atan2_undefined_in_origo_00547098);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      if ((long double)0.0 <= fVal2) {
        fVal2 = (long double)1.0;
      }
      else {
        fVal2 = (long double)-1.0;
      }
      fVal2 = fVal2 * (long double)1.5707963267948972;
    }
    else {
      fVal2 = (long double)fpatan(fVal2,(long double)arg1[4]);
    }
    local_10 = (double)fVal2;
    if (fVal1 == (long double)0.0) {
      if (-arg1[6] == 0.0) {
        Error_Show(string_Atan2_undefined_in_origo_00547098);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      if (0.0 <= -arg1[6]) {
        fVal1 = (long double)1.0;
      }
      else {
        fVal1 = (long double)-1.0;
      }
      fVal1 = fVal1 * (long double)1.5707963267948972;
    }
    else {
      fVal1 = (long double)fpatan(-(long double)arg1[6],fVal1);
    }
    local_18 = 0.0;
  }
  else {
    if (arg1[8] == 0.0) {
      if ((long double)arg1[7] == (long double)0.0) {
        Error_Show(string_Atan2_undefined_in_origo_00547098);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      if (0.0 <= arg1[7]) {
        fVal2 = (long double)1.0;
      }
      else {
        fVal2 = (long double)-1.0;
      }
      fVal2 = fVal2 * (long double)1.5707963267948972;
    }
    else {
      fVal2 = (long double)fpatan((long double)arg1[7],(long double)arg1[8]);
    }
    local_10 = (double)fVal2;
    if (fVal1 == (long double)0.0) {
      if (-arg1[6] == 0.0) {
        Error_Show(string_Atan2_undefined_in_origo_00547098);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      if (0.0 <= -arg1[6]) {
        fVal1 = (long double)1.0;
      }
      else {
        fVal1 = (long double)-1.0;
      }
      fVal1 = fVal1 * (long double)1.5707963267948972;
    }
    else {
      fVal1 = (long double)fpatan(-(long double)arg1[6],fVal1);
    }
    if (*arg1 == 0.0) {
      if ((long double)arg1[3] == (long double)0.0) {
        Error_Show(string_Atan2_undefined_in_origo_00547098);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      if (0.0 <= arg1[3]) {
        local_18 = 1.5707963267948972;
      }
      else {
        local_18 = -1.5707963267948972;
      }
    }
    else {
      fVal2 = (long double)fpatan((long double)arg1[3],(long double)*arg1);
      local_18 = (double)fVal2;
    }
  }
  fVal2 = (long double)local_10;
  if (fVal2 < (long double)0.0) {
    fVal2 = fVal2 + (long double)6.283185307179589;
  }
  if (fVal1 < (long double)0.0) {
    fVal1 = fVal1 + (long double)6.283185307179589;
  }
  if (local_18 < 0.0) {
    local_18 = local_18 + 6.283185307179589;
  }
  *arg2 = (float)fVal2;
  *arg3 = (float)fVal1;
  *arg4 = (float)local_18;
  return;
}
