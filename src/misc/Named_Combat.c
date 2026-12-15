/*
 * Project I.G.I. (2000) - decompiled function 0048ACC0
 *
 * Name      : Named_Combat
 * Module    : misc
 * Signature : void Named_Combat(int32_t arg1,int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.778, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Named_Combat(int32_t arg1,int32_t arg2)
{
  int32_t iVal1;
  char cVal2;
  uint32_t uVal3;

  iVal1 = *(int32_t *)(arg2 + 0x28);
  Debug_Log(arg1,0xffffffff,string_Female_Combat_Stand_0054176c);
  AICombat_Update(arg1,iVal1 + 8);
  if (*(int32_t *)(arg1 + 0x3de4) == 0) {
switchTable_0048ad77_caseD_7:
    HumanAI_EndAction(arg1,arg2);
    return;
  }
  if (*(CodePointer **)(arg2 + 0x24) == (CodePointer *)0x0) {
    cVal2 = HumanAI_InPose(arg1,0);
    if (cVal2 == '\0') {
      cVal2 = HumanAI_InPose(arg1,3);
      if (cVal2 != '\0') {
        HumanAI_SetChannel(arg1,3,0xbf800000);
      }
      Debug_Log(arg1,0xffffffff,string_Waiting_for_stand_state_00541754);
      return;
    }
    uVal3 = AICombat_DecideFemale(arg1,iVal1 + 8);
    switch(uVal3) {
    case 0:
      AIAction_SetStep(arg1,arg2,0,Combat_Reload);
      return;
    case 1:
      AIAction_SetStep(arg1,arg2,0,AICombat_StandThrowGrenade);
      return;
    case 2:
      HumanAI_GetTargetPos(arg1 + 0x3e88,arg1);
      AICombat_StartBurst(arg1,*(uint8_t *)(iVal1 + 0x28));
      *(uint8_t *)(iVal1 + 0x28) = 0;
      AIAction_SetStep(arg1,arg2,0,AICombat_StandFire);
      return;
    case 3:
      AIAction_SetStep(arg1,arg2,0,AICombat_StandCloseCombat);
      return;
    case 4:
      AIAction_SetStep(arg1,arg2,AICombat_EnterReposition,0);
      return;
    case 5:
      AIAction_SetStep(arg1,arg2,AICombat_EnterFollow,0);
      return;
    case 6:
      AIAction_SetStep(arg1,arg2,AICombat_EnterLookForTarget,0);
      return;
    case 7:
      goto switchTable_0048ad77_caseD_7;
    case 0xffffffff:
      Debug_Log(arg1,0xffffffff,string_Waiting_for_patrol_command_00541738);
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
