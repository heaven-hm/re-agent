/*
 * Project I.G.I. (2000) - decompiled function 004A6F6F
 *
 * Name      : Unresolved_004A6F6F
 * Module    : unknown
 * Signature : uint32_t * Unresolved_004A6F6F(uint32_t arg1, char *arg2, uint32_t arg3, uint32_t *arg4)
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

uint32_t * Unresolved_004A6F6F(uint32_t arg1, char *arg2, uint32_t arg3, uint32_t *arg4)
{
  char cVal1;
  bool bVal2;
  bool bVal3;
  bool bVal4;
  int32_t iVal5;
  uint32_t uVal6;
  uint32_t uVal7;

  bVal4 = false;
  bVal3 = false;
  cVal1 = *arg2;
  if (cVal1 == 'a') {
    uVal6 = 0x109;
  }
  else {
    if (cVal1 == 'r') {
      uVal6 = 0;
      uVal7 = globalData_00936214 | 1;
      goto label_004a6fb0;
    }
    if (cVal1 != 'w') {
      return (uint32_t *)0x0;
    }
    uVal6 = 0x301;
  }
  uVal7 = globalData_00936214 | 2;
label_004a6fb0:
  bVal2 = true;
label_004a6fb3:
  cVal1 = arg2[1];
  arg2 = arg2 + 1;
  if ((cVal1 == '\0') || (!bVal2)) {
    iVal5 = Unresolved_004AC367(arg1,uVal6,arg3,0x1a4);
    if (iVal5 < 0) {
      return (uint32_t *)0x0;
    }
    _globalData_00936210 = _globalData_00936210 + 1;
    arg4[3] = uVal7;
    arg4[1] = 0;
    *arg4 = 0;
    arg4[2] = 0;
    arg4[7] = 0;
    arg4[4] = iVal5;
    return arg4;
  }
  if (cVal1 < 'U') {
    if (cVal1 == 'T') {
      if ((uVal6 & 0x1000) == 0) {
        uVal6 = uVal6 | 0x1000;
        goto label_004a6fb3;
      }
    }
    else if (cVal1 == '+') {
      if ((uVal6 & 2) == 0) {
        uVal6 = uVal6 & 0xfffffffe | 2;
        uVal7 = uVal7 & 0xfffffffc | 0x80;
        goto label_004a6fb3;
      }
    }
    else if (cVal1 == 'D') {
      if ((uVal6 & 0x40) == 0) {
        uVal6 = uVal6 | 0x40;
        goto label_004a6fb3;
      }
    }
    else if (cVal1 == 'R') {
      if (!bVal3) {
        bVal3 = true;
        uVal6 = uVal6 | 0x10;
        goto label_004a6fb3;
      }
    }
    else if ((cVal1 == 'S') && (!bVal3)) {
      bVal3 = true;
      uVal6 = uVal6 | 0x20;
      goto label_004a6fb3;
    }
  }
  else {
    if (cVal1 == 'b') {
      if ((uVal6 & 0xc000) != 0) goto label_004a7093;
      uVal6 = uVal6 | 0x8000;
      goto label_004a6fb3;
    }
    if (cVal1 == 'c') {
      if (!bVal4) {
        bVal4 = true;
        uVal7 = uVal7 | 0x4000;
        goto label_004a6fb3;
      }
    }
    else {
      if (cVal1 != 'n') {
        if ((cVal1 != 't') || ((uVal6 & 0xc000) != 0)) goto label_004a7093;
        uVal6 = uVal6 | 0x4000;
        goto label_004a6fb3;
      }
      if (!bVal4) {
        bVal4 = true;
        uVal7 = uVal7 & 0xffffbfff;
        goto label_004a6fb3;
      }
    }
  }
label_004a7093:
  bVal2 = false;
  goto label_004a6fb3;
}
