/*
 * Project I.G.I. (2000) - decompiled function 0048D080
 *
 * Name      : AICombatGuard_Stand
 * Module    : ai
 * Signature : uint32_t AICombatGuard_Stand(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AICombatGuard_Stand(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  char cVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint32_t uVal5;
  long double fVal6;
  uint32_t local_20;
  uint8_t local_18 [24];

  iVal4 = *(int32_t *)(arg2 + 0x28);
  iVal3 = *(int32_t *)(iVal4 + 0x20);
  *(uint32_t *)(iVal4 + 0x20) = 0;
  Debug_Log(arg1,0xffffffff,string_Guard_Combat_Stand_00541930);
  AICombat_Update(arg1,*(int32_t *)(arg2 + 0x28) + 8);
  iVal1 = *(int32_t *)(arg1 + 0x3de4);
  if (iVal1 == 0) {
    HumanAI_EndAction(arg1,arg2);
    return;
  }
  if (*(CodePointer **)(arg2 + 0x24) == (CodePointer *)0x0) {
    cVal2 = HumanAI_InPose(arg1,0);
    if (cVal2 != '\0') {
      if (*(char *)(iVal1 + 0x29) == '\0') {
        AITarget_SetState(*(uint32_t *)(arg1 + 0x3aa8),arg1,0xffffffff);
        iVal3 = iVal3 + 1;
        *(int32_t *)(iVal4 + 0x20) = iVal3;
        if (*(int32_t *)(arg1 + 0x3d50) < iVal3) {
          HumanAI_EndAction(arg1,arg2);
          return;
        }
        if (*(char *)(iVal1 + 0x28) == '\0') {
          Debug_Log(arg1,0xffffffff,string_Turning_to_target_005418f4);
          HumanAI_GetTargetPos(local_18,arg1);
          HumanAI_FaceTo(arg1,local_18,0x3d0efa35,0);
          return;
        }
      }
      iVal4 = HumanAI_GetGunAmmo(arg1);
      if (iVal4 == 0) {
        AIAction_SetStep(arg1,arg2,0,Combat_Reload);
        *(uint32_t *)(arg1 + 0x3dd4) = 0;
        AITarget_SetState(*(uint32_t *)(arg1 + 0x3aa8),arg1,1);
        return;
      }
      uVal5 = Game_GetRandom();
      fVal6 = (long double)Random_Float(uVal5);
      local_20 = (uint32_t)
                 (int64_t)
                 ROUND(fVal6 * (long double)*(float *)(arg1 + 0x3d7c) +
                       (long double)*(float *)(arg1 + 0x3d78));
      *(uint32_t *)(arg1 + 0x3dd4) = local_20;
      if (*(int32_t *)(arg1 + 0x3ddc) == 5) {
        HumanAI_FaceTo(arg1,*(int32_t *)(arg1 + 0x3aa8) + 0x110,0x3d0efa35,1);
        HumanAI_SetChannel(arg1,9,0x3f800000);
      }
      else if (*(char *)(iVal1 + 0x29) != '\0') {
        iVal4 = AITarget_CountState(*(uint32_t *)(arg1 + 0x3aa8),0);
        if (iVal4 < 4) {
          AITarget_SetState(*(uint32_t *)(arg1 + 0x3aa8),arg1,0);
          HumanAI_GetTargetPos(arg1 + 0x3e88,arg1);
          AICombat_StartBurst(arg1,*(uint8_t *)(*(int32_t *)(arg2 + 0x28) + 0x28));
          *(uint8_t *)(*(int32_t *)(arg2 + 0x28) + 0x28) = 0;
          *(CodePointer **)(arg2 + 0x24) = AICombat_StandFire;
          return;
        }
        AITarget_SetState(*(uint32_t *)(arg1 + 0x3aa8),arg1,2);
        return;
      }
      AITarget_SetState(*(uint32_t *)(arg1 + 0x3aa8),arg1,0xffffffff);
    }
  }
  else {
    cVal2 = (**(CodePointer **)(arg2 + 0x24))(arg1,arg2);
    if (cVal2 != '\0') {
      *(uint32_t *)(arg2 + 0x24) = 0;
      return;
    }
  }
  return;
}
