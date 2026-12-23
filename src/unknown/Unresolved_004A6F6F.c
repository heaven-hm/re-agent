/*
 * Project I.G.I. (2000) - decompiled function 004A6F6F
 *
 * Name      : Unresolved_004A6F6F
 * Module    : unknown
 * Signature : uint32_t * Unresolved_004A6F6F(uint32_t param1, char * param2, uint32_t param3, uint32_t * param4)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t * Unresolved_004A6F6F(uint32_t param1, char * param2, uint32_t param3, uint32_t * param4)
{
  char charValue1;
  bool byteValue2;
  bool byteValue3;
  bool byteValue4;
  int32_t intValue5;
  uint32_t uintValue6;
  uint32_t uintValue7;

  byteValue4 = false;
  byteValue3 = false;
  charValue1 = *param2;
  if (charValue1 == 'a') {
    uintValue6 = 0x109;
  }
  else {
    if (charValue1 == 'r') {
      uintValue6 = 0;
      uintValue7 = globalData_00936214 | 1;
      goto label_004a6fb0;
    }
    if (charValue1 != 'w') {
      return (uint32_t *)0x0;
    }
    uintValue6 = 0x301;
  }
  uintValue7 = globalData_00936214 | 2;
label_004a6fb0:
  byteValue2 = true;
label_004a6fb3:
  charValue1 = param2[1];
  param2 = param2 + 1;
  if ((charValue1 == '\0') || (!byteValue2)) {
    intValue5 = Unresolved_004AC367(param1,uintValue6,param3,0x1a4);
    if (intValue5 < 0) {
      return (uint32_t *)0x0;
    }
    _globalData_00936210 = _globalData_00936210 + 1;
    param4[3] = uintValue7;
    param4[1] = 0;
    *param4 = 0;
    param4[2] = 0;
    param4[7] = 0;
    param4[4] = intValue5;
    return param4;
  }
  if (charValue1 < 'U') {
    if (charValue1 == 'T') {
      if ((uintValue6 & 0x1000) == 0) {
        uintValue6 = uintValue6 | 0x1000;
        goto label_004a6fb3;
      }
    }
    else if (charValue1 == '+') {
      if ((uintValue6 & 2) == 0) {
        uintValue6 = uintValue6 & 0xfffffffe | 2;
        uintValue7 = uintValue7 & 0xfffffffc | 0x80;
        goto label_004a6fb3;
      }
    }
    else if (charValue1 == 'D') {
      if ((uintValue6 & 0x40) == 0) {
        uintValue6 = uintValue6 | 0x40;
        goto label_004a6fb3;
      }
    }
    else if (charValue1 == 'R') {
      if (!byteValue3) {
        byteValue3 = true;
        uintValue6 = uintValue6 | 0x10;
        goto label_004a6fb3;
      }
    }
    else if ((charValue1 == 'S') && (!byteValue3)) {
      byteValue3 = true;
      uintValue6 = uintValue6 | 0x20;
      goto label_004a6fb3;
    }
  }
  else {
    if (charValue1 == 'b') {
      if ((uintValue6 & 0xc000) != 0) goto label_004a7093;
      uintValue6 = uintValue6 | 0x8000;
      goto label_004a6fb3;
    }
    if (charValue1 == 'c') {
      if (!byteValue4) {
        byteValue4 = true;
        uintValue7 = uintValue7 | 0x4000;
        goto label_004a6fb3;
      }
    }
    else {
      if (charValue1 != 'n') {
        if ((charValue1 != 't') || ((uintValue6 & 0xc000) != 0)) goto label_004a7093;
        uintValue6 = uintValue6 | 0x4000;
        goto label_004a6fb3;
      }
      if (!byteValue4) {
        byteValue4 = true;
        uintValue7 = uintValue7 & 0xffffbfff;
        goto label_004a6fb3;
      }
    }
  }
label_004a7093:
  byteValue2 = false;
  goto label_004a6fb3;
}
