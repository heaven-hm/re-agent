/*
 * Project I.G.I. (2000) - decompiled function 004BECB0
 *
 * Name      : Qvm_OpName
 * Module    : qtask
 * Signature : void Qvm_OpName(char * arg1, Qvm * vm, unsigned int op)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void Qvm_OpName(char * arg1, Qvm * vm, unsigned int op)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(arg1));
  uint32_t virtualMachine = (uint32_t)igi_guest_addr((const void *)(vm));
  uint32_t opcode = (uint32_t)(op);
  char charValue1;
  uint32_t uintValue2;
  uint32_t uintValue3;
  uint32_t * uintPtr4;
  char * charPtr5;
  uint8_t ** uintPtrPtr6;

  switch(igi_float_bits(opcode)) {
  case 0u:
    charPtr5 = &globalData_00547d5c;
    break;
  case 1065353216u:
    charPtr5 = &globalData_00547d58;
    break;
  case 1073741824u:
    charPtr5 = &globalData_00547d50;
    break;
  case 1077936128u:
    charPtr5 = string_PUSHB_00547d48;
    break;
  case 1082130432u:
    charPtr5 = string_PUSHW_00547d40;
    break;
  case 1084227584u:
    charPtr5 = string_PUSHF_00547d38;
    break;
  case 1086324736u:
    charPtr5 = string_PUSHA_00547d30;
    break;
  case 1088421888u:
    charPtr5 = string_PUSHS_00547d28;
    break;
  case 1090519040u:
    charPtr5 = string_PUSHSI_00547d20;
    break;
  case 1091567616u:
    charPtr5 = string_PUSHSIB_00547d18;
    break;
  case 1092616192u:
    charPtr5 = string_PUSHSIW_00547d10;
    break;
  case 0xb:
    charPtr5 = string_PUSHI_00547d08;
    break;
  case 0xc:
    charPtr5 = string_PUSHII_00547d00;
    break;
  case 0xd:
    charPtr5 = string_PUSHIIB_00547cf8;
    break;
  case 0xe:
    charPtr5 = string_PUSHIIW_00547cf0;
    break;
  case 0xf:
    charPtr5 = string_PUSH0_00547ce8;
    break;
  case 0x10:
    charPtr5 = string_PUSH1_00547ce0;
    break;
  case 0x11:
    charPtr5 = string_PUSHM_00547cd8;
    break;
  case 0x12:
    charPtr5 = &globalData_00547cd4;
    break;
  case 0x13:
    charPtr5 = (char *)&globalPointer_globalData_00547cd0;
    break;
  case 0x14:
    charPtr5 = (char *)&globalPointer_0041523b_7_00547ccc;
    break;
  case 0x15:
    charPtr5 = &globalData_00547cc8;
    break;
  case 0x16:
    charPtr5 = &globalData_00547cc4;
    break;
  case 0x17:
    charPtr5 = &globalData_00547cc0;
    break;
  case 0x18:
    charPtr5 = &globalData_00547cb8;
    break;
  case 0x19:
    charPtr5 = &globalData_00547cb4;
    break;
  case 0x1a:
    charPtr5 = &globalData_00547cb0;
    break;
  case 0x1b:
    charPtr5 = &globalData_00547cac;
    break;
  case 0x1c:
    charPtr5 = (char *)&globalPointer_globalData_00547ca8;
    break;
  case 0x1d:
    charPtr5 = &globalData_00547ca4;
    break;
  case 0x1e:
    charPtr5 = &globalData_00547ca0;
    break;
  case 0x1f:
    charPtr5 = &globalData_00547c9c;
    break;
  case 0x20:
    charPtr5 = &globalData_00547c98;
    break;
  case 0x21:
    charPtr5 = &globalData_00547c94;
    break;
  case 0x22:
    charPtr5 = &globalData_00547c8c;
    break;
  case 0x23:
    charPtr5 = &globalData_00547c88;
    break;
  case 0x24:
    charPtr5 = &globalData_00547c84;
    break;
  case 0x25:
    charPtr5 = &globalData_00547c80;
    break;
  case 0x26:
    charPtr5 = &globalData_00547c7c;
    break;
  case 0x27:
    charPtr5 = &globalData_00547c78;
    break;
  case 0x28:
    charPtr5 = &globalData_00547c74;
    break;
  case 0x29:
    charPtr5 = &globalData_00547c70;
    break;
  case 0x2a:
    charPtr5 = string_ASSIGN_00547c68;
    break;
  case 0x2b:
    charPtr5 = &globalData_00547c60;
    break;
  case 0x2c:
    charPtr5 = string_MINUS_00547c58;
    break;
  case 0x2d:
    charPtr5 = (char *)&globalPointer_globalData_00547c54;
    break;
  case 0x2e:
    charPtr5 = (char *)&globalPointer_globalData_00547c50;
    break;
  case 0x2f:
    charPtr5 = &globalData_00547c4c;
    break;
  default:
    charPtr5 = string_ILLEGAL_00547c44;
  }
  uintValue2 = 0xffffffff;
  do {
    uintPtrPtr6 = ((uint8_t **)igi_ptr((uintptr_t)(charPtr5)));
    if (uintValue2 == 0) break;
    uintValue2 = uintValue2 - 1;
    uintPtrPtr6 = (uint8_t **)((int32_t)charPtr5 + 1);
    charValue1 = *charPtr5;
    charPtr5 = ((char *)igi_ptr((uintptr_t)(uintPtrPtr6)));
  } while (charValue1 != '\0');
  uintValue2 = ~uintValue2;
  uintPtr4 = (uint32_t *)((int32_t)uintPtrPtr6 - uintValue2);
  for (uintValue3 = uintValue2 >> 2; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
    *out = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    out = out + 1;
  }
  for (uintValue2 = uintValue2 & 3; uintValue2 != 0; uintValue2 = uintValue2 - 1) {
    *((uint8_t *)igi_ptr((uintptr_t)(out))) = *((uint8_t *)igi_ptr((uintptr_t)(uintPtr4)));
    uintPtr4 = (uint32_t *)((int32_t)uintPtr4 + 1);
    out = (uint32_t *)((int32_t)out + 1);
  }
  return;

}
