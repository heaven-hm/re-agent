/*
 * Project I.G.I. (2000) - decompiled function 004BECB0
 *
 * Name      : Qvm_OpName
 * Module    : qtask
 * Signature : uint32_t Qvm_OpName(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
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

uint32_t Qvm_OpName(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  char cVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  uint32_t * uPtr4;
  char * cPtr5;
  uint8_t ** uPtrPtr6;

  switch(igi_float_bits(arg3)) {
  case 0u:
    cPtr5 = &globalData_00547d5c;
    break;
  case 1065353216u:
    cPtr5 = &globalData_00547d58;
    break;
  case 1073741824u:
    cPtr5 = &globalData_00547d50;
    break;
  case 1077936128u:
    cPtr5 = string_PUSHB_00547d48;
    break;
  case 1082130432u:
    cPtr5 = string_PUSHW_00547d40;
    break;
  case 1084227584u:
    cPtr5 = string_PUSHF_00547d38;
    break;
  case 1086324736u:
    cPtr5 = string_PUSHA_00547d30;
    break;
  case 1088421888u:
    cPtr5 = string_PUSHS_00547d28;
    break;
  case 1090519040u:
    cPtr5 = string_PUSHSI_00547d20;
    break;
  case 1091567616u:
    cPtr5 = string_PUSHSIB_00547d18;
    break;
  case 1092616192u:
    cPtr5 = string_PUSHSIW_00547d10;
    break;
  case 0xb:
    cPtr5 = string_PUSHI_00547d08;
    break;
  case 0xc:
    cPtr5 = string_PUSHII_00547d00;
    break;
  case 0xd:
    cPtr5 = string_PUSHIIB_00547cf8;
    break;
  case 0xe:
    cPtr5 = string_PUSHIIW_00547cf0;
    break;
  case 0xf:
    cPtr5 = string_PUSH0_00547ce8;
    break;
  case 0x10:
    cPtr5 = string_PUSH1_00547ce0;
    break;
  case 0x11:
    cPtr5 = string_PUSHM_00547cd8;
    break;
  case 0x12:
    cPtr5 = &globalData_00547cd4;
    break;
  case 0x13:
    cPtr5 = (char *)&globalPointer_globalData_00547cd0;
    break;
  case 0x14:
    cPtr5 = (char *)&globalPointer_0041523b_7_00547ccc;
    break;
  case 0x15:
    cPtr5 = &globalData_00547cc8;
    break;
  case 0x16:
    cPtr5 = &globalData_00547cc4;
    break;
  case 0x17:
    cPtr5 = &globalData_00547cc0;
    break;
  case 0x18:
    cPtr5 = &globalData_00547cb8;
    break;
  case 0x19:
    cPtr5 = &globalData_00547cb4;
    break;
  case 0x1a:
    cPtr5 = &globalData_00547cb0;
    break;
  case 0x1b:
    cPtr5 = &globalData_00547cac;
    break;
  case 0x1c:
    cPtr5 = (char *)&globalPointer_globalData_00547ca8;
    break;
  case 0x1d:
    cPtr5 = &globalData_00547ca4;
    break;
  case 0x1e:
    cPtr5 = &globalData_00547ca0;
    break;
  case 0x1f:
    cPtr5 = &globalData_00547c9c;
    break;
  case 0x20:
    cPtr5 = &globalData_00547c98;
    break;
  case 0x21:
    cPtr5 = &globalData_00547c94;
    break;
  case 0x22:
    cPtr5 = &globalData_00547c8c;
    break;
  case 0x23:
    cPtr5 = &globalData_00547c88;
    break;
  case 0x24:
    cPtr5 = &globalData_00547c84;
    break;
  case 0x25:
    cPtr5 = &globalData_00547c80;
    break;
  case 0x26:
    cPtr5 = &globalData_00547c7c;
    break;
  case 0x27:
    cPtr5 = &globalData_00547c78;
    break;
  case 0x28:
    cPtr5 = &globalData_00547c74;
    break;
  case 0x29:
    cPtr5 = &globalData_00547c70;
    break;
  case 0x2a:
    cPtr5 = string_ASSIGN_00547c68;
    break;
  case 0x2b:
    cPtr5 = &globalData_00547c60;
    break;
  case 0x2c:
    cPtr5 = string_MINUS_00547c58;
    break;
  case 0x2d:
    cPtr5 = (char *)&globalPointer_globalData_00547c54;
    break;
  case 0x2e:
    cPtr5 = (char *)&globalPointer_globalData_00547c50;
    break;
  case 0x2f:
    cPtr5 = &globalData_00547c4c;
    break;
  default:
    cPtr5 = string_ILLEGAL_00547c44;
  }
  uVal2 = 0xffffffff;
  do {
    uPtrPtr6 = (uint8_t **)cPtr5;
    if (uVal2 == 0) break;
    uVal2 = uVal2 - 1;
    uPtrPtr6 = (uint8_t **)((int32_t)cPtr5 + 1);
    cVal1 = *cPtr5;
    cPtr5 = (char *)uPtrPtr6;
  } while (cVal1 != '\0');
  uVal2 = ~uVal2;
  uPtr4 = (uint32_t *)((int32_t)uPtrPtr6 - uVal2);
  for (uVal3 = uVal2 >> 2; uVal3 != 0; uVal3 = uVal3 - 1) {
    *arg1 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    arg1 = arg1 + 1;
  }
  for (uVal2 = uVal2 & 3; uVal2 != 0; uVal2 = uVal2 - 1) {
    *(uint8_t *)arg1 = *(uint8_t *)uPtr4;
    uPtr4 = (uint32_t *)((int32_t)uPtr4 + 1);
    arg1 = (uint32_t *)((int32_t)arg1 + 1);
  }
  return;
}
