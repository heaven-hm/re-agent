/*
 * Project I.G.I. (2000) - decompiled function 0040FBE0
 *
 * Name      : HumanPlayer_WeaponMedipackRun
 * Module    : human
 * Signature : void HumanPlayer_WeaponMedipackRun(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_WeaponMedipackRun(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  float *floatPointer2;
  float floatValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  uint32_t stackUnsignedValue_8;

  integerValue1 = *(int32_t *)(parameter2 + 0x4ec);
  integerValue7 = parameter2 + 0x4c4;
  unsignedValue4 = WeaponSlots_Get(integerValue7,0);
  integerValue5 = Weapon_GetType(unsignedValue4);
  if (*(float *)(parameter2 + 0x1c8) == 0.0) {
    unsignedValue4 = WeaponSlots_Get(integerValue7,0);
    integerValue6 = Weapon_GetType(unsignedValue4);
    Anim_Play(integerValue1 + 0x68,0,*(uint32_t *)(integerValue6 + 0x68c),0,0);
    *(CodePointer **)(parameter1 + 0x14) = HumanPlayer_WeaponWaitRun;
  }
  if (*(int32_t *)(parameter2 + 0xd6c) == 0) {
    unsignedValue4 = Script_EvalConst(string_AMMO_ID_MEDIPACK_00538e2c);
    integerValue6 = AmmoList_Find(parameter2 + 0x340,unsignedValue4);
    if (integerValue6 != 0) {
      if ((*(int32_t *)(integerValue6 + 4) == 0) || (*(float *)(parameter2 + 0x254) == 0.0)) {
        unsignedValue4 = WeaponSlots_Get(integerValue7,0);
        integerValue7 = Weapon_GetType(unsignedValue4);
        Anim_Play(integerValue1 + 0x68,0,*(uint32_t *)(integerValue7 + 0x68c),0,0);
        *(CodePointer **)(parameter1 + 0x14) = HumanPlayer_WeaponWaitRun;
        return;
      }
      floatPointer2 = *(float **)(integerValue5 + 0x6e4);
      *(int32_t *)(integerValue6 + 4) = *(int32_t *)(integerValue6 + 4) + -1;
      floatValue3 = *(float *)(parameter2 + 0x254) - *(float *)(parameter2 + 600) * *floatPointer2;
      *(float *)(parameter2 + 0x254) = floatValue3;
      if (0.0 <= floatValue3) {
        if (*(float *)(parameter2 + 600) < floatValue3) {
          *(uint32_t *)(parameter2 + 0x254) = *(uint32_t *)(parameter2 + 600);
        }
      }
      else {
        *(uint32_t *)(parameter2 + 0x254) = 0;
      }
      stackUnsignedValue_8 = (uint32_t)(int64_t)ROUND((60.0 / (double)*(int32_t *)(integerValue5 + 0x644)) * 30.0);
      *(uint32_t *)(parameter2 + 0xd6c) = stackUnsignedValue_8;
      return;
    }
  }
  else {
    *(int32_t *)(parameter2 + 0xd6c) = *(int32_t *)(parameter2 + 0xd6c) + -1;
  }
  return;
}
