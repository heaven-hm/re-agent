/*
 * Project I.G.I. (2000) - decompiled function 0048D080
 *
 * Name      : AICombatGuard_Stand
 * Module    : ai
 * Signature : void AICombatGuard_Stand(int32_t parameter1,int32_t parameter2)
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

void AICombatGuard_Stand(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  char characterValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  long double floatValue6;
  uint32_t localValue_20;
  uint8_t localValue_18 [24];

  integerValue4 = *(int32_t *)(parameter2 + 0x28);
  integerValue3 = *(int32_t *)(integerValue4 + 0x20);
  *(uint32_t *)(integerValue4 + 0x20) = 0;
  AnimSound_LoadParameters(parameter1,0xffffffff,string_Guard_Combat_Stand_00541930);
  AICombat_Update(parameter1,*(int32_t *)(parameter2 + 0x28) + 8);
  integerValue1 = *(int32_t *)(parameter1 + 0x3de4);
  if (integerValue1 == 0) {
    HumanAI_EndAction(parameter1,parameter2);
    return;
  }
  if (*(CodePointer **)(parameter2 + 0x24) == (CodePointer *)0x0) {
    characterValue2 = Locomotion_GetState(parameter1,0);
    if (characterValue2 != '\0') {
      if (*(char *)(integerValue1 + 0x29) == '\0') {
        Combat_SetAimMode(*(uint32_t *)(parameter1 + 0x3aa8),parameter1,0xffffffff);
        integerValue3 = integerValue3 + 1;
        *(int32_t *)(integerValue4 + 0x20) = integerValue3;
        if (*(int32_t *)(parameter1 + 0x3d50) < integerValue3) {
          HumanAI_EndAction(parameter1,parameter2);
          return;
        }
        if (*(char *)(integerValue1 + 0x28) == '\0') {
          AnimSound_LoadParameters(parameter1,0xffffffff,string_Turning_to_target_005418f4);
          HumanAI_GetTargetPos(localValue_18,parameter1);
          HumanAI_FaceTo(parameter1,localValue_18,0x3d0efa35,0);
          return;
        }
      }
      integerValue4 = HumanAI_GetGunAmmo(parameter1);
      if (integerValue4 == 0) {
        AIAction_SetStep(parameter1,parameter2,0,Combat_Reload);
        *(uint32_t *)(parameter1 + 0x3dd4) = 0;
        Combat_SetAimMode(*(uint32_t *)(parameter1 + 0x3aa8),parameter1,1);
        return;
      }
      unsignedValue5 = Game_GetRandom();
      floatValue6 = (long double)Random_Float(unsignedValue5);
      localValue_20 = (uint32_t)
                 (int64_t)
                 ROUND(floatValue6 * (long double)*(float *)(parameter1 + 0x3d7c) +
                       (long double)*(float *)(parameter1 + 0x3d78));
      *(uint32_t *)(parameter1 + 0x3dd4) = localValue_20;
      if (*(int32_t *)(parameter1 + 0x3ddc) == 5) {
        HumanAI_FaceTo(parameter1,*(int32_t *)(parameter1 + 0x3aa8) + 0x110,0x3d0efa35,1);
        AI_WriteChannel(parameter1,9,0x3f800000);
      }
      else if (*(char *)(integerValue1 + 0x29) != '\0') {
        integerValue4 = AITarget_CountState(*(uint32_t *)(parameter1 + 0x3aa8),0);
        if (integerValue4 < 4) {
          Combat_SetAimMode(*(uint32_t *)(parameter1 + 0x3aa8),parameter1,0);
          HumanAI_GetTargetPos(parameter1 + 0x3e88,parameter1);
          Combat_BeginBurst(parameter1,*(uint8_t *)(*(int32_t *)(parameter2 + 0x28) + 0x28));
          *(uint8_t *)(*(int32_t *)(parameter2 + 0x28) + 0x28) = 0;
          *(CodePointer **)(parameter2 + 0x24) = StandFire;
          return;
        }
        Combat_SetAimMode(*(uint32_t *)(parameter1 + 0x3aa8),parameter1,2);
        return;
      }
      Combat_SetAimMode(*(uint32_t *)(parameter1 + 0x3aa8),parameter1,0xffffffff);
    }
  }
  else {
    characterValue2 = (**(CodePointer **)(parameter2 + 0x24))(parameter1,parameter2);
    if (characterValue2 != '\0') {
      *(uint32_t *)(parameter2 + 0x24) = 0;
      return;
    }
  }
  return;
}
