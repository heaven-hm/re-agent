/*
 * Project I.G.I. (2000) - decompiled function 0048CBD0
 *
 * Name      : AICombatRPG_Stand
 * Module    : ai
 * Signature : uint32_t AICombatRPG_Stand(int32_t arg1, int32_t arg2)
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

uint32_t AICombatRPG_Stand(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;
  char cVal4;
  char cVal5;
  char cVal6;
  uint32_t uVal7;
  long double fVal8;
  uint8_t stackArr_18 [24];

  iVal1 = *(int32_t *)(arg2 + 0x28);
  iVal2 = *(int32_t *)(iVal1 + 0x20);
  *(uint32_t *)(iVal1 + 0x20) = 0;
  Debug_Log(arg1,0xffffffff,string_RPG_Combat_Stand_00541908);
  AICombat_Update(arg1,iVal1 + 8);
  iVal3 = *(int32_t *)(arg1 + 0x3de4);
  if (iVal3 == 0) {
    HumanAI_EndAction(arg1,arg2);
    return;
  }
  if (*(CodePointer **)(arg2 + 0x24) == (CodePointer *)0x0) {
    cVal4 = *(char *)(iVal3 + 0x29);
    cVal5 = HumanAI_GetGunAmmo(arg1);
    cVal6 = HumanAI_InPose(arg1,0);
    if (cVal6 != '\0') {
      if (*(char *)(iVal3 + 0x29) == '\0') {
        iVal2 = iVal2 + 1;
        *(int32_t *)(iVal1 + 0x20) = iVal2;
        if (*(int32_t *)(arg1 + 0x3d50) < iVal2) {
          HumanAI_EndAction(arg1,arg2);
          return;
        }
        if (*(char *)(iVal3 + 0x28) == '\0') {
          Debug_Log(arg1,0xffffffff,string_Turning_to_target_005418f4);
          HumanAI_GetTargetPos(stackArr_18,arg1);
          HumanAI_FaceTo(arg1,stackArr_18,0x3d0efa35,0);
          return;
        }
      }
      *(uint32_t *)(arg1 + 0x3dd4) = *(uint32_t *)(arg1 + 0x3d48);
      if (*(int32_t *)(arg1 + 0x3ddc) == 5) {
        HumanAI_FaceTo(arg1,*(int32_t *)(arg1 + 0x3aa8) + 0x110,0x3d0efa35,1);
        HumanAI_SetChannel(arg1,9,0x3f800000);
        return;
      }
      if ((cVal5 == '\0') && (*(int32_t *)(arg1 + 0x3dd0) != 1)) {
        AIAction_SetStep(arg1,arg2,AICombatRPG_Kneel,AICombat_KneelReload);
        *(uint32_t *)(arg1 + 0x3dd0) = 1;
        *(uint32_t *)(arg1 + 0x3dd4) = 0;
        return;
      }
      if (*(int32_t *)(arg1 + 0x3dd0) == 0) {
        uVal7 = Game_GetRandom();
        fVal8 = (long double)Random_Float(uVal7);
        if (fVal8 < (long double)0.4) {
          *(CodePointer **)(arg2 + 0x18) = AICombatRPG_Kneel;
          *(uint32_t *)(arg1 + 0x3dd0) = 2;
          return;
        }
      }
      if (cVal4 != '\0') {
        HumanAI_GetTargetPos(arg1 + 0x3e88,arg1);
        AICombat_StartBurst(arg1,*(uint8_t *)(*(int32_t *)(arg2 + 0x28) + 0x28));
        *(uint8_t *)(*(int32_t *)(arg2 + 0x28) + 0x28) = 0;
        *(CodePointer **)(arg2 + 0x24) = AICombat_StandFire;
        *(uint32_t *)(arg1 + 0x3dd0) = 0;
      }
    }
  }
  else {
    cVal4 = (**(CodePointer **)(arg2 + 0x24))(arg1,arg2);
    if (cVal4 != '\0') {
      *(uint32_t *)(arg2 + 0x24) = 0;
      return;
    }
  }
  return;
}
