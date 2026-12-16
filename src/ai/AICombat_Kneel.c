/*
 * Project I.G.I. (2000) - decompiled function 0048C280
 *
 * Name      : AICombat_Kneel
 * Module    : ai
 * Signature : void AICombat_Kneel(HumanAI * ai, AIAction * a)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AICombat_Kneel(HumanAI * ai, AIAction * a)
{
  int32_t aiState = (int32_t)igi_guest_addr((const void *)(ai));
  int32_t valueA = (int32_t)igi_guest_addr((const void *)(a));
  int32_t intValue1;
  char charValue2;
  int32_t intValue3;
  uint32_t uintValue4;
  int32_t intValue5;

  intValue1 = *(int32_t *)(valueA + 0x28);
  intValue5 = intValue1 + 8;
  Debug_Log(aiState,0xffffffff,string_Combat_Kneel_00541800);
  AICombat_Update((HumanAI *)(uintptr_t)(aiState), (CombatData *)(uintptr_t)(intValue5));
  if (*(int32_t *)(aiState + 0x3de4) == 0) {
switchTable_0048c380_caseD_7:
    HumanAI_EndAction((HumanAI *)(uintptr_t)(aiState), (AIAction *)(uintptr_t)(valueA));
    return;
  }
  HumanAI_SetChannel((HumanAI *)(uintptr_t)(aiState), (int)(1), (float)(0x3f800000));
  intValue3 = AICombat_ChooseEvade((HumanAI *)(uintptr_t)(aiState), (CombatData *)(uintptr_t)(intValue5));
  if (intValue3 == 0) {
    AIAction_SetStep(aiState,valueA,0x48c510,0);
  }
  else {
    if (intValue3 == 1) {
      AIAction_SetStep(aiState,valueA,0,AICombat_KneelRollLeft);
      *(uint32_t *)(aiState + 0x3c7c) = 0x3f800000;
      *(uint32_t *)(aiState + 0x3df4) = 1;
      return;
    }
    if (intValue3 == 2) {
      AIAction_SetStep(aiState,valueA,0,AICombat_KneelRollRight);
      *(uint32_t *)(aiState + 0x3c80) = 0x3f800000;
      *(uint32_t *)(aiState + 0x3df4) = 0xffffffff;
      return;
    }
    if (*(CodePointer **)(valueA + 0x24) == (CodePointer *)0x0) {
      charValue2 = HumanAI_InPose((HumanAI *)(uintptr_t)(aiState), (int)(1));
      if (charValue2 == '\0') {
        HumanAI_InPose((HumanAI *)(uintptr_t)(aiState), (int)(3));
        Debug_Log(aiState,0xffffffff,string_Waiting_for_kneel_state_005417e8);
        return;
      }
      if (*(double *)(aiState + 0x3db8) < 0.0) {
switchTable_0048c380_caseD_3:
        HumanAI_SetChannel((HumanAI *)(uintptr_t)(aiState), (int)(1), (float)(0));
        AIAction_SetStep(aiState,valueA,AICombat_EnterStand,0);
        return;
      }
      uintValue4 = AICombat_Decide((HumanAI *)(uintptr_t)(aiState), (CombatData *)(uintptr_t)(intValue5));
      switch(igi_float_bits(uintValue4)) {
      case 0u:
        AIAction_SetStep(aiState,valueA,0,AICombat_KneelReload);
        return;
      case 1065353216u:
        Debug_Log(aiState,0xffffffff,string_Kneel_throw_grenade_005417d4);
        return;
      case 1073741824u:
        HumanAI_GetTargetPos((Vec3d *)(uintptr_t)(aiState + 0x3e88), (HumanAI *)(uintptr_t)(aiState));
        AICombat_StartBurst((HumanAI *)(uintptr_t)(aiState), (char)(*(uint8_t *)(intValue1 + 0x28)));
        *(uint8_t *)(intValue1 + 0x28) = 0;
        AIAction_SetStep(aiState,valueA,0,AICombat_KneelFire);
        return;
      case 1077936128u:
        goto switchTable_0048c380_caseD_3;
      case 1082130432u:
        HumanAI_SetChannel((HumanAI *)(uintptr_t)(aiState), (int)(1), (float)(0));
        AIAction_SetStep(aiState,valueA,AICombat_EnterStand,0);
        AIAction_SetStep(aiState,valueA,AICombat_EnterReposition,0);
        return;
      case 1084227584u:
        HumanAI_SetChannel((HumanAI *)(uintptr_t)(aiState), (int)(1), (float)(0));
        AIAction_SetStep(aiState,valueA,AICombat_EnterStand,0);
        AIAction_SetStep(aiState,valueA,AICombat_EnterFollow,0);
        return;
      case 1086324736u:
        HumanAI_SetChannel((HumanAI *)(uintptr_t)(aiState), (int)(1), (float)(0));
        AIAction_SetStep(aiState,valueA,AICombat_EnterStand,0);
        AIAction_SetStep(aiState,valueA,AICombat_EnterLookForTarget,0);
        return;
      case 1088421888u:
        goto switchTable_0048c380_caseD_7;
      case 0xffffffff:
        Debug_Log(aiState,0xffffffff,string_Waiting_for_patrol_command_00541738);
        return;
      default:
        goto switchTable_0048c380_default;
      }
    }
    charValue2 = (**(CodePointer **)(valueA + 0x24))(aiState,valueA);
    if (charValue2 != '\0') {
      *(uint32_t *)(valueA + 0x24) = 0;
      return;
    }
  }
switchTable_0048c380_default:
  return;

}
