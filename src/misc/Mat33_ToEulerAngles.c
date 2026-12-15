/*
 * Project I.G.I. (2000) - decompiled function 004B3C50
 *
 * Name      : Mat33_ToEulerAngles
 * Module    : misc
 * Signature : void Mat33_ToEulerAngles(float *parameter1,float *parameter2,float *parameter3,float *parameter4)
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

void Mat33_ToEulerAngles(float *parameter1,float *parameter2,float *parameter3,float *parameter4)
{
  long double floatValue1;
  long double floatValue2;
  double localValue_18;
  double localValue_10;

  floatValue1 = SQRT((long double)*parameter1 * (long double)*parameter1 + (long double)parameter1[3] * (long double)parameter1[3]);
  if (floatValue1 <= (long double)0.0001) {
    floatValue2 = -(long double)parameter1[5];
    if (parameter1[4] == 0.0) {
      if (floatValue2 == (long double)0.0) {
        Error_Show(string_Atan2_undefined_in_origo_00547098);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      if ((long double)0.0 <= floatValue2) {
        floatValue2 = (long double)1.0;
      }
      else {
        floatValue2 = (long double)-1.0;
      }
      floatValue2 = floatValue2 * (long double)1.5707963267948972;
    }
    else {
      floatValue2 = (long double)fpatan(floatValue2,(long double)parameter1[4]);
    }
    localValue_10 = (double)floatValue2;
    if (floatValue1 == (long double)0.0) {
      if (-parameter1[6] == 0.0) {
        Error_Show(string_Atan2_undefined_in_origo_00547098);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      if (0.0 <= -parameter1[6]) {
        floatValue1 = (long double)1.0;
      }
      else {
        floatValue1 = (long double)-1.0;
      }
      floatValue1 = floatValue1 * (long double)1.5707963267948972;
    }
    else {
      floatValue1 = (long double)fpatan(-(long double)parameter1[6],floatValue1);
    }
    localValue_18 = 0.0;
  }
  else {
    if (parameter1[8] == 0.0) {
      if ((long double)parameter1[7] == (long double)0.0) {
        Error_Show(string_Atan2_undefined_in_origo_00547098);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      if (0.0 <= parameter1[7]) {
        floatValue2 = (long double)1.0;
      }
      else {
        floatValue2 = (long double)-1.0;
      }
      floatValue2 = floatValue2 * (long double)1.5707963267948972;
    }
    else {
      floatValue2 = (long double)fpatan((long double)parameter1[7],(long double)parameter1[8]);
    }
    localValue_10 = (double)floatValue2;
    if (floatValue1 == (long double)0.0) {
      if (-parameter1[6] == 0.0) {
        Error_Show(string_Atan2_undefined_in_origo_00547098);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      if (0.0 <= -parameter1[6]) {
        floatValue1 = (long double)1.0;
      }
      else {
        floatValue1 = (long double)-1.0;
      }
      floatValue1 = floatValue1 * (long double)1.5707963267948972;
    }
    else {
      floatValue1 = (long double)fpatan(-(long double)parameter1[6],floatValue1);
    }
    if (*parameter1 == 0.0) {
      if ((long double)parameter1[3] == (long double)0.0) {
        Error_Show(string_Atan2_undefined_in_origo_00547098);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      if (0.0 <= parameter1[3]) {
        localValue_18 = 1.5707963267948972;
      }
      else {
        localValue_18 = -1.5707963267948972;
      }
    }
    else {
      floatValue2 = (long double)fpatan((long double)parameter1[3],(long double)*parameter1);
      localValue_18 = (double)floatValue2;
    }
  }
  floatValue2 = (long double)localValue_10;
  if (floatValue2 < (long double)0.0) {
    floatValue2 = floatValue2 + (long double)6.283185307179589;
  }
  if (floatValue1 < (long double)0.0) {
    floatValue1 = floatValue1 + (long double)6.283185307179589;
  }
  if (localValue_18 < 0.0) {
    localValue_18 = localValue_18 + 6.283185307179589;
  }
  *parameter2 = (float)floatValue2;
  *parameter3 = (float)floatValue1;
  *parameter4 = (float)localValue_18;
  return;
}
