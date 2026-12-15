/*
 * Project I.G.I. (2000) - decompiled function 0048C280
 *
 * Name      : AICombat_Kneel
 * Module    : ai
 * Signature : void AICombat_Kneel(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AICombat_Kneel(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  char characterValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;

  integerValue1 = *(int32_t *)(parameter2 + 0x28);
  integerValue5 = integerValue1 + 8;
  AnimSound_LoadParameters(parameter1,0xffffffff,string_Combat_Kneel_00541800);
  AICombat_Update(parameter1,integerValue5);
  if (*(int32_t *)(parameter1 + 0x3de4) == 0) {
switchTable_0048c380_caseD_7:
    HumanAI_EndAction(parameter1,parameter2);
    return;
  }
  AI_WriteChannel(parameter1,1,0x3f800000);
  integerValue3 = AICombat_ChooseEvade(parameter1,integerValue5);
  if (integerValue3 == 0) {
    AIAction_SetStep(parameter1,parameter2,0x48c510,0);
  }
  else {
    if (integerValue3 == 1) {
      AIAction_SetStep(parameter1,parameter2,0,FX_KneelRollLeft);
      *(uint32_t *)(parameter1 + 0x3c7c) = 0x3f800000;
      *(uint32_t *)(parameter1 + 0x3df4) = 1;
      return;
    }
    if (integerValue3 == 2) {
      AIAction_SetStep(parameter1,parameter2,0,FX_KneelRollRight);
      *(uint32_t *)(parameter1 + 0x3c80) = 0x3f800000;
      *(uint32_t *)(parameter1 + 0x3df4) = 0xffffffff;
      return;
    }
    if (*(CodePointer **)(parameter2 + 0x24) == (CodePointer *)0x0) {
      characterValue2 = Locomotion_GetState(parameter1,1);
      if (characterValue2 == '\0') {
        Locomotion_GetState(parameter1,3);
        AnimSound_LoadParameters(parameter1,0xffffffff,string_Waiting_for_kneel_state_005417e8);
        return;
      }
      if (*(double *)(parameter1 + 0x3db8) < 0.0) {
switchTable_0048c380_caseD_3:
        AI_WriteChannel(parameter1,1,0);
        AIAction_SetStep(parameter1,parameter2,Combat_MobileC,0);
        return;
      }
      unsignedValue4 = AICombat_Decide(parameter1,integerValue5);
      switch(unsignedValue4) {
      case 0:
        AIAction_SetStep(parameter1,parameter2,0,AICombat_KneelReload);
        return;
      case 1:
        AnimSound_LoadParameters(parameter1,0xffffffff,string_Kneel_throw_grenade_005417d4);
        return;
      case 2:
        HumanAI_GetTargetPos(parameter1 + 0x3e88,parameter1);
        Combat_BeginBurst(parameter1,*(uint8_t *)(integerValue1 + 0x28));
        *(uint8_t *)(integerValue1 + 0x28) = 0;
        AIAction_SetStep(parameter1,parameter2,0,FX_KneelFire);
        return;
      case 3:
        goto switchTable_0048c380_caseD_3;
      case 4:
        AI_WriteChannel(parameter1,1,0);
        AIAction_SetStep(parameter1,parameter2,Combat_MobileC,0);
        AIAction_SetStep(parameter1,parameter2,AI_CombatReposition,0);
        return;
      case 5:
        AI_WriteChannel(parameter1,1,0);
        AIAction_SetStep(parameter1,parameter2,Combat_MobileC,0);
        AIAction_SetStep(parameter1,parameter2,CombatFollow_Install,0);
        return;
      case 6:
        AI_WriteChannel(parameter1,1,0);
        AIAction_SetStep(parameter1,parameter2,Combat_MobileC,0);
        AIAction_SetStep(parameter1,parameter2,AI_CombatLookForTarget,0);
        return;
      case 7:
        goto switchTable_0048c380_caseD_7;
      case 0xffffffff:
        AnimSound_LoadParameters(parameter1,0xffffffff,string_Waiting_for_patrol_command_00541738);
        return;
      default:
        goto switchTable_0048c380_default;
      }
    }
    characterValue2 = (**(CodePointer **)(parameter2 + 0x24))(parameter1,parameter2);
    if (characterValue2 != '\0') {
      *(uint32_t *)(parameter2 + 0x24) = 0;
      return;
    }
  }
switchTable_0048c380_default:
  return;
}
