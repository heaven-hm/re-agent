/*
 * Project I.G.I. (2000) - decompiled function 0044D160
 *
 * Name      : AIAction_Combat
 * Module    : ai
 * Signature : void AIAction_Combat(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIAction_Combat(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint8_t **unsignedPointerPointer4;
  CodePointer *codePointer5;
  uint8_t *stackArrayOfPointers_18 [6];

  integerValue2 = HumanAI_AllocParam(globalData_005bda58);
  unsignedValue3 = Script_GetArgInt(parameter3,0);
  unsignedValue1 = globalData_005bda60;
  *(uint8_t *)(integerValue2 + 0x28) = 1;
  *(uint32_t *)(integerValue2 + 8) = unsignedValue1;
  *(uint8_t *)(integerValue2 + 0x29) = 0;
  *(uint32_t *)(integerValue2 + 0x24) = 0;
  switch(*(uint32_t *)(globalData_005bda58 + 0x3d38)) {
  case 0:
    codePointer5 = AI_CombatRPGStand;
    break;
  case 1:
    codePointer5 = AI_CombatGunnerStand;
    break;
  case 2:
  case 5:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x1a:
  case 0x1b:
  case 0x1c:
    codePointer5 = Guard_CombatStart;
    break;
  case 3:
  case 4:
    codePointer5 = AICombatAnya_Start;
    break;
  default:
    goto switchTable_0044d1b2_caseD_6;
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x17:
  case 0x18:
  case 0x19:
    codePointer5 = Patrol_CombatStart;
  }
  HumanAI_PushAction(codePointer5,integerValue2,unsignedValue3);
switchTable_0044d1b2_caseD_6:
  stackArrayOfPointers_18[0] = (uint8_t *)0x1;
  stackArrayOfPointers_18[2] = (uint8_t *)0x0;
  stackArrayOfPointers_18[3] = (uint8_t *)0x3ff00000;
  stackArrayOfPointers_18[4] = &globalData_00567c74;
  unsignedPointerPointer4 = stackArrayOfPointers_18;
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *parameter1 = *unsignedPointerPointer4;
    unsignedPointerPointer4 = unsignedPointerPointer4 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
