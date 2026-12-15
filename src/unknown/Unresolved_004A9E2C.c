/*
 * Project I.G.I. (2000) - decompiled function 004A9E2C
 *
 * Name      : Unresolved_004A9E2C
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A9E2C(int32_t arg1, int32_t arg2, double arg3, double *arg4)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004A9E2C(int32_t arg1, int32_t arg2, double arg3, double *arg4)
{
  double dVal1;
  int32_t iVal2;

  dVal1 = (double)((uint64_t)(((uint64_t)(arg2) << 32) | ((uint64_t)(arg1) & 0xFFFFFFFFULL)));
  if ((double)((uint64_t)(((uint64_t)(arg2) << 32) | ((uint64_t)(arg1) & 0xFFFFFFFFULL))) < 0.0) {
    dVal1 = -dVal1;
  }
  if (igi_subpiece32((const void *)&(arg3), 4) != 0x7ff00000) {
    if ((igi_subpiece32((const void *)&(arg3), 4) != -0x100000) || (igi_subpiece32((const void *)&(arg3), 0) != 0)) goto label_004a9eb7;
    if (dVal1 <= 1.0) {
      if (1.0 <= dVal1) goto label_004a9e7c;
      goto label_004a9ed3;
    }
label_004a9ee9:
    dVal1 = 0.0;
    goto label_004a9f52;
  }
  if (igi_subpiece32((const void *)&(arg3), 0) == 0) {
    if (dVal1 <= 1.0) {
      if (1.0 <= dVal1) {
label_004a9e7c:
        *arg4 = _globalData_00544370;
        return 1;
      }
      goto label_004a9ee9;
    }
label_004a9ed3:
    dVal1 = _globalData_00544368;
  }
  else {
label_004a9eb7:
    if (arg2 == 0x7ff00000) {
      if (arg1 != 0) {
        return 0;
      }
      if (0.0 < arg3) goto label_004a9ed3;
      if (arg3 < 0.0) goto label_004a9ee9;
    }
    else {
      if (arg2 != -0x100000) {
        return 0;
      }
      if (arg1 != 0) {
        return 0;
      }
      iVal2 = Unresolved_004A9F5C(arg3);
      if (0.0 < arg3) {
        dVal1 = _globalData_00544368;
        if (iVal2 == 1) {
          dVal1 = -_globalData_00544368;
        }
        goto label_004a9f52;
      }
      if (arg3 < 0.0) {
        if (iVal2 == 1) {
          dVal1 = _globalData_00544388;
        }
        else {
          dVal1 = 0.0;
        }
        goto label_004a9f52;
      }
    }
    dVal1 = 1.0;
  }
label_004a9f52:
  *arg4 = dVal1;
  return 0;
}
