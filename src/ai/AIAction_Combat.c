/*
 * Project I.G.I. (2000) - decompiled function 0044D160
 *
 * Name      : AIAction_Combat
 * Module    : ai
 * Signature : ScriptValue * AIAction_Combat(ScriptValue * arg1, void * arg2, void * arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

ScriptValue * AIAction_Combat(ScriptValue * arg1, void * arg2, void * arg3)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(arg1));
  uint32_t data = (uint32_t)igi_guest_addr((const void *)(arg2));
  uint32_t args = (uint32_t)igi_guest_addr((const void *)(arg3));
  uint32_t uintValue1;
  int32_t allocParam;
  uint32_t argInt;
  uint8_t ** uintPtrPtr4;
  CodePointer * charPtr5;
  uint8_t * stackPtrArray_18 [6];

  allocParam = HumanAI_AllocParam((HumanAI *)(uintptr_t)(globalData_005bda58));
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0));
  uintValue1 = globalData_005bda60;
  *(uint8_t *)(allocParam + 0x28) = 1;
  *(uint32_t *)(allocParam + 8) = uintValue1;
  *(uint8_t *)(allocParam + 0x29) = 0;
  *(uint32_t *)(allocParam + 0x24) = 0;
  switch(igi_float_bits(*(uint32_t *)(globalData_005bda58 + 0x3d38))) {
  case 0u:
    charPtr5 = AI_CombatRPGStand;
    break;
  case 1065353216u:
    charPtr5 = AI_CombatGunnerStand;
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
    charPtr5 = Guard_CombatStart;
    break;
  case 1077936128u:
  case 1082130432u:
    charPtr5 = AICombatAnya_Start;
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
    charPtr5 = Patrol_CombatStart;
  }
  HumanAI_PushAction(charPtr5,allocParam,argInt);
switchTable_0044d1b2_caseD_6:
  stackPtrArray_18[0] = (uint8_t *)0x1;
  stackPtrArray_18[2] = (uint8_t *)0x0;
  stackPtrArray_18[3] = (uint8_t *)0x3ff00000;
  stackPtrArray_18[4] = &globalData_00567c74;
  uintPtrPtr4 = stackPtrArray_18;
  for (allocParam = 6; allocParam != 0; allocParam = allocParam + -1) {
    *out = *uintPtrPtr4;
    uintPtrPtr4 = uintPtrPtr4 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
