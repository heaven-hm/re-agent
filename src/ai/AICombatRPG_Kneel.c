/*
 * Project I.G.I. (2000) - decompiled function 0048CDF0
 *
 * Name      : AICombatRPG_Kneel
 * Module    : ai
 * Signature : uint32_t AICombatRPG_Kneel(int32_t aiState, int32_t valueA)
 * Evidence  : CFG gate PASS, structural score 0.917, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AICombatRPG_Kneel(int32_t aiState, int32_t valueA)
{
  int32_t intValue1;
  int32_t intValue2;
  char charValue3;
  char gunAmmo;
  char charValue5;
  int32_t intValue6;
  uint32_t random;
  long double floatValue8;
  uint8_t stackBytes_18 [24];

  intValue1 = *(int32_t *)(valueA + 0x28);
  intValue6 = *(int32_t *)(intValue1 + 0x20);
  *(uint32_t *)(intValue1 + 0x20) = 0;
  Debug_Log(aiState,0xffffffff,string_RPG_Combat_Kneel_0054191c);
  AICombat_Update(aiState,*(int32_t *)(valueA + 0x28) + 8);
  intValue2 = *(int32_t *)(aiState + 0x3de4);
  if (intValue2 == 0) {
    HumanAI_EndAction(aiState,valueA);
    return 0;
  }
  if (*(CodePointer **)(valueA + 0x24) == (CodePointer *)0x0) {
    charValue3 = *(char *)(intValue2 + 0x29);
    gunAmmo = HumanAI_GetGunAmmo(aiState);
    HumanAI_SetChannel(aiState,1,0x3f800000);
    charValue5 = HumanAI_InPose(aiState,1);
    if (charValue5 != '\0') {
      if (*(char *)(intValue2 + 0x29) == '\0') {
        intValue6 = intValue6 + 1;
        *(int32_t *)(intValue1 + 0x20) = intValue6;
        if (*(int32_t *)(aiState + 0x3d50) < intValue6) {
          HumanAI_EndAction(aiState,valueA);
          return 0;
        }
        if (*(char *)(intValue2 + 0x28) == '\0') {
          Debug_Log(aiState,0xffffffff,string_Turning_to_target_005418f4);
          HumanAI_GetTargetPos(stackBytes_18,aiState);
          HumanAI_FaceTo(aiState,stackBytes_18,0x3d0efa35,0);
          return 0;
        }
      }
      *(uint32_t *)(aiState + 0x3dd4) = *(uint32_t *)(aiState + 0x3d48);
      if (*(int32_t *)(aiState + 0x3ddc) == 5) {
        *(CodePointer **)(valueA + 0x18) = AICombatRPG_Stand;
        return 0;
      }
      if ((gunAmmo == '\0') && (*(int32_t *)(aiState + 0x3dd0) != 1)) {
        AIAction_SetStep(aiState,valueA,0,AICombat_KneelReload);
        *(uint32_t *)(aiState + 0x3dd0) = 1;
        *(uint32_t *)(aiState + 0x3dd4) = 0;
        return 0;
      }
      if (*(int32_t *)(aiState + 0x3dd0) == 0) {
        random = Game_GetRandom();
        floatValue8 = (long double)Random_Float(random);
        if (floatValue8 < (long double)0.4) {
          *(CodePointer **)(valueA + 0x18) = AICombatRPG_Stand;
          *(uint32_t *)(aiState + 0x3dd0) = 2;
          return 0;
        }
      }
      if (charValue3 != '\0') {
        HumanAI_GetTargetPos(aiState + 0x3e88,aiState);
        AICombat_StartBurst(aiState,*(uint8_t *)(*(int32_t *)(valueA + 0x28) + 0x28));
        *(uint8_t *)(*(int32_t *)(valueA + 0x28) + 0x28) = 0;
        *(CodePointer **)(valueA + 0x24) = AICombat_KneelFire;
        *(uint32_t *)(aiState + 0x3dd0) = 0;
      }
    }
  }
  else {
    charValue3 = (**(CodePointer **)(valueA + 0x24))(aiState,valueA);
    if (charValue3 != '\0') {
      *(uint32_t *)(valueA + 0x24) = 0;
      return 0;
    }
  }
  return 0;
}
