/*
 * Project I.G.I. (2000) - decompiled function 004137E0
 *
 * Name      : HumanPlayer_SetWeaponAnim
 * Module    : human
 * Signature : void HumanPlayer_SetWeaponAnim(HumanPlayer * h, int arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_SetWeaponAnim(HumanPlayer * h, int arg2)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(h));
  int32_t anim = (int32_t)(arg2);
  int32_t intValue1;
  int32_t intValue2;
  int32_t get;
  uint32_t random;
  uint32_t uintValue5;
  uint32_t uintValue6;
  int32_t intValue7;
  int32_t intValue8;
  long double floatValue9;
  long double ticksPerFrame;
  uint32_t localVar_10;
  uint32_t localVar_c;
  float localVar_8;

  intValue1 = *(int32_t *)(human + 0x4ec);
  uintValue6 = 0;
  uintValue5 = 0;
  intValue7 = -1;
  intValue8 = -1;
  localVar_8 = 0.0;
  localVar_10 = 0x3ecccccd;
  localVar_c = 0x3ecccccd;
  *(int32_t *)(human + 0xd58) = anim;
  if (anim == 0) {
    *(uint32_t *)(human + 0xd5c) = 0;
    Human_StopWeaponAnim(human,0);
    return;
  }
  get = WeaponSlots_Get((Task **)(uintptr_t)(human + 0x4c4), (int)(0));
  if (get == 0) {
    return;
  }
  get = Weapon_GetType((void *)(uintptr_t)(get));
  switch(igi_float_bits(anim)) {
  case 1065353216u:
  case 1091567616u:
    intValue7 = *(int32_t *)(get + 0x67c);
    intValue8 = *(int32_t *)(get + 0x694);
    uintValue5 = 1;
    uintValue6 = 1;
    break;
  case 1073741824u:
    intValue7 = *(int32_t *)(get + 0x680);
    intValue8 = *(int32_t *)(get + 0x698);
    uintValue5 = 1;
    uintValue6 = 1;
    break;
  case 1077936128u:
    intValue7 = *(int32_t *)(get + 0x680);
    intValue8 = *(int32_t *)(get + 0x69c);
    uintValue5 = 1;
    uintValue6 = 1;
    break;
  case 1082130432u:
    intValue7 = *(int32_t *)(get + 0x67c);
    intValue8 = *(int32_t *)(get + 0x6a0);
    uintValue5 = 1;
    uintValue6 = 1;
    break;
  case 1084227584u:
    intValue7 = *(int32_t *)(get + 0x67c);
    intValue8 = *(int32_t *)(get + 0x6a4);
    uintValue5 = 1;
    uintValue6 = 1;
    break;
  case 1086324736u:
    intValue7 = *(int32_t *)(get + 0x684);
    intValue8 = *(int32_t *)(get + 0x6a8);
    localVar_10 = 0;
    localVar_c = 0;
    random = Game_GetRandom();
    floatValue9 = (long double)Random_Float((Random *)(uintptr_t)(random));
    ticksPerFrame = (long double)BoneObj_GetTicksPerFrame();
    localVar_8 = (float)(ticksPerFrame * (long double)(float)(floatValue9 * (long double)0.175) * (long double)30.0);
    break;
  case 1088421888u:
    intValue7 = *(int32_t *)(get + 0x690);
    intValue8 = *(int32_t *)(get + 0x6ac);
    goto label_004139c0;
  case 1090519040u:
    intValue2 = *(int32_t *)(uintptr_t)(int64_t)((human + 0x4e8));
    if (intValue2 == 0) {
      intValue7 = *(int32_t *)(get + 0x684);
      intValue8 = *(int32_t *)(get + 0x6a8);
    }
    else if (intValue2 == 1) {
      intValue7 = *(int32_t *)(get + 0x688);
      intValue8 = *(int32_t *)(get + 0x6a8);
    }
    else if (intValue2 == 2) {
      intValue7 = *(int32_t *)(get + 0x68c);
      intValue8 = *(int32_t *)(get + 0x6a8);
    }
    goto label_004139c0;
  case 1092616192u:
    intValue7 = *(int32_t *)(get + 0x67c);
    intValue8 = *(int32_t *)(get + 0x694);
    uintValue5 = 1;
    uintValue6 = 1;
label_004139c0:
    localVar_10 = 0;
    localVar_c = 0;
    break;
  default:
    goto switchTable_0041386d_default;
  }
  if ((intValue7 != -1) && (HumanPlayer_PlayAnim((Human *)(uintptr_t)(human), (int)(intValue7), (int)(uintValue5), (float)(localVar_10)), localVar_8 != 0.0)) {
    Anim_SetTime((BoneObj *)(uintptr_t)(intValue1 + 0x68), (int)(0), (float)(localVar_8));
  }
  if (intValue8 != -1) {
    Human_PlayWeaponAnim((Human *)(uintptr_t)(human), (int)(intValue8), (int)(uintValue6), (float)(localVar_c));
  }
switchTable_0041386d_default:
  return;

}
