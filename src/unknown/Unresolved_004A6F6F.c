/*
 * Project I.G.I. (2000) - decompiled function 004A6F6F
 *
 * Name      : Unresolved_004A6F6F
 * Module    : unknown
 * Signature : uint32_t * Unresolved_004A6F6F(uint32_t parameter1,char *parameter2,uint32_t parameter3,uint32_t *parameter4)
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

uint32_t * Unresolved_004A6F6F(uint32_t parameter1,char *parameter2,uint32_t parameter3,uint32_t *parameter4)
{
  char characterValue1;
  bool byteValue2;
  bool byteValue3;
  bool byteValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;

  byteValue4 = false;
  byteValue3 = false;
  characterValue1 = *parameter2;
  if (characterValue1 == 'a') {
    unsignedValue6 = 0x109;
  }
  else {
    if (characterValue1 == 'r') {
      unsignedValue6 = 0;
      unsignedValue7 = globalData_00936214 | 1;
      goto label_004a6fb0;
    }
    if (characterValue1 != 'w') {
      return (uint32_t *)0x0;
    }
    unsignedValue6 = 0x301;
  }
  unsignedValue7 = globalData_00936214 | 2;
label_004a6fb0:
  byteValue2 = true;
label_004a6fb3:
  characterValue1 = parameter2[1];
  parameter2 = parameter2 + 1;
  if ((characterValue1 == '\0') || (!byteValue2)) {
    integerValue5 = Unresolved_004AC367(parameter1,unsignedValue6,parameter3,0x1a4);
    if (integerValue5 < 0) {
      return (uint32_t *)0x0;
    }
    _globalData_00936210 = _globalData_00936210 + 1;
    parameter4[3] = unsignedValue7;
    parameter4[1] = 0;
    *parameter4 = 0;
    parameter4[2] = 0;
    parameter4[7] = 0;
    parameter4[4] = integerValue5;
    return parameter4;
  }
  if (characterValue1 < 'U') {
    if (characterValue1 == 'T') {
      if ((unsignedValue6 & 0x1000) == 0) {
        unsignedValue6 = unsignedValue6 | 0x1000;
        goto label_004a6fb3;
      }
    }
    else if (characterValue1 == '+') {
      if ((unsignedValue6 & 2) == 0) {
        unsignedValue6 = unsignedValue6 & 0xfffffffe | 2;
        unsignedValue7 = unsignedValue7 & 0xfffffffc | 0x80;
        goto label_004a6fb3;
      }
    }
    else if (characterValue1 == 'D') {
      if ((unsignedValue6 & 0x40) == 0) {
        unsignedValue6 = unsignedValue6 | 0x40;
        goto label_004a6fb3;
      }
    }
    else if (characterValue1 == 'R') {
      if (!byteValue3) {
        byteValue3 = true;
        unsignedValue6 = unsignedValue6 | 0x10;
        goto label_004a6fb3;
      }
    }
    else if ((characterValue1 == 'S') && (!byteValue3)) {
      byteValue3 = true;
      unsignedValue6 = unsignedValue6 | 0x20;
      goto label_004a6fb3;
    }
  }
  else {
    if (characterValue1 == 'b') {
      if ((unsignedValue6 & 0xc000) != 0) goto label_004a7093;
      unsignedValue6 = unsignedValue6 | 0x8000;
      goto label_004a6fb3;
    }
    if (characterValue1 == 'c') {
      if (!byteValue4) {
        byteValue4 = true;
        unsignedValue7 = unsignedValue7 | 0x4000;
        goto label_004a6fb3;
      }
    }
    else {
      if (characterValue1 != 'n') {
        if ((characterValue1 != 't') || ((unsignedValue6 & 0xc000) != 0)) goto label_004a7093;
        unsignedValue6 = unsignedValue6 | 0x4000;
        goto label_004a6fb3;
      }
      if (!byteValue4) {
        byteValue4 = true;
        unsignedValue7 = unsignedValue7 & 0xffffbfff;
        goto label_004a6fb3;
      }
    }
  }
label_004a7093:
  byteValue2 = false;
  goto label_004a6fb3;
}
