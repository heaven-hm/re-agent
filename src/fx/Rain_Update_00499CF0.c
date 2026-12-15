/*
 * Project I.G.I. (2000) - decompiled function 00499CF0
 *
 * Name      : Rain_Update_00499CF0
 * Module    : fx
 * Signature : void Rain_Update_00499CF0(float parameter1)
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

void Rain_Update_00499CF0(float parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  float floatValue3;
  int32_t integerValue4;
  float *floatPointer5;
  long double floatValue6;
  long double floatValue7;

  integerValue1 = (int32_t)parameter1;
  parameter1 = 2048.0;
  floatPointer5 = (float *)(integerValue1 + 0x57c);
  if (*(int32_t *)(integerValue1 + 0x5650) != 0) {
    parameter1 = 204.8;
  }
  *(int32_t *)(integerValue1 + 0x5648) = *(int32_t *)(integerValue1 + 0x5648) + 3;
  if (*(char *)(integerValue1 + 0x56ac) == '\0') {
    floatValue3 = *(float *)(integerValue1 + 0x56a8) - 0.016666668;
    if (floatValue3 <= 0.0) {
      floatValue3 = 0.0;
    }
  }
  else {
    floatValue3 = *(float *)(integerValue1 + 0x56a8) + 0.016666668;
    if (1.0 <= floatValue3) {
      floatValue3 = 1.0;
    }
  }
  *(float *)(integerValue1 + 0x56a8) = floatValue3;
  if (*(float *)(integerValue1 + 0x56a8) != 0.0) {
    integerValue4 = 0;
    if (0 < *(int32_t *)(integerValue1 + 0xe3c)) {
      do {
        floatValue3 = floatPointer5[2] - parameter1;
        floatPointer5[2] = floatValue3;
        if (floatValue3 < 0.0) {
          floatPointer5[2] = floatValue3 + 24576.0;
        }
        if (*(int32_t *)(integerValue1 + 0x5650) != 0) {
          floatValue3 = floatPointer5[3];
          floatPointer5[3] = (float)((int32_t)floatValue3 + -1);
          if ((int32_t)floatValue3 < 0) {
            integerValue2 = Random_Int(&globalData_00c311d0,0x1e);
            floatPointer5[3] = (float)((int32_t)floatPointer5[3] + integerValue2 + 0x1e);
            floatValue6 = (long double)Random_Float(&globalData_00c311d0);
            floatPointer5[4] = (float)((floatValue6 - (long double)0.5) * (long double)136.53334);
            floatValue6 = (long double)Random_Float(&globalData_00c311d0);
            floatPointer5[5] = (float)((floatValue6 - (long double)0.5) * (long double)136.53334);
          }
          floatValue3 = *floatPointer5;
          *floatPointer5 = floatPointer5[4] + floatValue3;
          floatPointer5[1] = floatPointer5[5] + floatPointer5[1];
          if (0.0 <= floatPointer5[4] + floatValue3) {
            if (10895.36 < *floatPointer5) {
              floatValue3 = *floatPointer5 - 10895.36;
              goto label_00499e71;
            }
          }
          else {
            floatValue3 = *floatPointer5 + 10895.36;
label_00499e71:
            *floatPointer5 = floatValue3;
            floatPointer5[6] = (float)((uint32_t)floatPointer5[6] ^ 1);
          }
          if (0.0 <= floatPointer5[1]) {
            if (floatPointer5[1] <= 10895.36) goto label_00499eae;
            floatValue3 = floatPointer5[1] - 10895.36;
          }
          else {
            floatValue3 = floatPointer5[1] + 10895.36;
          }
          floatPointer5[1] = floatValue3;
          floatPointer5[6] = (float)((uint32_t)floatPointer5[6] ^ 2);
        }
label_00499eae:
        floatPointer5 = floatPointer5 + 7;
        integerValue4 = integerValue4 + 1;
      } while (integerValue4 < *(int32_t *)(integerValue1 + 0xe3c));
    }
    floatValue3 = parameter1 + *(float *)(integerValue1 + 0x564c);
    *(float *)(integerValue1 + 0x564c) = floatValue3;
    while ((307.2 < floatValue3 && (*(int32_t *)(integerValue1 + 0xe3c) != 0x50))) {
      floatPointer5 = (float *)(integerValue1 + 0x57c + *(int32_t *)(integerValue1 + 0xe3c) * 0x1c);
      floatValue6 = (long double)Random_Float(&globalData_00c311d0);
      floatValue7 = (long double)Random_Float(&globalData_00c311d0);
      *floatPointer5 = (float)(floatValue6 * (long double)10895.36);
      floatPointer5[3] = 0.0;
      floatPointer5[1] = (float)(floatValue7 * (long double)10895.36);
      floatPointer5[2] = 24576.0 - parameter1;
      floatValue3 = (float)Random_Int(&globalData_00c311d0,4);
      floatPointer5[6] = floatValue3;
      floatValue3 = *(float *)(integerValue1 + 0x564c) - 307.2;
      *(int32_t *)(integerValue1 + 0xe3c) = *(int32_t *)(integerValue1 + 0xe3c) + 1;
      *(float *)(integerValue1 + 0x564c) = floatValue3;
    }
  }
  return;
}
