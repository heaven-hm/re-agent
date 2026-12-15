/*
 * Project I.G.I. (2000) - decompiled function 004ADBF9
 *
 * Name      : Unresolved_004ADBF9
 * Module    : unknown
 * Signature : uint32_t Unresolved_004ADBF9(uint16_t *arg1, int32_t *arg2, uint8_t *arg3, uint32_t arg4, int32_t arg5, int32_t arg6, int32_t arg7)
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

uint32_t Unresolved_004ADBF9(uint16_t *arg1, int32_t *arg2, uint8_t *arg3, uint32_t arg4, int32_t arg5, int32_t arg6, int32_t arg7)
{
  uint32_t uVal1;
  char * cPtr2;
  int32_t iVal3;
  int32_t iVal4;
  uint8_t bVal5;
  uint8_t * bPtr6;
  uint8_t * bPtr7;
  char local_60 [23];
  char local_49;
  uint16_t local_44;
  uint16_t stackU_42;
  uint16_t stackU_40;
  uint8_t * local_3e;
  uint16_t local_3a;
  int32_t local_34;
  int32_t local_30;
  uint32_t local_2c;
  int32_t local_28;
  int32_t local_24;
  int32_t local_20;
  int32_t local_1c;
  uint32_t local_18;
  int32_t local_14;
  char * local_10;
  int32_t local_c;
  uint32_t local_8;

  local_10 = local_60;
  local_2c = 0;
  local_1c = 1;
  local_8 = 0;
  local_14 = 0;
  local_28 = 0;
  local_24 = 0;
  local_30 = 0;
  local_34 = 0;
  local_20 = 0;
  local_c = 0;
  local_18 = 0;
  for (bPtr6 = arg3;
      (((bVal5 = *bPtr6, bVal5 == 0x20 || (bVal5 == 9)) || (bVal5 == 10)) || (bVal5 == 0xd));
      bPtr6 = bPtr6 + 1) {
  }
  iVal3 = 0;
label_004adc50:
  iVal4 = 1;
  bVal5 = *bPtr6;
  bPtr7 = bPtr6 + 1;
  switch(igi_float_bits(iVal3)) {
  case 0u:
    if (('0' < (char)bVal5) && ((char)bVal5 < ':')) {
label_004adc6d:
      iVal3 = 3;
      goto label_004ade91;
    }
    if (bVal5 == globalData_00544280) goto label_004adc7c;
    if (bVal5 == 0x2b) {
      local_2c = 0;
      iVal3 = 2;
      bPtr6 = bPtr7;
    }
    else if (bVal5 == 0x2d) {
      local_2c = 0x8000;
      iVal3 = 2;
      bPtr6 = bPtr7;
    }
    else {
      if (bVal5 != 0x30) goto label_004adf6c;
label_004add2c:
      iVal3 = iVal4;
      bPtr6 = bPtr7;
    }
    goto label_004adc50;
  case 1065353216u:
    if (('0' < (char)bVal5) && (local_14 = iVal4, (char)bVal5 < ':')) goto label_004adc6d;
    local_14 = iVal4;
    if (bVal5 == globalData_00544280) goto label_004add87;
    if ((bVal5 == 0x2b) || (bVal5 == 0x2d)) goto label_004add01;
    if (bVal5 == 0x30) goto label_004add2c;
    goto label_004adcda;
  case 1073741824u:
    if (('0' < (char)bVal5) && ((char)bVal5 < ':')) goto label_004adc6d;
    if (bVal5 != globalData_00544280) {
      if (bVal5 == 0x30) goto label_004add2c;
      goto label_004adee1;
    }
label_004adc7c:
    iVal3 = 5;
    break;
  case 1077936128u:
    local_14 = iVal4;
    while( true ) {
      if (globalData_0054427c < 2) {
        uVal1 = (uint8_t)globalPointer_globalData_00544070[(uint32_t)bVal5 * 2] & 4;
      }
      else {
        uVal1 = Unresolved_004A7F2A(bVal5,4);
      }
      if (uVal1 == 0) break;
      if (local_8 < 0x19) {
        local_8 = local_8 + 1;
        cPtr2 = local_10 + 1;
        *local_10 = bVal5 - 0x30;
        local_10 = cPtr2;
      }
      else {
        local_c = local_c + 1;
      }
      bVal5 = *bPtr7;
      bPtr7 = bPtr7 + 1;
    }
    if (bVal5 != globalData_00544280) goto label_004addee;
label_004add87:
    iVal3 = 4;
    bPtr6 = bPtr7;
    goto label_004adc50;
  case 1082130432u:
    local_28 = iVal4;
    local_14 = iVal4;
    if (local_8 == 0) {
      while (bVal5 == 0x30) {
        local_c = local_c + -1;
        bVal5 = *bPtr7;
        bPtr7 = bPtr7 + 1;
      }
    }
    while( true ) {
      if (globalData_0054427c < 2) {
        uVal1 = (uint8_t)globalPointer_globalData_00544070[(uint32_t)bVal5 * 2] & 4;
      }
      else {
        uVal1 = Unresolved_004A7F2A(bVal5,4);
      }
      if (uVal1 == 0) break;
      if (local_8 < 0x19) {
        local_8 = local_8 + 1;
        local_c = local_c + -1;
        cPtr2 = local_10 + 1;
        *local_10 = bVal5 - 0x30;
        local_10 = cPtr2;
      }
      bVal5 = *bPtr7;
      bPtr7 = bPtr7 + 1;
    }
label_004addee:
    if ((bVal5 == 0x2b) || (bVal5 == 0x2d)) {
label_004add01:
      bPtr7 = bPtr7 + -1;
      iVal3 = 0xb;
    }
    else {
label_004adcda:
      if (((char)bVal5 < 'D') ||
         (('E' < (char)bVal5 && (((char)bVal5 < 'd' || ('e' < (char)bVal5)))))) goto label_004adf6c;
      iVal3 = 6;
    }
    break;
  case 1084227584u:
    if (globalData_0054427c < 2) {
      uVal1 = (uint8_t)globalPointer_globalData_00544070[(uint32_t)bVal5 * 2] & 4;
      local_28 = iVal4;
    }
    else {
      local_28 = iVal4;
      uVal1 = Unresolved_004A7F2A(bVal5,4);
    }
    if (uVal1 != 0) {
      iVal3 = 4;
      goto label_004ade92;
    }
label_004adee1:
    bPtr7 = arg3;
    goto label_004adf71;
  case 1086324736u:
    arg3 = bPtr6 + -1;
    if (('0' < (char)bVal5) && ((char)bVal5 < ':')) goto label_004ade8f;
    if (bVal5 == 0x2b) goto label_004adec7;
    if (bVal5 == 0x2d) goto label_004adebb;
    if (bVal5 != 0x30) goto label_004adf6f;
label_004ade60:
    iVal3 = 8;
    break;
  case 1088421888u:
    if (((char)bVal5 < '1') || ('9' < (char)bVal5)) {
      if (bVal5 == 0x30) goto label_004ade60;
      goto label_004adee1;
    }
    goto label_004ade8f;
  case 1090519040u:
    while (bVal5 == 0x30) {
      bVal5 = *bPtr7;
      bPtr7 = bPtr7 + 1;
    }
    local_24 = iVal4;
    if (((char)bVal5 < '1') || ('9' < (char)bVal5)) goto label_004adf6c;
label_004ade8f:
    iVal3 = 9;
label_004ade91:
label_004ade92:
    bPtr6 = bPtr7 + -1;
    goto label_004adc50;
  case 1091567616u:
    local_24 = 1;
    iVal3 = 0;
    goto label_004adef2;
  default:
    goto switchTable_004adc5c_caseD_a;
  case 0xb:
    if (arg7 != 0) {
      arg3 = bPtr6;
      if (bVal5 == 0x2b) {
label_004adec7:
        iVal3 = 7;
        break;
      }
      if (bVal5 != 0x2d) {
label_004adf6f:
        bPtr7 = arg3;
        goto label_004adf71;
      }
label_004adebb:
      local_1c = -1;
      iVal3 = 7;
      bPtr6 = bPtr7;
      goto label_004adc50;
    }
    iVal3 = 10;
    bPtr7 = bPtr6;
switchTable_004adc5c_caseD_a:
    bPtr6 = bPtr7;
    if (iVal3 == 10) goto label_004adf71;
    goto label_004adc50;
  }
  bPtr6 = bPtr7;
  goto label_004adc50;
label_004adef2:
  if (globalData_0054427c < 2) {
    uVal1 = (uint8_t)globalPointer_globalData_00544070[(uint32_t)bVal5 * 2] & 4;
  }
  else {
    uVal1 = Unresolved_004A7F2A(bVal5,4);
  }
  if (uVal1 == 0) goto label_004adf39;
  iVal3 = (char)bVal5 + -0x30 + iVal3 * 10;
  if (0x1450 < iVal3) goto label_004adf34;
  bVal5 = *bPtr7;
  bPtr7 = bPtr7 + 1;
  goto label_004adef2;
label_004adf34:
  iVal3 = 0x1451;
label_004adf39:
  local_20 = iVal3;
  while( true ) {
    if (globalData_0054427c < 2) {
      uVal1 = (uint8_t)globalPointer_globalData_00544070[(uint32_t)bVal5 * 2] & 4;
    }
    else {
      uVal1 = Unresolved_004A7F2A(bVal5,4);
    }
    if (uVal1 == 0) break;
    bVal5 = *bPtr7;
    bPtr7 = bPtr7 + 1;
  }
label_004adf6c:
  bPtr7 = bPtr7 + -1;
label_004adf71:
  *arg2 = (int32_t)bPtr7;
  if (local_14 == 0) {
    local_44 = 0;
    local_3a = 0;
    local_3e = (uint8_t *)0x0;
    arg3 = (uint8_t *)0x0;
    local_18 = 4;
    goto label_004ae07f;
  }
  if (local_8 < 0x19) {
    cPtr2 = local_10;
  }
  else {
    if ('\x04' < local_49) {
      local_49 = local_49 + '\x01';
    }
    local_8 = 0x18;
    local_c = local_c + 1;
    cPtr2 = local_10 + -1;
  }
  if (local_8 == 0) {
    local_44 = 0;
    local_3a = 0;
    local_3e = (uint8_t *)0x0;
    arg3 = (uint8_t *)0x0;
  }
  else {
    while (cPtr2 = cPtr2 + -1, *cPtr2 == '\0') {
      local_8 = local_8 - 1;
      local_c = local_c + 1;
    }
    Unresolved_004ADB32(local_60,local_8,&local_44);
    iVal3 = local_20;
    if (local_1c < 0) {
      iVal3 = -local_20;
    }
    iVal3 = iVal3 + local_c;
    if (local_24 == 0) {
      iVal3 = iVal3 + arg5;
    }
    if (local_28 == 0) {
      iVal3 = iVal3 - arg6;
    }
    if (iVal3 < 0x1451) {
      if (-0x1451 < iVal3) {
        Unresolved_004AE5F3(&local_44,iVal3,arg4);
        arg3 = (uint8_t *)((uint32_t)(((uint64_t)(stackU_40) << 16) | ((uint64_t)(stackU_42) & 0xFFFFULL)));
        goto label_004ae004;
      }
      local_34 = 1;
    }
    else {
      local_30 = 1;
    }
    local_3a = (uint16_t)arg3;
    local_3e = arg3;
    local_44 = local_3a;
  }
label_004ae004:
  if (local_30 == 0) {
    if (local_34 != 0) {
      local_44 = 0;
      local_3a = 0;
      local_3e = (uint8_t *)0x0;
      arg3 = (uint8_t *)0x0;
      local_18 = 1;
    }
  }
  else {
    arg3 = (uint8_t *)0x0;
    local_3a = 0x7fff;
    local_3e = (uint8_t *)0x80000000;
    local_44 = 0;
    local_18 = 2;
  }
label_004ae07f:
  *(uint8_t **)(arg1 + 3) = local_3e;
  *(uint8_t **)(arg1 + 1) = arg3;
  arg1[5] = local_3a | (uint16_t)local_2c;
  *arg1 = local_44;
  return local_18;
}
