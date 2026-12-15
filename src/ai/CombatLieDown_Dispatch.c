/*
 * Project I.G.I. (2000) - decompiled function 0048C540
 *
 * Name      : CombatLieDown_Dispatch
 * Module    : ai
 * Signature : void CombatLieDown_Dispatch(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.778, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void CombatLieDown_Dispatch(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  char characterValue2;
  uint32_t unsignedValue3;

  integerValue1 = *(int32_t *)(parameter2 + 0x28);
  Debug_Log(parameter1,0xffffffff,string_Combat_Liedown_00541844);
  AICombat_Update(parameter1,integerValue1 + 8);
  if (*(int32_t *)(parameter1 + 0x3de4) == 0) {
switchTable_0048c622_caseD_7:
    HumanAI_EndAction(parameter1,parameter2);
    return;
  }
  HumanAI_SetChannel(parameter1,2,0x3f800000);
  if (*(CodePointer **)(parameter2 + 0x24) != (CodePointer *)0x0) {
    characterValue2 = (**(CodePointer **)(parameter2 + 0x24))(parameter1,parameter2);
    if (characterValue2 == '\0') {
      return;
    }
    *(uint32_t *)(parameter2 + 0x24) = 0;
    return;
  }
  characterValue2 = HumanAI_InPose(parameter1,2);
  if (characterValue2 == '\0') {
    HumanAI_InPose(parameter1,3);
    Debug_Log(parameter1,0xffffffff,string_Waiting_for_liedown_state_00541828);
    return;
  }
  if (*(double *)(parameter1 + 0x3db8) < 0.0) {
switchTable_0048c622_caseD_3:
    HumanAI_SetChannel(parameter1,2,0);
    AIAction_SetStep(parameter1,parameter2,AICombat_EnterStand,0);
    return;
  }
  unsignedValue3 = AICombat_Decide(parameter1,integerValue1 + 8);
  switch(unsignedValue3) {
  case 0:
    AIAction_SetStep(parameter1,parameter2,0,AICombat_LieDownReload);
    return;
  case 1:
    Debug_Log(parameter1,0xffffffff,string_liedown_throw_grenade_00541810);
    return;
  case 2:
    HumanAI_GetTargetPos(parameter1 + 0x3e88,parameter1);
    AICombat_StartBurst(parameter1,*(uint8_t *)(integerValue1 + 0x28));
    *(uint8_t *)(integerValue1 + 0x28) = 0;
    AIAction_SetStep(parameter1,parameter2,0,AICombat_LieDownFire);
    return;
  case 3:
    goto switchTable_0048c622_caseD_3;
  case 4:
    HumanAI_SetChannel(parameter1,2,0);
    AIAction_SetStep(parameter1,parameter2,AICombat_EnterStand,0);
    AIAction_SetStep(parameter1,parameter2,AICombat_EnterReposition,0);
    return;
  case 5:
    HumanAI_SetChannel(parameter1,2,0);
    AIAction_SetStep(parameter1,parameter2,AICombat_EnterStand,0);
    AIAction_SetStep(parameter1,parameter2,AICombat_EnterFollow,0);
    return;
  case 6:
    HumanAI_SetChannel(parameter1,2,0);
    AIAction_SetStep(parameter1,parameter2,AICombat_EnterStand,0);
    AIAction_SetStep(parameter1,parameter2,AICombat_EnterLookForTarget,0);
    return;
  case 7:
    goto switchTable_0048c622_caseD_7;
  case 0xffffffff:
    Debug_Log(parameter1,0xffffffff,string_Waiting_for_patrol_command_00541738);
    return;
  default:
    return;
  }
}
