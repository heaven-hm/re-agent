/*
 * Project I.G.I. (2000) - decompiled function 004B3C50
 *
 * Name      : Matrix_GetEuler
 * Module    : core
 * Signature : void Matrix_GetEuler(const Matrix * matrix2, float * floatPtr, float * floatPtr2, float * floatPtr3)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Matrix_GetEuler(const Matrix * matrix2, float * floatPtr, float * floatPtr2, float * floatPtr3)
{
  float * matrix = (float *)igi_ptr((uintptr_t)(matrix2));
  float * axisX = (float *)igi_ptr((uintptr_t)(floatPtr));
  float * axisY = (float *)igi_ptr((uintptr_t)(floatPtr2));
  float * axisZ = (float *)igi_ptr((uintptr_t)(floatPtr3));
  long double floatValue1;
  long double floatValue2;
  double localVar_18;
  double localVar_10;

  floatValue1 = SQRT((long double)*matrix * (long double)*matrix + (long double)matrix[3] * (long double)matrix[3]);
  if (floatValue1 <= (long double)0.0001) {
    floatValue2 = -(long double)matrix[5];
    if (matrix[4] == 0.0) {
      if (floatValue2 == (long double)0.0) {
        Error_Show((const char *)(uintptr_t)(string_Atan2_undefined_in_origo_00547098));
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
      floatValue2 = (long double)fpatan(floatValue2,(long double)matrix[4]);
    }
    localVar_10 = (double)floatValue2;
    if (floatValue1 == (long double)0.0) {
      if (-matrix[6] == 0.0) {
        Error_Show((const char *)(uintptr_t)(string_Atan2_undefined_in_origo_00547098));
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      if (0.0 <= -matrix[6]) {
        floatValue1 = (long double)1.0;
      }
      else {
        floatValue1 = (long double)-1.0;
      }
      floatValue1 = floatValue1 * (long double)1.5707963267948972;
    }
    else {
      floatValue1 = (long double)fpatan(-(long double)matrix[6],floatValue1);
    }
    localVar_18 = 0.0;
  }
  else {
    if (matrix[8] == 0.0) {
      if ((long double)matrix[7] == (long double)0.0) {
        Error_Show((const char *)(uintptr_t)(string_Atan2_undefined_in_origo_00547098));
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      if (0.0 <= matrix[7]) {
        floatValue2 = (long double)1.0;
      }
      else {
        floatValue2 = (long double)-1.0;
      }
      floatValue2 = floatValue2 * (long double)1.5707963267948972;
    }
    else {
      floatValue2 = (long double)fpatan((long double)matrix[7],(long double)matrix[8]);
    }
    localVar_10 = (double)floatValue2;
    if (floatValue1 == (long double)0.0) {
      if (-matrix[6] == 0.0) {
        Error_Show((const char *)(uintptr_t)(string_Atan2_undefined_in_origo_00547098));
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      if (0.0 <= -matrix[6]) {
        floatValue1 = (long double)1.0;
      }
      else {
        floatValue1 = (long double)-1.0;
      }
      floatValue1 = floatValue1 * (long double)1.5707963267948972;
    }
    else {
      floatValue1 = (long double)fpatan(-(long double)matrix[6],floatValue1);
    }
    if (*matrix == 0.0) {
      if ((long double)matrix[3] == (long double)0.0) {
        Error_Show((const char *)(uintptr_t)(string_Atan2_undefined_in_origo_00547098));
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      if (0.0 <= matrix[3]) {
        localVar_18 = 1.5707963267948972;
      }
      else {
        localVar_18 = -1.5707963267948972;
      }
    }
    else {
      floatValue2 = (long double)fpatan((long double)matrix[3],(long double)*matrix);
      localVar_18 = (double)floatValue2;
    }
  }
  floatValue2 = (long double)localVar_10;
  if (floatValue2 < (long double)0.0) {
    floatValue2 = floatValue2 + (long double)6.283185307179589;
  }
  if (floatValue1 < (long double)0.0) {
    floatValue1 = floatValue1 + (long double)6.283185307179589;
  }
  if (localVar_18 < 0.0) {
    localVar_18 = localVar_18 + 6.283185307179589;
  }
  *axisX = (float)floatValue2;
  *axisY = (float)floatValue1;
  *axisZ = (float)localVar_18;
  return;

}
