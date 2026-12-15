/*
 * Project I.G.I. (2000) - decompiled function 004BECB0
 *
 * Name      : Qvm_OpName
 * Module    : qtask
 * Signature : void Qvm_OpName(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void Qvm_OpName(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  char characterValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  uint32_t *unsignedPointer4;
  char *codePointer5;
  uint8_t **unsignedPointerPointer6;

  switch(parameter3) {
  case 0:
    codePointer5 = &globalData_00547d5c;
    break;
  case 1:
    codePointer5 = &globalData_00547d58;
    break;
  case 2:
    codePointer5 = &globalData_00547d50;
    break;
  case 3:
    codePointer5 = string_PUSHB_00547d48;
    break;
  case 4:
    codePointer5 = string_PUSHW_00547d40;
    break;
  case 5:
    codePointer5 = string_PUSHF_00547d38;
    break;
  case 6:
    codePointer5 = string_PUSHA_00547d30;
    break;
  case 7:
    codePointer5 = string_PUSHS_00547d28;
    break;
  case 8:
    codePointer5 = string_PUSHSI_00547d20;
    break;
  case 9:
    codePointer5 = string_PUSHSIB_00547d18;
    break;
  case 10:
    codePointer5 = string_PUSHSIW_00547d10;
    break;
  case 0xb:
    codePointer5 = string_PUSHI_00547d08;
    break;
  case 0xc:
    codePointer5 = string_PUSHII_00547d00;
    break;
  case 0xd:
    codePointer5 = string_PUSHIIB_00547cf8;
    break;
  case 0xe:
    codePointer5 = string_PUSHIIW_00547cf0;
    break;
  case 0xf:
    codePointer5 = string_PUSH0_00547ce8;
    break;
  case 0x10:
    codePointer5 = string_PUSH1_00547ce0;
    break;
  case 0x11:
    codePointer5 = string_PUSHM_00547cd8;
    break;
  case 0x12:
    codePointer5 = &globalData_00547cd4;
    break;
  case 0x13:
    codePointer5 = (char *)&globalPointer_globalData_00547cd0;
    break;
  case 0x14:
    codePointer5 = (char *)&globalPointer_0041523b_7_00547ccc;
    break;
  case 0x15:
    codePointer5 = &globalData_00547cc8;
    break;
  case 0x16:
    codePointer5 = &globalData_00547cc4;
    break;
  case 0x17:
    codePointer5 = &globalData_00547cc0;
    break;
  case 0x18:
    codePointer5 = &globalData_00547cb8;
    break;
  case 0x19:
    codePointer5 = &globalData_00547cb4;
    break;
  case 0x1a:
    codePointer5 = &globalData_00547cb0;
    break;
  case 0x1b:
    codePointer5 = &globalData_00547cac;
    break;
  case 0x1c:
    codePointer5 = (char *)&globalPointer_globalData_00547ca8;
    break;
  case 0x1d:
    codePointer5 = &globalData_00547ca4;
    break;
  case 0x1e:
    codePointer5 = &globalData_00547ca0;
    break;
  case 0x1f:
    codePointer5 = &globalData_00547c9c;
    break;
  case 0x20:
    codePointer5 = &globalData_00547c98;
    break;
  case 0x21:
    codePointer5 = &globalData_00547c94;
    break;
  case 0x22:
    codePointer5 = &globalData_00547c8c;
    break;
  case 0x23:
    codePointer5 = &globalData_00547c88;
    break;
  case 0x24:
    codePointer5 = &globalData_00547c84;
    break;
  case 0x25:
    codePointer5 = &globalData_00547c80;
    break;
  case 0x26:
    codePointer5 = &globalData_00547c7c;
    break;
  case 0x27:
    codePointer5 = &globalData_00547c78;
    break;
  case 0x28:
    codePointer5 = &globalData_00547c74;
    break;
  case 0x29:
    codePointer5 = &globalData_00547c70;
    break;
  case 0x2a:
    codePointer5 = string_ASSIGN_00547c68;
    break;
  case 0x2b:
    codePointer5 = &globalData_00547c60;
    break;
  case 0x2c:
    codePointer5 = string_MINUS_00547c58;
    break;
  case 0x2d:
    codePointer5 = (char *)&globalPointer_globalData_00547c54;
    break;
  case 0x2e:
    codePointer5 = (char *)&globalPointer_globalData_00547c50;
    break;
  case 0x2f:
    codePointer5 = &globalData_00547c4c;
    break;
  default:
    codePointer5 = string_ILLEGAL_00547c44;
  }
  unsignedValue2 = 0xffffffff;
  do {
    unsignedPointerPointer6 = (uint8_t **)codePointer5;
    if (unsignedValue2 == 0) break;
    unsignedValue2 = unsignedValue2 - 1;
    unsignedPointerPointer6 = (uint8_t **)((int32_t)codePointer5 + 1);
    characterValue1 = *codePointer5;
    codePointer5 = (char *)unsignedPointerPointer6;
  } while (characterValue1 != '\0');
  unsignedValue2 = ~unsignedValue2;
  unsignedPointer4 = (uint32_t *)((int32_t)unsignedPointerPointer6 - unsignedValue2);
  for (unsignedValue3 = unsignedValue2 >> 2; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
    *parameter1 = *unsignedPointer4;
    unsignedPointer4 = unsignedPointer4 + 1;
    parameter1 = parameter1 + 1;
  }
  for (unsignedValue2 = unsignedValue2 & 3; unsignedValue2 != 0; unsignedValue2 = unsignedValue2 - 1) {
    *(uint8_t *)parameter1 = *(uint8_t *)unsignedPointer4;
    unsignedPointer4 = (uint32_t *)((int32_t)unsignedPointer4 + 1);
    parameter1 = (uint32_t *)((int32_t)parameter1 + 1);
  }
  return;
}
