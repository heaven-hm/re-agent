/*
 * Project I.G.I. (2000) - decompiled function 0048C540
 *
 * Name      : CombatLieDown_Dispatch
 * Module    : ai
 * Signature : uint32_t CombatLieDown_Dispatch(int32_t arg1, int32_t arg2)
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

uint32_t CombatLieDown_Dispatch(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  char cVal2;
  uint32_t uVal3;

  iVal1 = *(int32_t *)(arg2 + 0x28);
  Debug_Log(arg1,0xffffffff,string_Combat_Liedown_00541844);
  AICombat_Update(arg1,iVal1 + 8);
  if (*(int32_t *)(arg1 + 0x3de4) == 0) {
switchTable_0048c622_caseD_7:
    HumanAI_EndAction(arg1,arg2);
    return;
  }
  HumanAI_SetChannel(arg1,2,0x3f800000);
  if (*(CodePointer **)(arg2 + 0x24) != (CodePointer *)0x0) {
    cVal2 = (**(CodePointer **)(arg2 + 0x24))(arg1,arg2);
    if (cVal2 == '\0') {
      return;
    }
    *(uint32_t *)(arg2 + 0x24) = 0;
    return;
  }
  cVal2 = HumanAI_InPose(arg1,2);
  if (cVal2 == '\0') {
    HumanAI_InPose(arg1,3);
    Debug_Log(arg1,0xffffffff,string_Waiting_for_liedown_state_00541828);
    return;
  }
  if (*(double *)(arg1 + 0x3db8) < 0.0) {
switchTable_0048c622_caseD_3:
    HumanAI_SetChannel(arg1,2,0);
    AIAction_SetStep(arg1,arg2,AICombat_EnterStand,0);
    return;
  }
  uVal3 = AICombat_Decide(arg1,iVal1 + 8);
  switch(igi_float_bits(uVal3)) {
  case 0u:
    AIAction_SetStep(arg1,arg2,0,AICombat_LieDownReload);
    return;
  case 1065353216u:
    Debug_Log(arg1,0xffffffff,string_liedown_throw_grenade_00541810);
    return;
  case 1073741824u:
    HumanAI_GetTargetPos(arg1 + 0x3e88,arg1);
    AICombat_StartBurst(arg1,*(uint8_t *)(iVal1 + 0x28));
    *(uint8_t *)(iVal1 + 0x28) = 0;
    AIAction_SetStep(arg1,arg2,0,AICombat_LieDownFire);
    return;
  case 1077936128u:
    goto switchTable_0048c622_caseD_3;
  case 1082130432u:
    HumanAI_SetChannel(arg1,2,0);
    AIAction_SetStep(arg1,arg2,AICombat_EnterStand,0);
    AIAction_SetStep(arg1,arg2,AICombat_EnterReposition,0);
    return;
  case 1084227584u:
    HumanAI_SetChannel(arg1,2,0);
    AIAction_SetStep(arg1,arg2,AICombat_EnterStand,0);
    AIAction_SetStep(arg1,arg2,AICombat_EnterFollow,0);
    return;
  case 1086324736u:
    HumanAI_SetChannel(arg1,2,0);
    AIAction_SetStep(arg1,arg2,AICombat_EnterStand,0);
    AIAction_SetStep(arg1,arg2,AICombat_EnterLookForTarget,0);
    return;
  case 1088421888u:
    goto switchTable_0048c622_caseD_7;
  case 0xffffffff:
    Debug_Log(arg1,0xffffffff,string_Waiting_for_patrol_command_00541738);
    return;
  default:
    return;
  }
}
