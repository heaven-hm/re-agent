/*
 * Project I.G.I. (2000) - decompiled function 004ADBF9
 *
 * Name      : Crt_StringToLongDouble12
 * Module    : core
 * Signature : uint32_t Crt_StringToLongDouble12(uint16_t * param1, int32_t * param2, uint8_t * param3, uint32_t param4, int32_t param5, int32_t param6, int32_t param7)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-caller-verified-crt (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Crt_StringToLongDouble12(uint16_t * param1, int32_t * param2, uint8_t * param3, uint32_t param4, int32_t param5, int32_t param6, int32_t param7)
{
  uint32_t uintValue1;
  char * charPtr2;
  int32_t intValue3;
  int32_t intValue4;
  uint8_t byteValue5;
  uint8_t * bytePtr6;
  uint8_t * bytePtr7;
  char localVar_60 [23];
  char localVar_49;
  uint16_t localVar_44;
  uint16_t stackUint_42;
  uint16_t stackUint_40;
  uint8_t * localVar_3e;
  uint16_t localVar_3a;
  int32_t localVar_34;
  int32_t localVar_30;
  uint32_t localVar_2c;
  int32_t localVar_28;
  int32_t localVar_24;
  int32_t localVar_20;
  int32_t localVar_1c;
  uint32_t localVar_18;
  int32_t localVar_14;
  char * localVar_10;
  int32_t localVar_c;
  uint32_t localVar_8;

  localVar_10 = localVar_60;
  localVar_2c = 0;
  localVar_1c = 1;
  localVar_8 = 0;
  localVar_14 = 0;
  localVar_28 = 0;
  localVar_24 = 0;
  localVar_30 = 0;
  localVar_34 = 0;
  localVar_20 = 0;
  localVar_c = 0;
  localVar_18 = 0;
  for (bytePtr6 = param3;
      (((byteValue5 = *bytePtr6, byteValue5 == 0x20 || (byteValue5 == 9)) || (byteValue5 == 10)) || (byteValue5 == 0xd));
      bytePtr6 = bytePtr6 + 1) {
  }
  intValue3 = 0;
label_004adc50:
  intValue4 = 1;
  byteValue5 = *bytePtr6;
  bytePtr7 = bytePtr6 + 1;
  switch(igi_float_bits(intValue3)) {
  case 0u:
    if (('0' < (char)byteValue5) && ((char)byteValue5 < ':')) {
label_004adc6d:
      intValue3 = 3;
      goto label_004ade91;
    }
    if (byteValue5 == globalData_00544280) goto label_004adc7c;
    if (byteValue5 == 0x2b) {
      localVar_2c = 0;
      intValue3 = 2;
      bytePtr6 = bytePtr7;
    }
    else if (byteValue5 == 0x2d) {
      localVar_2c = 0x8000;
      intValue3 = 2;
      bytePtr6 = bytePtr7;
    }
    else {
      if (byteValue5 != 0x30) goto label_004adf6c;
label_004add2c:
      intValue3 = intValue4;
      bytePtr6 = bytePtr7;
    }
    goto label_004adc50;
  case 1065353216u:
    if (('0' < (char)byteValue5) && (localVar_14 = intValue4, (char)byteValue5 < ':')) goto label_004adc6d;
    localVar_14 = intValue4;
    if (byteValue5 == globalData_00544280) goto label_004add87;
    if ((byteValue5 == 0x2b) || (byteValue5 == 0x2d)) goto label_004add01;
    if (byteValue5 == 0x30) goto label_004add2c;
    goto label_004adcda;
  case 1073741824u:
    if (('0' < (char)byteValue5) && ((char)byteValue5 < ':')) goto label_004adc6d;
    if (byteValue5 != globalData_00544280) {
      if (byteValue5 == 0x30) goto label_004add2c;
      goto label_004adee1;
    }
label_004adc7c:
    intValue3 = 5;
    break;
  case 1077936128u:
    localVar_14 = intValue4;
    while( true ) {
      if (globalData_0054427c < 2) {
        uintValue1 = (uint8_t)globalPointer_globalData_00544070[(uint32_t)byteValue5 * 2] & 4;
      }
      else {
        uintValue1 = Crt_CharIsType(byteValue5,4);
      }
      if (uintValue1 == 0) break;
      if (localVar_8 < 0x19) {
        localVar_8 = localVar_8 + 1;
        charPtr2 = localVar_10 + 1;
        *localVar_10 = byteValue5 - 0x30;
        localVar_10 = charPtr2;
      }
      else {
        localVar_c = localVar_c + 1;
      }
      byteValue5 = *bytePtr7;
      bytePtr7 = bytePtr7 + 1;
    }
    if (byteValue5 != globalData_00544280) goto label_004addee;
label_004add87:
    intValue3 = 4;
    bytePtr6 = bytePtr7;
    goto label_004adc50;
  case 1082130432u:
    localVar_28 = intValue4;
    localVar_14 = intValue4;
    if (localVar_8 == 0) {
      while (byteValue5 == 0x30) {
        localVar_c = localVar_c + -1;
        byteValue5 = *bytePtr7;
        bytePtr7 = bytePtr7 + 1;
      }
    }
    while( true ) {
      if (globalData_0054427c < 2) {
        uintValue1 = (uint8_t)globalPointer_globalData_00544070[(uint32_t)byteValue5 * 2] & 4;
      }
      else {
        uintValue1 = Crt_CharIsType(byteValue5,4);
      }
      if (uintValue1 == 0) break;
      if (localVar_8 < 0x19) {
        localVar_8 = localVar_8 + 1;
        localVar_c = localVar_c + -1;
        charPtr2 = localVar_10 + 1;
        *localVar_10 = byteValue5 - 0x30;
        localVar_10 = charPtr2;
      }
      byteValue5 = *bytePtr7;
      bytePtr7 = bytePtr7 + 1;
    }
label_004addee:
    if ((byteValue5 == 0x2b) || (byteValue5 == 0x2d)) {
label_004add01:
      bytePtr7 = bytePtr7 + -1;
      intValue3 = 0xb;
    }
    else {
label_004adcda:
      if (((char)byteValue5 < 'D') ||
         (('E' < (char)byteValue5 && (((char)byteValue5 < 'd' || ('e' < (char)byteValue5)))))) goto label_004adf6c;
      intValue3 = 6;
    }
    break;
  case 1084227584u:
    if (globalData_0054427c < 2) {
      uintValue1 = (uint8_t)globalPointer_globalData_00544070[(uint32_t)byteValue5 * 2] & 4;
      localVar_28 = intValue4;
    }
    else {
      localVar_28 = intValue4;
      uintValue1 = Crt_CharIsType(byteValue5,4);
    }
    if (uintValue1 != 0) {
      intValue3 = 4;
      goto label_004ade92;
    }
label_004adee1:
    bytePtr7 = param3;
    goto label_004adf71;
  case 1086324736u:
    param3 = bytePtr6 + -1;
    if (('0' < (char)byteValue5) && ((char)byteValue5 < ':')) goto label_004ade8f;
    if (byteValue5 == 0x2b) goto label_004adec7;
    if (byteValue5 == 0x2d) goto label_004adebb;
    if (byteValue5 != 0x30) goto label_004adf6f;
label_004ade60:
    intValue3 = 8;
    break;
  case 1088421888u:
    if (((char)byteValue5 < '1') || ('9' < (char)byteValue5)) {
      if (byteValue5 == 0x30) goto label_004ade60;
      goto label_004adee1;
    }
    goto label_004ade8f;
  case 1090519040u:
    while (byteValue5 == 0x30) {
      byteValue5 = *bytePtr7;
      bytePtr7 = bytePtr7 + 1;
    }
    localVar_24 = intValue4;
    if (((char)byteValue5 < '1') || ('9' < (char)byteValue5)) goto label_004adf6c;
label_004ade8f:
    intValue3 = 9;
label_004ade91:
label_004ade92:
    bytePtr6 = bytePtr7 + -1;
    goto label_004adc50;
  case 1091567616u:
    localVar_24 = 1;
    intValue3 = 0;
    goto label_004adef2;
  default:
    goto switchTable_004adc5c_caseD_a;
  case 0xb:
    if (param7 != 0) {
      param3 = bytePtr6;
      if (byteValue5 == 0x2b) {
label_004adec7:
        intValue3 = 7;
        break;
      }
      if (byteValue5 != 0x2d) {
label_004adf6f:
        bytePtr7 = param3;
        goto label_004adf71;
      }
label_004adebb:
      localVar_1c = -1;
      intValue3 = 7;
      bytePtr6 = bytePtr7;
      goto label_004adc50;
    }
    intValue3 = 10;
    bytePtr7 = bytePtr6;
switchTable_004adc5c_caseD_a:
    bytePtr6 = bytePtr7;
    if (intValue3 == 10) goto label_004adf71;
    goto label_004adc50;
  }
  bytePtr6 = bytePtr7;
  goto label_004adc50;
label_004adef2:
  if (globalData_0054427c < 2) {
    uintValue1 = (uint8_t)globalPointer_globalData_00544070[(uint32_t)byteValue5 * 2] & 4;
  }
  else {
    uintValue1 = Crt_CharIsType(byteValue5,4);
  }
  if (uintValue1 == 0) goto label_004adf39;
  intValue3 = (char)byteValue5 + -0x30 + intValue3 * 10;
  if (0x1450 < intValue3) goto label_004adf34;
  byteValue5 = *bytePtr7;
  bytePtr7 = bytePtr7 + 1;
  goto label_004adef2;
label_004adf34:
  intValue3 = 0x1451;
label_004adf39:
  localVar_20 = intValue3;
  while( true ) {
    if (globalData_0054427c < 2) {
      uintValue1 = (uint8_t)globalPointer_globalData_00544070[(uint32_t)byteValue5 * 2] & 4;
    }
    else {
      uintValue1 = Crt_CharIsType(byteValue5,4);
    }
    if (uintValue1 == 0) break;
    byteValue5 = *bytePtr7;
    bytePtr7 = bytePtr7 + 1;
  }
label_004adf6c:
  bytePtr7 = bytePtr7 + -1;
label_004adf71:
  *param2 = (int32_t)bytePtr7;
  if (localVar_14 == 0) {
    localVar_44 = 0;
    localVar_3a = 0;
    localVar_3e = (uint8_t *)0x0;
    param3 = (uint8_t *)0x0;
    localVar_18 = 4;
    goto label_004ae07f;
  }
  if (localVar_8 < 0x19) {
    charPtr2 = localVar_10;
  }
  else {
    if ('\x04' < localVar_49) {
      localVar_49 = localVar_49 + '\x01';
    }
    localVar_8 = 0x18;
    localVar_c = localVar_c + 1;
    charPtr2 = localVar_10 + -1;
  }
  if (localVar_8 == 0) {
    localVar_44 = 0;
    localVar_3a = 0;
    localVar_3e = (uint8_t *)0x0;
    param3 = (uint8_t *)0x0;
  }
  else {
    while (charPtr2 = charPtr2 + -1, *charPtr2 == '\0') {
      localVar_8 = localVar_8 - 1;
      localVar_c = localVar_c + 1;
    }
    Unresolved_004ADB32(localVar_60,localVar_8,&localVar_44);
    intValue3 = localVar_20;
    if (localVar_1c < 0) {
      intValue3 = -localVar_20;
    }
    intValue3 = intValue3 + localVar_c;
    if (localVar_24 == 0) {
      intValue3 = intValue3 + param5;
    }
    if (localVar_28 == 0) {
      intValue3 = intValue3 - param6;
    }
    if (intValue3 < 0x1451) {
      if (-0x1451 < intValue3) {
        Unresolved_004AE5F3(&localVar_44,intValue3,param4);
        param3 = (uint8_t *)((uint32_t)(((uint64_t)(stackUint_40) << 16) | ((uint64_t)(stackUint_42) & 0xFFFFULL)));
        goto label_004ae004;
      }
      localVar_34 = 1;
    }
    else {
      localVar_30 = 1;
    }
    localVar_3a = (uint16_t)param3;
    localVar_3e = param3;
    localVar_44 = localVar_3a;
  }
label_004ae004:
  if (localVar_30 == 0) {
    if (localVar_34 != 0) {
      localVar_44 = 0;
      localVar_3a = 0;
      localVar_3e = (uint8_t *)0x0;
      param3 = (uint8_t *)0x0;
      localVar_18 = 1;
    }
  }
  else {
    param3 = (uint8_t *)0x0;
    localVar_3a = 0x7fff;
    localVar_3e = (uint8_t *)0x80000000;
    localVar_44 = 0;
    localVar_18 = 2;
  }
label_004ae07f:
  *(uint8_t **)(param1 + 3) = localVar_3e;
  *(uint8_t **)(param1 + 1) = param3;
  param1[5] = localVar_3a | (uint16_t)localVar_2c;
  *param1 = localVar_44;
  return localVar_18;
}
