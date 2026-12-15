/*
 * Project I.G.I. (2000) - decompiled function 004137E0
 *
 * Name      : HumanPlayer_SetWeaponAnim
 * Module    : human
 * Signature : void HumanPlayer_SetWeaponAnim(int32_t parameter1,int32_t parameter2)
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

void HumanPlayer_SetWeaponAnim(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  int32_t integerValue8;
  long double floatValue9;
  long double floatValue10;
  uint32_t localValue_10;
  uint32_t localValue_c;
  float localValue_8;

  integerValue1 = *(int32_t *)(parameter1 + 0x4ec);
  unsignedValue6 = 0;
  unsignedValue5 = 0;
  integerValue7 = -1;
  integerValue8 = -1;
  localValue_8 = 0.0;
  localValue_10 = 0x3ecccccd;
  localValue_c = 0x3ecccccd;
  *(int32_t *)(parameter1 + 0xd58) = parameter2;
  if (parameter2 == 0) {
    *(uint32_t *)(parameter1 + 0xd5c) = 0;
    Human_StopWeaponAnim(parameter1,0);
    return;
  }
  integerValue3 = WeaponSlots_Get(parameter1 + 0x4c4,0);
  if (integerValue3 == 0) {
    return;
  }
  integerValue3 = Weapon_GetType(integerValue3);
  switch(parameter2) {
  case 1:
  case 9:
    integerValue7 = *(int32_t *)(integerValue3 + 0x67c);
    integerValue8 = *(int32_t *)(integerValue3 + 0x694);
    unsignedValue5 = 1;
    unsignedValue6 = 1;
    break;
  case 2:
    integerValue7 = *(int32_t *)(integerValue3 + 0x680);
    integerValue8 = *(int32_t *)(integerValue3 + 0x698);
    unsignedValue5 = 1;
    unsignedValue6 = 1;
    break;
  case 3:
    integerValue7 = *(int32_t *)(integerValue3 + 0x680);
    integerValue8 = *(int32_t *)(integerValue3 + 0x69c);
    unsignedValue5 = 1;
    unsignedValue6 = 1;
    break;
  case 4:
    integerValue7 = *(int32_t *)(integerValue3 + 0x67c);
    integerValue8 = *(int32_t *)(integerValue3 + 0x6a0);
    unsignedValue5 = 1;
    unsignedValue6 = 1;
    break;
  case 5:
    integerValue7 = *(int32_t *)(integerValue3 + 0x67c);
    integerValue8 = *(int32_t *)(integerValue3 + 0x6a4);
    unsignedValue5 = 1;
    unsignedValue6 = 1;
    break;
  case 6:
    integerValue7 = *(int32_t *)(integerValue3 + 0x684);
    integerValue8 = *(int32_t *)(integerValue3 + 0x6a8);
    localValue_10 = 0;
    localValue_c = 0;
    unsignedValue4 = Game_GetRandom();
    floatValue9 = (long double)Random_Float(unsignedValue4);
    floatValue10 = (long double)BoneObj_GetTicksPerFrame();
    localValue_8 = (float)(floatValue10 * (long double)(float)(floatValue9 * (long double)0.175) * (long double)30.0);
    break;
  case 7:
    integerValue7 = *(int32_t *)(integerValue3 + 0x690);
    integerValue8 = *(int32_t *)(integerValue3 + 0x6ac);
    goto label_004139c0;
  case 8:
    integerValue2 = *(int32_t *)(parameter1 + 0x4e8);
    if (integerValue2 == 0) {
      integerValue7 = *(int32_t *)(integerValue3 + 0x684);
      integerValue8 = *(int32_t *)(integerValue3 + 0x6a8);
    }
    else if (integerValue2 == 1) {
      integerValue7 = *(int32_t *)(integerValue3 + 0x688);
      integerValue8 = *(int32_t *)(integerValue3 + 0x6a8);
    }
    else if (integerValue2 == 2) {
      integerValue7 = *(int32_t *)(integerValue3 + 0x68c);
      integerValue8 = *(int32_t *)(integerValue3 + 0x6a8);
    }
    goto label_004139c0;
  case 10:
    integerValue7 = *(int32_t *)(integerValue3 + 0x67c);
    integerValue8 = *(int32_t *)(integerValue3 + 0x694);
    unsignedValue5 = 1;
    unsignedValue6 = 1;
label_004139c0:
    localValue_10 = 0;
    localValue_c = 0;
    break;
  default:
    goto switchTable_0041386d_default;
  }
  if ((integerValue7 != -1) && (HumanPlayer_PlayAnim(parameter1,integerValue7,unsignedValue5,localValue_10), localValue_8 != 0.0)) {
    Anim_SetTime(integerValue1 + 0x68,0,localValue_8);
  }
  if (integerValue8 != -1) {
    Human_PlayWeaponAnim(parameter1,integerValue8,unsignedValue6,localValue_c);
  }
switchTable_0041386d_default:
  return;
}
