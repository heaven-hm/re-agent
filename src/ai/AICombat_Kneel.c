/*
 * Project I.G.I. (2000) - decompiled function 0048C280
 *
 * Name      : AICombat_Kneel
 * Module    : ai
 * Signature : uint32_t AICombat_Kneel(int32_t aiState, int32_t valueA)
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

uint32_t AICombat_Kneel(int32_t aiState, int32_t valueA)
{
  int32_t intValue1;
  char charValue2;
  int32_t intValue3;
  uint32_t uintValue4;
  int32_t intValue5;

  intValue1 = *(int32_t *)(valueA + 0x28);
  intValue5 = intValue1 + 8;
  Debug_Log(aiState,0xffffffff,string_Combat_Kneel_00541800);
  AICombat_Update(aiState,intValue5);
  if (*(int32_t *)(aiState + 0x3de4) == 0) {
switchTable_0048c380_caseD_7:
    HumanAI_EndAction(aiState,valueA);
    return 0;
  }
  HumanAI_SetChannel(aiState,1,0x3f800000);
  intValue3 = AICombat_ChooseEvade(aiState,intValue5);
  if (intValue3 == 0) {
    AIAction_SetStep(aiState,valueA,0x48c510,0);
  }
  else {
    if (intValue3 == 1) {
      AIAction_SetStep(aiState,valueA,0,AICombat_KneelRollLeft);
      *(uint32_t *)(aiState + 0x3c7c) = 0x3f800000;
      *(uint32_t *)(aiState + 0x3df4) = 1;
      return 0;
    }
    if (intValue3 == 2) {
      AIAction_SetStep(aiState,valueA,0,AICombat_KneelRollRight);
      *(uint32_t *)(aiState + 0x3c80) = 0x3f800000;
      *(uint32_t *)(aiState + 0x3df4) = 0xffffffff;
      return 0;
    }
    if (*(CodePointer **)(valueA + 0x24) == (CodePointer *)0x0) {
      charValue2 = HumanAI_InPose(aiState,1);
      if (charValue2 == '\0') {
        HumanAI_InPose(aiState,3);
        Debug_Log(aiState,0xffffffff,string_Waiting_for_kneel_state_005417e8);
        return 0;
      }
      if (*(double *)(aiState + 0x3db8) < 0.0) {
switchTable_0048c380_caseD_3:
        HumanAI_SetChannel(aiState,1,0);
        AIAction_SetStep(aiState,valueA,AICombat_EnterStand,0);
        return 0;
      }
      uintValue4 = AICombat_Decide(aiState,intValue5);
      switch(igi_float_bits(uintValue4)) {
      case 0u:
        AIAction_SetStep(aiState,valueA,0,AICombat_KneelReload);
        return 0;
      case 1065353216u:
        Debug_Log(aiState,0xffffffff,string_Kneel_throw_grenade_005417d4);
        return 0;
      case 1073741824u:
        HumanAI_GetTargetPos(aiState + 0x3e88,aiState);
        AICombat_StartBurst(aiState,*(uint8_t *)(intValue1 + 0x28));
        *(uint8_t *)(intValue1 + 0x28) = 0;
        AIAction_SetStep(aiState,valueA,0,AICombat_KneelFire);
        return 0;
      case 1077936128u:
        goto switchTable_0048c380_caseD_3;
      case 1082130432u:
        HumanAI_SetChannel(aiState,1,0);
        AIAction_SetStep(aiState,valueA,AICombat_EnterStand,0);
        AIAction_SetStep(aiState,valueA,AICombat_EnterReposition,0);
        return 0;
      case 1084227584u:
        HumanAI_SetChannel(aiState,1,0);
        AIAction_SetStep(aiState,valueA,AICombat_EnterStand,0);
        AIAction_SetStep(aiState,valueA,AICombat_EnterFollow,0);
        return 0;
      case 1086324736u:
        HumanAI_SetChannel(aiState,1,0);
        AIAction_SetStep(aiState,valueA,AICombat_EnterStand,0);
        AIAction_SetStep(aiState,valueA,AICombat_EnterLookForTarget,0);
        return 0;
      case 1088421888u:
        goto switchTable_0048c380_caseD_7;
      case 0xffffffff:
        Debug_Log(aiState,0xffffffff,string_Waiting_for_patrol_command_00541738);
        return 0;
      default:
        goto switchTable_0048c380_default;
      }
    }
    charValue2 = (**(CodePointer **)(valueA + 0x24))(aiState,valueA);
    if (charValue2 != '\0') {
      *(uint32_t *)(valueA + 0x24) = 0;
      return 0;
    }
  }
switchTable_0048c380_default:
  return 0;
}
