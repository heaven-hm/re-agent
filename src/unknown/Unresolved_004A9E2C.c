/*
 * Project I.G.I. (2000) - decompiled function 004A9E2C
 *
 * Name      : Unresolved_004A9E2C
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A9E2C(int32_t param1, int32_t param2, double param3, double * param4)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004A9E2C(int32_t param1, int32_t param2, double param3, double * param4)
{
  double doubleValue1;
  int32_t intValue2;

  doubleValue1 = (double)((uint64_t)(((uint64_t)(param2) << 32) | ((uint64_t)(param1) & 0xFFFFFFFFULL)));
  if ((double)((uint64_t)(((uint64_t)(param2) << 32) | ((uint64_t)(param1) & 0xFFFFFFFFULL))) < 0.0) {
    doubleValue1 = -doubleValue1;
  }
  if (igi_subpiece32((const void *)&(param3), 4) != 0x7ff00000) {
    if ((igi_subpiece32((const void *)&(param3), 4) != -0x100000) || (igi_subpiece32((const void *)&(param3), 0) != 0)) goto label_004a9eb7;
    if (doubleValue1 <= 1.0) {
      if (1.0 <= doubleValue1) goto label_004a9e7c;
      goto label_004a9ed3;
    }
label_004a9ee9:
    doubleValue1 = 0.0;
    goto label_004a9f52;
  }
  if (igi_subpiece32((const void *)&(param3), 0) == 0) {
    if (doubleValue1 <= 1.0) {
      if (1.0 <= doubleValue1) {
label_004a9e7c:
        *param4 = _globalData_00544370;
        return 1;
      }
      goto label_004a9ee9;
    }
label_004a9ed3:
    doubleValue1 = _globalData_00544368;
  }
  else {
label_004a9eb7:
    if (param2 == 0x7ff00000) {
      if (param1 != 0) {
        return 0;
      }
      if (0.0 < param3) goto label_004a9ed3;
      if (param3 < 0.0) goto label_004a9ee9;
    }
    else {
      if (param2 != -0x100000) {
        return 0;
      }
      if (param1 != 0) {
        return 0;
      }
      intValue2 = Unresolved_004A9F5C(param3);
      if (0.0 < param3) {
        doubleValue1 = _globalData_00544368;
        if (intValue2 == 1) {
          doubleValue1 = -_globalData_00544368;
        }
        goto label_004a9f52;
      }
      if (param3 < 0.0) {
        if (intValue2 == 1) {
          doubleValue1 = _globalData_00544388;
        }
        else {
          doubleValue1 = 0.0;
        }
        goto label_004a9f52;
      }
    }
    doubleValue1 = 1.0;
  }
label_004a9f52:
  *param4 = doubleValue1;
  return 0;
}
