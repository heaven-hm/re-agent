/*
 * Project I.G.I. (2000) - decompiled function 0044D160
 *
 * Name      : AIAction_Combat
 * Module    : ai
 * Signature : uint32_t AIAction_Combat(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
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

uint32_t AIAction_Combat(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  uint32_t uVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint8_t ** uPtrPtr4;
  CodePointer * cPtr5;
  uint8_t * stackPtrArr_18 [6];

  iVal2 = HumanAI_AllocParam(globalData_005bda58);
  uVal3 = Script_GetArgInt(arg3,0);
  uVal1 = globalData_005bda60;
  *(uint8_t *)(iVal2 + 0x28) = 1;
  *(uint32_t *)(iVal2 + 8) = uVal1;
  *(uint8_t *)(iVal2 + 0x29) = 0;
  *(uint32_t *)(iVal2 + 0x24) = 0;
  switch(igi_float_bits(*(uint32_t *)(globalData_005bda58 + 0x3d38))) {
  case 0u:
    cPtr5 = AI_CombatRPGStand;
    break;
  case 1065353216u:
    cPtr5 = AI_CombatGunnerStand;
    break;
  case 1073741824u:
  case 1084227584u:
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
    cPtr5 = Guard_CombatStart;
    break;
  case 1077936128u:
  case 1082130432u:
    cPtr5 = AICombatAnya_Start;
    break;
  default:
    goto switchTable_0044d1b2_caseD_6;
  case 1088421888u:
  case 1090519040u:
  case 1091567616u:
  case 1092616192u:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x17:
  case 0x18:
  case 0x19:
    cPtr5 = Patrol_CombatStart;
  }
  HumanAI_PushAction(cPtr5,iVal2,uVal3);
switchTable_0044d1b2_caseD_6:
  stackPtrArr_18[0] = (uint8_t *)0x1;
  stackPtrArr_18[2] = (uint8_t *)0x0;
  stackPtrArr_18[3] = (uint8_t *)0x3ff00000;
  stackPtrArr_18[4] = &globalData_00567c74;
  uPtrPtr4 = stackPtrArr_18;
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *arg1 = *uPtrPtr4;
    uPtrPtr4 = uPtrPtr4 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
