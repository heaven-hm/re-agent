/*
 * Project I.G.I. (2000) - decompiled function 004ADBF9
 *
 * Name      : Unresolved_004ADBF9
 * Module    : unknown
 * Signature : uint32_t Unresolved_004ADBF9(uint16_t *parameter1,int32_t *parameter2,uint8_t *parameter3,uint32_t parameter4,int32_t parameter5, int32_t parameter6,int32_t parameter7)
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

uint32_t Unresolved_004ADBF9(uint16_t *parameter1,int32_t *parameter2,uint8_t *parameter3,uint32_t parameter4,int32_t parameter5, int32_t parameter6,int32_t parameter7)
{
  uint32_t unsignedValue1;
  char *codePointer2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint8_t byteValue5;
  uint8_t *bytePointer6;
  uint8_t *bytePointer7;
  char localValue_60 [23];
  char localValue_49;
  uint16_t localValue_44;
  uint16_t stackUnsignedValue_42;
  uint16_t stackUnsignedValue_40;
  uint8_t *localValue_3e;
  uint16_t localValue_3a;
  int32_t localValue_34;
  int32_t localValue_30;
  uint32_t localValue_2c;
  int32_t localValue_28;
  int32_t localValue_24;
  int32_t localValue_20;
  int32_t localValue_1c;
  uint32_t localValue_18;
  int32_t localValue_14;
  char *localValue_10;
  int32_t localValue_c;
  uint32_t localValue_8;

  localValue_10 = localValue_60;
  localValue_2c = 0;
  localValue_1c = 1;
  localValue_8 = 0;
  localValue_14 = 0;
  localValue_28 = 0;
  localValue_24 = 0;
  localValue_30 = 0;
  localValue_34 = 0;
  localValue_20 = 0;
  localValue_c = 0;
  localValue_18 = 0;
  for (bytePointer6 = parameter3;
      (((byteValue5 = *bytePointer6, byteValue5 == 0x20 || (byteValue5 == 9)) || (byteValue5 == 10)) || (byteValue5 == 0xd));
      bytePointer6 = bytePointer6 + 1) {
  }
  integerValue3 = 0;
label_004adc50:
  integerValue4 = 1;
  byteValue5 = *bytePointer6;
  bytePointer7 = bytePointer6 + 1;
  switch(integerValue3) {
  case 0:
    if (('0' < (char)byteValue5) && ((char)byteValue5 < ':')) {
label_004adc6d:
      integerValue3 = 3;
      goto label_004ade91;
    }
    if (byteValue5 == globalData_00544280) goto label_004adc7c;
    if (byteValue5 == 0x2b) {
      localValue_2c = 0;
      integerValue3 = 2;
      bytePointer6 = bytePointer7;
    }
    else if (byteValue5 == 0x2d) {
      localValue_2c = 0x8000;
      integerValue3 = 2;
      bytePointer6 = bytePointer7;
    }
    else {
      if (byteValue5 != 0x30) goto label_004adf6c;
label_004add2c:
      integerValue3 = integerValue4;
      bytePointer6 = bytePointer7;
    }
    goto label_004adc50;
  case 1:
    if (('0' < (char)byteValue5) && (localValue_14 = integerValue4, (char)byteValue5 < ':')) goto label_004adc6d;
    localValue_14 = integerValue4;
    if (byteValue5 == globalData_00544280) goto label_004add87;
    if ((byteValue5 == 0x2b) || (byteValue5 == 0x2d)) goto label_004add01;
    if (byteValue5 == 0x30) goto label_004add2c;
    goto label_004adcda;
  case 2:
    if (('0' < (char)byteValue5) && ((char)byteValue5 < ':')) goto label_004adc6d;
    if (byteValue5 != globalData_00544280) {
      if (byteValue5 == 0x30) goto label_004add2c;
      goto label_004adee1;
    }
label_004adc7c:
    integerValue3 = 5;
    break;
  case 3:
    localValue_14 = integerValue4;
    while( true ) {
      if (globalData_0054427c < 2) {
        unsignedValue1 = (uint8_t)globalPointer_globalData_00544070[(uint32_t)byteValue5 * 2] & 4;
      }
      else {
        unsignedValue1 = Unresolved_004A7F2A(byteValue5,4);
      }
      if (unsignedValue1 == 0) break;
      if (localValue_8 < 0x19) {
        localValue_8 = localValue_8 + 1;
        codePointer2 = localValue_10 + 1;
        *localValue_10 = byteValue5 - 0x30;
        localValue_10 = codePointer2;
      }
      else {
        localValue_c = localValue_c + 1;
      }
      byteValue5 = *bytePointer7;
      bytePointer7 = bytePointer7 + 1;
    }
    if (byteValue5 != globalData_00544280) goto label_004addee;
label_004add87:
    integerValue3 = 4;
    bytePointer6 = bytePointer7;
    goto label_004adc50;
  case 4:
    localValue_28 = integerValue4;
    localValue_14 = integerValue4;
    if (localValue_8 == 0) {
      while (byteValue5 == 0x30) {
        localValue_c = localValue_c + -1;
        byteValue5 = *bytePointer7;
        bytePointer7 = bytePointer7 + 1;
      }
    }
    while( true ) {
      if (globalData_0054427c < 2) {
        unsignedValue1 = (uint8_t)globalPointer_globalData_00544070[(uint32_t)byteValue5 * 2] & 4;
      }
      else {
        unsignedValue1 = Unresolved_004A7F2A(byteValue5,4);
      }
      if (unsignedValue1 == 0) break;
      if (localValue_8 < 0x19) {
        localValue_8 = localValue_8 + 1;
        localValue_c = localValue_c + -1;
        codePointer2 = localValue_10 + 1;
        *localValue_10 = byteValue5 - 0x30;
        localValue_10 = codePointer2;
      }
      byteValue5 = *bytePointer7;
      bytePointer7 = bytePointer7 + 1;
    }
label_004addee:
    if ((byteValue5 == 0x2b) || (byteValue5 == 0x2d)) {
label_004add01:
      bytePointer7 = bytePointer7 + -1;
      integerValue3 = 0xb;
    }
    else {
label_004adcda:
      if (((char)byteValue5 < 'D') ||
         (('E' < (char)byteValue5 && (((char)byteValue5 < 'd' || ('e' < (char)byteValue5)))))) goto label_004adf6c;
      integerValue3 = 6;
    }
    break;
  case 5:
    if (globalData_0054427c < 2) {
      unsignedValue1 = (uint8_t)globalPointer_globalData_00544070[(uint32_t)byteValue5 * 2] & 4;
      localValue_28 = integerValue4;
    }
    else {
      localValue_28 = integerValue4;
      unsignedValue1 = Unresolved_004A7F2A(byteValue5,4);
    }
    if (unsignedValue1 != 0) {
      integerValue3 = 4;
      goto label_004ade92;
    }
label_004adee1:
    bytePointer7 = parameter3;
    goto label_004adf71;
  case 6:
    parameter3 = bytePointer6 + -1;
    if (('0' < (char)byteValue5) && ((char)byteValue5 < ':')) goto label_004ade8f;
    if (byteValue5 == 0x2b) goto label_004adec7;
    if (byteValue5 == 0x2d) goto label_004adebb;
    if (byteValue5 != 0x30) goto label_004adf6f;
label_004ade60:
    integerValue3 = 8;
    break;
  case 7:
    if (((char)byteValue5 < '1') || ('9' < (char)byteValue5)) {
      if (byteValue5 == 0x30) goto label_004ade60;
      goto label_004adee1;
    }
    goto label_004ade8f;
  case 8:
    while (byteValue5 == 0x30) {
      byteValue5 = *bytePointer7;
      bytePointer7 = bytePointer7 + 1;
    }
    localValue_24 = integerValue4;
    if (((char)byteValue5 < '1') || ('9' < (char)byteValue5)) goto label_004adf6c;
label_004ade8f:
    integerValue3 = 9;
label_004ade91:
label_004ade92:
    bytePointer6 = bytePointer7 + -1;
    goto label_004adc50;
  case 9:
    localValue_24 = 1;
    integerValue3 = 0;
    goto label_004adef2;
  default:
    goto switchTable_004adc5c_caseD_a;
  case 0xb:
    if (parameter7 != 0) {
      parameter3 = bytePointer6;
      if (byteValue5 == 0x2b) {
label_004adec7:
        integerValue3 = 7;
        break;
      }
      if (byteValue5 != 0x2d) {
label_004adf6f:
        bytePointer7 = parameter3;
        goto label_004adf71;
      }
label_004adebb:
      localValue_1c = -1;
      integerValue3 = 7;
      bytePointer6 = bytePointer7;
      goto label_004adc50;
    }
    integerValue3 = 10;
    bytePointer7 = bytePointer6;
switchTable_004adc5c_caseD_a:
    bytePointer6 = bytePointer7;
    if (integerValue3 == 10) goto label_004adf71;
    goto label_004adc50;
  }
  bytePointer6 = bytePointer7;
  goto label_004adc50;
label_004adef2:
  if (globalData_0054427c < 2) {
    unsignedValue1 = (uint8_t)globalPointer_globalData_00544070[(uint32_t)byteValue5 * 2] & 4;
  }
  else {
    unsignedValue1 = Unresolved_004A7F2A(byteValue5,4);
  }
  if (unsignedValue1 == 0) goto label_004adf39;
  integerValue3 = (char)byteValue5 + -0x30 + integerValue3 * 10;
  if (0x1450 < integerValue3) goto label_004adf34;
  byteValue5 = *bytePointer7;
  bytePointer7 = bytePointer7 + 1;
  goto label_004adef2;
label_004adf34:
  integerValue3 = 0x1451;
label_004adf39:
  localValue_20 = integerValue3;
  while( true ) {
    if (globalData_0054427c < 2) {
      unsignedValue1 = (uint8_t)globalPointer_globalData_00544070[(uint32_t)byteValue5 * 2] & 4;
    }
    else {
      unsignedValue1 = Unresolved_004A7F2A(byteValue5,4);
    }
    if (unsignedValue1 == 0) break;
    byteValue5 = *bytePointer7;
    bytePointer7 = bytePointer7 + 1;
  }
label_004adf6c:
  bytePointer7 = bytePointer7 + -1;
label_004adf71:
  *parameter2 = (int32_t)bytePointer7;
  if (localValue_14 == 0) {
    localValue_44 = 0;
    localValue_3a = 0;
    localValue_3e = (uint8_t *)0x0;
    parameter3 = (uint8_t *)0x0;
    localValue_18 = 4;
    goto label_004ae07f;
  }
  if (localValue_8 < 0x19) {
    codePointer2 = localValue_10;
  }
  else {
    if ('\x04' < localValue_49) {
      localValue_49 = localValue_49 + '\x01';
    }
    localValue_8 = 0x18;
    localValue_c = localValue_c + 1;
    codePointer2 = localValue_10 + -1;
  }
  if (localValue_8 == 0) {
    localValue_44 = 0;
    localValue_3a = 0;
    localValue_3e = (uint8_t *)0x0;
    parameter3 = (uint8_t *)0x0;
  }
  else {
    while (codePointer2 = codePointer2 + -1, *codePointer2 == '\0') {
      localValue_8 = localValue_8 - 1;
      localValue_c = localValue_c + 1;
    }
    Unresolved_004ADB32(localValue_60,localValue_8,&localValue_44);
    integerValue3 = localValue_20;
    if (localValue_1c < 0) {
      integerValue3 = -localValue_20;
    }
    integerValue3 = integerValue3 + localValue_c;
    if (localValue_24 == 0) {
      integerValue3 = integerValue3 + parameter5;
    }
    if (localValue_28 == 0) {
      integerValue3 = integerValue3 - parameter6;
    }
    if (integerValue3 < 0x1451) {
      if (-0x1451 < integerValue3) {
        Unresolved_004AE5F3(&localValue_44,integerValue3,parameter4);
        parameter3 = (uint8_t *)((uint32_t)(((uint64_t)(stackUnsignedValue_40) << 16) | ((uint64_t)(stackUnsignedValue_42) & 0xFFFFULL)));
        goto label_004ae004;
      }
      localValue_34 = 1;
    }
    else {
      localValue_30 = 1;
    }
    localValue_3a = (uint16_t)parameter3;
    localValue_3e = parameter3;
    localValue_44 = localValue_3a;
  }
label_004ae004:
  if (localValue_30 == 0) {
    if (localValue_34 != 0) {
      localValue_44 = 0;
      localValue_3a = 0;
      localValue_3e = (uint8_t *)0x0;
      parameter3 = (uint8_t *)0x0;
      localValue_18 = 1;
    }
  }
  else {
    parameter3 = (uint8_t *)0x0;
    localValue_3a = 0x7fff;
    localValue_3e = (uint8_t *)0x80000000;
    localValue_44 = 0;
    localValue_18 = 2;
  }
label_004ae07f:
  *(uint8_t **)(parameter1 + 3) = localValue_3e;
  *(uint8_t **)(parameter1 + 1) = parameter3;
  parameter1[5] = localValue_3a | (uint16_t)localValue_2c;
  *parameter1 = localValue_44;
  return localValue_18;
}
