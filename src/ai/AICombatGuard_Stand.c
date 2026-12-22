/*
 * Project I.G.I. (2000) - decompiled function 0048D080
 *
 * Name      : AICombatGuard_Stand
 * Module    : ai
 * Signature : void AICombatGuard_Stand(HumanAI * humanAI, AIAction * aiAction)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AICombatGuard_Stand(HumanAI * humanAI, AIAction * aiAction)
{
  int32_t aiState = (int32_t)igi_guest_addr((const void *)(humanAI));
  int32_t valueA = (int32_t)igi_guest_addr((const void *)(aiAction));
  int32_t intValue1;
  char charValue2;
  int32_t intValue3;
  int32_t gunAmmo;
  uint32_t random;
  long double floatValue6;
  uint32_t localVar_20;
  uint8_t localVar_18 [24];

  gunAmmo = *(int32_t *)(valueA + 0x28);
  intValue3 = *(int32_t *)(gunAmmo + 0x20);
  *(uint32_t *)(gunAmmo + 0x20) = 0;
  Debug_Log(aiState,0xffffffff,string_Guard_Combat_Stand_00541930);
  AICombat_Update((HumanAI *)(uintptr_t)(aiState), (CombatData *)(uintptr_t)(*(int32_t *)(valueA + 0x28) + 8));
  intValue1 = *(int32_t *)(aiState + 0x3de4);
  if (intValue1 == 0) {
    HumanAI_EndAction((HumanAI *)(uintptr_t)(aiState), (AIAction *)(uintptr_t)(valueA));
    return;
  }
  if (*(CodePointer **)(valueA + 0x24) == (CodePointer *)0x0) {
    charValue2 = HumanAI_InPose((HumanAI *)(uintptr_t)(aiState), (int)(0));
    if (charValue2 != '\0') {
      if (*(char *)(intValue1 + 0x29) == '\0') {
        AITarget_SetState((AITarget *)(uintptr_t)(*(uint32_t *)(aiState + 0x3aa8)), (HumanAI *)(uintptr_t)(aiState), (int)(0xffffffff));
        intValue3 = intValue3 + 1;
        *(int32_t *)(gunAmmo + 0x20) = intValue3;
        if (*(int32_t *)(aiState + 0x3d50) < intValue3) {
          HumanAI_EndAction((HumanAI *)(uintptr_t)(aiState), (AIAction *)(uintptr_t)(valueA));
          return;
        }
        if (*(char *)(intValue1 + 0x28) == '\0') {
          Debug_Log(aiState,0xffffffff,string_Turning_to_target_005418f4);
          HumanAI_GetTargetPos((Vec3d *)(uintptr_t)(localVar_18), (HumanAI *)(uintptr_t)(aiState));
          HumanAI_FaceTo((HumanAI *)(uintptr_t)(aiState), (const Vec3d *)(uintptr_t)(localVar_18), (float)(0x3d0efa35), (char)(0));
          return;
        }
      }
      gunAmmo = HumanAI_GetGunAmmo((HumanAI *)(uintptr_t)(aiState));
      if (gunAmmo == 0) {
        AIAction_SetStep(aiState,valueA,0,Combat_Reload);
        *(uint32_t *)(aiState + 0x3dd4) = 0;
        AITarget_SetState((AITarget *)(uintptr_t)(*(uint32_t *)(aiState + 0x3aa8)), (HumanAI *)(uintptr_t)(aiState), (int)(1));
        return;
      }
      random = Game_GetRandom();
      floatValue6 = (long double)Random_Float((Random *)(uintptr_t)(random));
      localVar_20 = (uint32_t)
                 (int64_t)
                 ROUND(floatValue6 * (long double)*(float *)(aiState + 0x3d7c) +
                       (long double)*(float *)(aiState + 0x3d78));
      *(uint32_t *)(aiState + 0x3dd4) = localVar_20;
      if (*(int32_t *)(aiState + 0x3ddc) == 5) {
        HumanAI_FaceTo((HumanAI *)(uintptr_t)(aiState), (const Vec3d *)(uintptr_t)(*(int32_t *)(aiState + 0x3aa8) + 0x110), (float)(0x3d0efa35), (char)(1));
        HumanAI_SetChannel((HumanAI *)(uintptr_t)(aiState), (int)(9), (float)(0x3f800000));
      }
      else if (*(char *)(intValue1 + 0x29) != '\0') {
        gunAmmo = AITarget_CountState((AITarget *)(uintptr_t)(*(uint32_t *)(aiState + 0x3aa8)), (int)(0));
        if (gunAmmo < 4) {
          AITarget_SetState((AITarget *)(uintptr_t)(*(uint32_t *)(aiState + 0x3aa8)), (HumanAI *)(uintptr_t)(aiState), (int)(0));
          HumanAI_GetTargetPos((Vec3d *)(uintptr_t)(aiState + 0x3e88), (HumanAI *)(uintptr_t)(aiState));
          AICombat_StartBurst((HumanAI *)(uintptr_t)(aiState), (char)(*(uint8_t *)(*(int32_t *)(valueA + 0x28) + 0x28)));
          *(uint8_t *)(*(int32_t *)(valueA + 0x28) + 0x28) = 0;
          *(CodePointer **)(valueA + 0x24) = AICombat_StandFire;
          return;
        }
        AITarget_SetState((AITarget *)(uintptr_t)(*(uint32_t *)(aiState + 0x3aa8)), (HumanAI *)(uintptr_t)(aiState), (int)(2));
        return;
      }
      AITarget_SetState((AITarget *)(uintptr_t)(*(uint32_t *)(aiState + 0x3aa8)), (HumanAI *)(uintptr_t)(aiState), (int)(0xffffffff));
    }
  }
  else {
    charValue2 = (**(CodePointer **)(valueA + 0x24))(aiState,valueA);
    if (charValue2 != '\0') {
      *(uint32_t *)(valueA + 0x24) = 0;
      return;
    }
  }
  return;

}
