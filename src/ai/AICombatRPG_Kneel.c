/*
 * Project I.G.I. (2000) - decompiled function 0048CDF0
 *
 * Name      : AICombatRPG_Kneel
 * Module    : ai
 * Signature : void AICombatRPG_Kneel(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.917, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AICombatRPG_Kneel(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  char characterValue3;
  char characterValue4;
  char characterValue5;
  int32_t integerValue6;
  uint32_t unsignedValue7;
  long double floatValue8;
  uint8_t stackArray_18 [24];

  integerValue1 = *(int32_t *)(parameter2 + 0x28);
  integerValue6 = *(int32_t *)(integerValue1 + 0x20);
  *(uint32_t *)(integerValue1 + 0x20) = 0;
  AnimSound_LoadParameters(parameter1,0xffffffff,string_RPG_Combat_Kneel_0054191c);
  AICombat_Update(parameter1,*(int32_t *)(parameter2 + 0x28) + 8);
  integerValue2 = *(int32_t *)(parameter1 + 0x3de4);
  if (integerValue2 == 0) {
    HumanAI_EndAction(parameter1,parameter2);
    return;
  }
  if (*(CodePointer **)(parameter2 + 0x24) == (CodePointer *)0x0) {
    characterValue3 = *(char *)(integerValue2 + 0x29);
    characterValue4 = HumanAI_GetGunAmmo(parameter1);
    AI_WriteChannel(parameter1,1,0x3f800000);
    characterValue5 = Locomotion_GetState(parameter1,1);
    if (characterValue5 != '\0') {
      if (*(char *)(integerValue2 + 0x29) == '\0') {
        integerValue6 = integerValue6 + 1;
        *(int32_t *)(integerValue1 + 0x20) = integerValue6;
        if (*(int32_t *)(parameter1 + 0x3d50) < integerValue6) {
          HumanAI_EndAction(parameter1,parameter2);
          return;
        }
        if (*(char *)(integerValue2 + 0x28) == '\0') {
          AnimSound_LoadParameters(parameter1,0xffffffff,string_Turning_to_target_005418f4);
          HumanAI_GetTargetPos(stackArray_18,parameter1);
          HumanAI_FaceTo(parameter1,stackArray_18,0x3d0efa35,0);
          return;
        }
      }
      *(uint32_t *)(parameter1 + 0x3dd4) = *(uint32_t *)(parameter1 + 0x3d48);
      if (*(int32_t *)(parameter1 + 0x3ddc) == 5) {
        *(CodePointer **)(parameter2 + 0x18) = RPG_CombatStand;
        return;
      }
      if ((characterValue4 == '\0') && (*(int32_t *)(parameter1 + 0x3dd0) != 1)) {
        AIAction_SetStep(parameter1,parameter2,0,AICombat_KneelReload);
        *(uint32_t *)(parameter1 + 0x3dd0) = 1;
        *(uint32_t *)(parameter1 + 0x3dd4) = 0;
        return;
      }
      if (*(int32_t *)(parameter1 + 0x3dd0) == 0) {
        unsignedValue7 = Game_GetRandom();
        floatValue8 = (long double)Random_Float(unsignedValue7);
        if (floatValue8 < (long double)0.4) {
          *(CodePointer **)(parameter2 + 0x18) = RPG_CombatStand;
          *(uint32_t *)(parameter1 + 0x3dd0) = 2;
          return;
        }
      }
      if (characterValue3 != '\0') {
        HumanAI_GetTargetPos(parameter1 + 0x3e88,parameter1);
        Combat_BeginBurst(parameter1,*(uint8_t *)(*(int32_t *)(parameter2 + 0x28) + 0x28));
        *(uint8_t *)(*(int32_t *)(parameter2 + 0x28) + 0x28) = 0;
        *(CodePointer **)(parameter2 + 0x24) = FX_KneelFire;
        *(uint32_t *)(parameter1 + 0x3dd0) = 0;
      }
    }
  }
  else {
    characterValue3 = (**(CodePointer **)(parameter2 + 0x24))(parameter1,parameter2);
    if (characterValue3 != '\0') {
      *(uint32_t *)(parameter2 + 0x24) = 0;
      return;
    }
  }
  return;
}
