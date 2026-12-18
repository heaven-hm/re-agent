/*
 * Project I.G.I. (2000) - decompiled function 0048CBD0
 *
 * Name      : AICombatRPG_Stand
 * Module    : ai
 * Signature : void AICombatRPG_Stand(HumanAI * humanAI, AIAction * aiAction)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AICombatRPG_Stand(HumanAI * humanAI, AIAction * aiAction)
{
  int32_t aiState = (int32_t)igi_guest_addr((const void *)(humanAI));
  int32_t valueA = (int32_t)igi_guest_addr((const void *)(aiAction));
  int32_t intValue1;
  int32_t intValue2;
  int32_t intValue3;
  char charValue4;
  char gunAmmo;
  char charValue6;
  uint32_t random;
  long double floatValue8;
  uint8_t stackBytes_18 [24];

  intValue1 = *(int32_t *)(valueA + 0x28);
  intValue2 = *(int32_t *)(intValue1 + 0x20);
  *(uint32_t *)(intValue1 + 0x20) = 0;
  Debug_Log(aiState,0xffffffff,string_RPG_Combat_Stand_00541908);
  AICombat_Update((HumanAI *)(uintptr_t)(aiState), (CombatData *)(uintptr_t)(intValue1 + 8));
  intValue3 = *(int32_t *)(aiState + 0x3de4);
  if (intValue3 == 0) {
    HumanAI_EndAction((HumanAI *)(uintptr_t)(aiState), (AIAction *)(uintptr_t)(valueA));
    return;
  }
  if (*(CodePointer **)(valueA + 0x24) == (CodePointer *)0x0) {
    charValue4 = *(char *)(intValue3 + 0x29);
    gunAmmo = HumanAI_GetGunAmmo((HumanAI *)(uintptr_t)(aiState));
    charValue6 = HumanAI_InPose((HumanAI *)(uintptr_t)(aiState), (int)(0));
    if (charValue6 != '\0') {
      if (*(char *)(intValue3 + 0x29) == '\0') {
        intValue2 = intValue2 + 1;
        *(int32_t *)(intValue1 + 0x20) = intValue2;
        if (*(int32_t *)(aiState + 0x3d50) < intValue2) {
          HumanAI_EndAction((HumanAI *)(uintptr_t)(aiState), (AIAction *)(uintptr_t)(valueA));
          return;
        }
        if (*(char *)(intValue3 + 0x28) == '\0') {
          Debug_Log(aiState,0xffffffff,string_Turning_to_target_005418f4);
          HumanAI_GetTargetPos((Vec3d *)(uintptr_t)(stackBytes_18), (HumanAI *)(uintptr_t)(aiState));
          HumanAI_FaceTo((HumanAI *)(uintptr_t)(aiState), (const Vec3d *)(uintptr_t)(stackBytes_18), (float)(0x3d0efa35), (char)(0));
          return;
        }
      }
      *(uint32_t *)(aiState + 0x3dd4) = *(uint32_t *)(aiState + 0x3d48);
      if (*(int32_t *)(aiState + 0x3ddc) == 5) {
        HumanAI_FaceTo((HumanAI *)(uintptr_t)(aiState), (const Vec3d *)(uintptr_t)(*(int32_t *)(aiState + 0x3aa8) + 0x110), (float)(0x3d0efa35), (char)(1));
        HumanAI_SetChannel((HumanAI *)(uintptr_t)(aiState), (int)(9), (float)(0x3f800000));
        return;
      }
      if ((gunAmmo == '\0') && (*(int32_t *)(aiState + 0x3dd0) != 1)) {
        AIAction_SetStep(aiState,valueA,AICombatRPG_Kneel,AICombat_KneelReload);
        *(uint32_t *)(aiState + 0x3dd0) = 1;
        *(uint32_t *)(aiState + 0x3dd4) = 0;
        return;
      }
      if (*(int32_t *)(aiState + 0x3dd0) == 0) {
        random = Game_GetRandom();
        floatValue8 = (long double)Random_Float((Random *)(uintptr_t)(random));
        if (floatValue8 < (long double)0.4) {
          *(CodePointer **)(valueA + 0x18) = AICombatRPG_Kneel;
          *(uint32_t *)(aiState + 0x3dd0) = 2;
          return;
        }
      }
      if (charValue4 != '\0') {
        HumanAI_GetTargetPos((Vec3d *)(uintptr_t)(aiState + 0x3e88), (HumanAI *)(uintptr_t)(aiState));
        AICombat_StartBurst((HumanAI *)(uintptr_t)(aiState), (char)(*(uint8_t *)(*(int32_t *)(valueA + 0x28) + 0x28)));
        *(uint8_t *)(*(int32_t *)(valueA + 0x28) + 0x28) = 0;
        *(CodePointer **)(valueA + 0x24) = AICombat_StandFire;
        *(uint32_t *)(aiState + 0x3dd0) = 0;
      }
    }
  }
  else {
    charValue4 = (**(CodePointer **)(valueA + 0x24))(aiState,valueA);
    if (charValue4 != '\0') {
      *(uint32_t *)(valueA + 0x24) = 0;
      return;
    }
  }
  return;

}
