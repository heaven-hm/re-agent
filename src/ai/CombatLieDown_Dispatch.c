/*
 * Project I.G.I. (2000) - decompiled function 0048C540
 *
 * Name      : CombatLieDown_Dispatch
 * Module    : ai
 * Signature : uint32_t CombatLieDown_Dispatch(int32_t param1, int32_t param2)
 * Evidence  : CFG gate PASS, structural score 0.778, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t CombatLieDown_Dispatch(int32_t param1, int32_t param2)
{
  int32_t intValue1;
  char charValue2;
  uint32_t uintValue3;

  intValue1 = *(int32_t *)(param2 + 0x28);
  Debug_Log(param1,0xffffffff,string_Combat_Liedown_00541844);
  AICombat_Update((HumanAI *)(uintptr_t)(param1), (CombatData *)(uintptr_t)(intValue1 + 8));
  if (*(int32_t *)(param1 + 0x3de4) == 0) {
switchTable_0048c622_caseD_7:
    HumanAI_EndAction((HumanAI *)(uintptr_t)(param1), (AIAction *)(uintptr_t)(param2));
    return 0;
  }
  HumanAI_SetChannel((HumanAI *)(uintptr_t)(param1), (int)(2), (float)(0x3f800000));
  if (*(CodePointer **)(param2 + 0x24) != (CodePointer *)0x0) {
    charValue2 = (**(CodePointer **)(param2 + 0x24))(param1,param2);
    if (charValue2 == '\0') {
      return 0;
    }
    *(uint32_t *)(param2 + 0x24) = 0;
    return 0;
  }
  charValue2 = HumanAI_InPose((HumanAI *)(uintptr_t)(param1), (int)(2));
  if (charValue2 == '\0') {
    HumanAI_InPose((HumanAI *)(uintptr_t)(param1), (int)(3));
    Debug_Log(param1,0xffffffff,string_Waiting_for_liedown_state_00541828);
    return 0;
  }
  if (*(double *)(param1 + 0x3db8) < 0.0) {
switchTable_0048c622_caseD_3:
    HumanAI_SetChannel((HumanAI *)(uintptr_t)(param1), (int)(2), (float)(0));
    AIAction_SetStep(param1,param2,AICombat_EnterStand,0);
    return 0;
  }
  uintValue3 = AICombat_Decide((HumanAI *)(uintptr_t)(param1), (CombatData *)(uintptr_t)(intValue1 + 8));
  switch(igi_float_bits(uintValue3)) {
  case 0u:
    AIAction_SetStep(param1,param2,0,AICombat_LieDownReload);
    return 0;
  case 1065353216u:
    Debug_Log(param1,0xffffffff,string_liedown_throw_grenade_00541810);
    return 0;
  case 1073741824u:
    HumanAI_GetTargetPos((Vec3d *)(uintptr_t)(param1 + 0x3e88), (HumanAI *)(uintptr_t)(param1));
    AICombat_StartBurst((HumanAI *)(uintptr_t)(param1), (char)(*(uint8_t *)(intValue1 + 0x28)));
    *(uint8_t *)(intValue1 + 0x28) = 0;
    AIAction_SetStep(param1,param2,0,AICombat_LieDownFire);
    return 0;
  case 1077936128u:
    goto switchTable_0048c622_caseD_3;
  case 1082130432u:
    HumanAI_SetChannel((HumanAI *)(uintptr_t)(param1), (int)(2), (float)(0));
    AIAction_SetStep(param1,param2,AICombat_EnterStand,0);
    AIAction_SetStep(param1,param2,AICombat_EnterReposition,0);
    return 0;
  case 1084227584u:
    HumanAI_SetChannel((HumanAI *)(uintptr_t)(param1), (int)(2), (float)(0));
    AIAction_SetStep(param1,param2,AICombat_EnterStand,0);
    AIAction_SetStep(param1,param2,AICombat_EnterFollow,0);
    return 0;
  case 1086324736u:
    HumanAI_SetChannel((HumanAI *)(uintptr_t)(param1), (int)(2), (float)(0));
    AIAction_SetStep(param1,param2,AICombat_EnterStand,0);
    AIAction_SetStep(param1,param2,AICombat_EnterLookForTarget,0);
    return 0;
  case 1088421888u:
    goto switchTable_0048c622_caseD_7;
  case 0xffffffff:
    Debug_Log(param1,0xffffffff,string_Waiting_for_patrol_command_00541738);
    return 0;
  default:
    return 0;
  }
}
