/*
 * Project I.G.I. (2000) - decompiled function 0048BC00
 *
 * Name      : AICombat_Stand
 * Module    : ai
 * Signature : uint32_t AICombat_Stand(int32_t aiState, int32_t valueA)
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

uint32_t AICombat_Stand(int32_t aiState, int32_t valueA)
{
  int32_t intValue1;
  char charValue2;
  int32_t intValue3;
  uint32_t uintValue4;
  int32_t intValue5;

  intValue1 = *(int32_t *)(valueA + 0x28);
  intValue5 = intValue1 + 8;
  Debug_Log(aiState,0xffffffff,string_Combat_Stand_005417c4);
  AICombat_Update(aiState,intValue5);
  if (*(int32_t *)(aiState + 0x3de4) == 0) {
switchTable_0048bcd8_caseD_7:
    HumanAI_EndAction(aiState,valueA);
    return 0;
  }
  intValue3 = AICombat_ChooseEvade(aiState,intValue5);
  if (intValue3 == 0) {
    AIAction_SetStep(aiState,valueA,0x48c510,0);
  }
  else {
    if (intValue3 == 1) {
      AIAction_SetStep(aiState,valueA,0,AICombat_StandRollLeft);
      *(uint32_t *)(aiState + 0x3c7c) = 0x3f800000;
      *(uint32_t *)(aiState + 0x3df4) = 1;
      return 0;
    }
    if (intValue3 == 2) {
      AIAction_SetStep(aiState,valueA,0,AICombat_StandRollRight);
      *(uint32_t *)(aiState + 0x3c80) = 0x3f800000;
      *(uint32_t *)(aiState + 0x3df4) = 0xffffffff;
      return 0;
    }
    if (*(CodePointer **)(valueA + 0x24) == (CodePointer *)0x0) {
      charValue2 = HumanAI_InPose(aiState,0);
      if (charValue2 == '\0') {
        charValue2 = HumanAI_InPose(aiState,3);
        if (charValue2 != '\0') {
          HumanAI_SetChannel(aiState,3,0xbf800000);
        }
        Debug_Log(aiState,0xffffffff,string_Waiting_for_stand_state_00541754);
        return 0;
      }
      uintValue4 = AICombat_Decide(aiState,intValue5);
      switch(igi_float_bits(uintValue4)) {
      case 0u:
        AIAction_SetStep(aiState,valueA,0,Combat_Reload);
        return 0;
      case 1065353216u:
        AIAction_SetStep(aiState,valueA,0,AICombat_StandThrowGrenade);
        return 0;
      case 1073741824u:
        HumanAI_GetTargetPos(aiState + 0x3e88,aiState);
        AICombat_StartBurst(aiState,*(uint8_t *)(intValue1 + 0x28));
        *(uint8_t *)(intValue1 + 0x28) = 0;
        AIAction_SetStep(aiState,valueA,0,AICombat_StandFire);
        return 0;
      case 1077936128u:
        AIAction_SetStep(aiState,valueA,0,AICombat_StandCloseCombat);
        return 0;
      case 1082130432u:
        AIAction_SetStep(aiState,valueA,AICombat_EnterReposition,0);
        return 0;
      case 1084227584u:
        AIAction_SetStep(aiState,valueA,AICombat_EnterFollow,0);
        return 0;
      case 1086324736u:
        AIAction_SetStep(aiState,valueA,AICombat_EnterLookForTarget,0);
        return 0;
      case 1088421888u:
        goto switchTable_0048bcd8_caseD_7;
      case 0xffffffff:
        Debug_Log(aiState,0xffffffff,string_Waiting_for_patrol_command_00541738);
        return 0;
      }
    }
    else {
      charValue2 = (**(CodePointer **)(valueA + 0x24))(aiState,valueA);
      if (charValue2 != '\0') {
        *(uint32_t *)(valueA + 0x24) = 0;
        return 0;
      }
    }
  }
  return 0;
}
