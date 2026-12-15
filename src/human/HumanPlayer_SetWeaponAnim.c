/*
 * Project I.G.I. (2000) - decompiled function 004137E0
 *
 * Name      : HumanPlayer_SetWeaponAnim
 * Module    : human
 * Signature : uint32_t HumanPlayer_SetWeaponAnim(int32_t arg1, int32_t arg2)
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

uint32_t HumanPlayer_SetWeaponAnim(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  int32_t iVal7;
  int32_t iVal8;
  long double fVal9;
  long double fVal10;
  uint32_t local_10;
  uint32_t local_c;
  float local_8;

  iVal1 = *(int32_t *)(arg1 + 0x4ec);
  uVal6 = 0;
  uVal5 = 0;
  iVal7 = -1;
  iVal8 = -1;
  local_8 = 0.0;
  local_10 = 0x3ecccccd;
  local_c = 0x3ecccccd;
  *(int32_t *)(arg1 + 0xd58) = arg2;
  if (arg2 == 0) {
    *(uint32_t *)(arg1 + 0xd5c) = 0;
    Human_StopWeaponAnim(arg1,0);
    return;
  }
  iVal3 = WeaponSlots_Get(arg1 + 0x4c4,0);
  if (iVal3 == 0) {
    return;
  }
  iVal3 = Weapon_GetType(iVal3);
  switch(igi_float_bits(arg2)) {
  case 1065353216u:
  case 1091567616u:
    iVal7 = *(int32_t *)(iVal3 + 0x67c);
    iVal8 = *(int32_t *)(iVal3 + 0x694);
    uVal5 = 1;
    uVal6 = 1;
    break;
  case 1073741824u:
    iVal7 = *(int32_t *)(iVal3 + 0x680);
    iVal8 = *(int32_t *)(iVal3 + 0x698);
    uVal5 = 1;
    uVal6 = 1;
    break;
  case 1077936128u:
    iVal7 = *(int32_t *)(iVal3 + 0x680);
    iVal8 = *(int32_t *)(iVal3 + 0x69c);
    uVal5 = 1;
    uVal6 = 1;
    break;
  case 1082130432u:
    iVal7 = *(int32_t *)(iVal3 + 0x67c);
    iVal8 = *(int32_t *)(iVal3 + 0x6a0);
    uVal5 = 1;
    uVal6 = 1;
    break;
  case 1084227584u:
    iVal7 = *(int32_t *)(iVal3 + 0x67c);
    iVal8 = *(int32_t *)(iVal3 + 0x6a4);
    uVal5 = 1;
    uVal6 = 1;
    break;
  case 1086324736u:
    iVal7 = *(int32_t *)(iVal3 + 0x684);
    iVal8 = *(int32_t *)(iVal3 + 0x6a8);
    local_10 = 0;
    local_c = 0;
    uVal4 = Game_GetRandom();
    fVal9 = (long double)Random_Float(uVal4);
    fVal10 = (long double)BoneObj_GetTicksPerFrame();
    local_8 = (float)(fVal10 * (long double)(float)(fVal9 * (long double)0.175) * (long double)30.0);
    break;
  case 1088421888u:
    iVal7 = *(int32_t *)(iVal3 + 0x690);
    iVal8 = *(int32_t *)(iVal3 + 0x6ac);
    goto label_004139c0;
  case 1090519040u:
    iVal2 = *(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x4e8));
    if (iVal2 == 0) {
      iVal7 = *(int32_t *)(iVal3 + 0x684);
      iVal8 = *(int32_t *)(iVal3 + 0x6a8);
    }
    else if (iVal2 == 1) {
      iVal7 = *(int32_t *)(iVal3 + 0x688);
      iVal8 = *(int32_t *)(iVal3 + 0x6a8);
    }
    else if (iVal2 == 2) {
      iVal7 = *(int32_t *)(iVal3 + 0x68c);
      iVal8 = *(int32_t *)(iVal3 + 0x6a8);
    }
    goto label_004139c0;
  case 1092616192u:
    iVal7 = *(int32_t *)(iVal3 + 0x67c);
    iVal8 = *(int32_t *)(iVal3 + 0x694);
    uVal5 = 1;
    uVal6 = 1;
label_004139c0:
    local_10 = 0;
    local_c = 0;
    break;
  default:
    goto switchTable_0041386d_default;
  }
  if ((iVal7 != -1) && (HumanPlayer_PlayAnim(arg1,iVal7,uVal5,local_10), local_8 != 0.0)) {
    Anim_SetTime(iVal1 + 0x68,0,local_8);
  }
  if (iVal8 != -1) {
    Human_PlayWeaponAnim(arg1,iVal8,uVal6,local_c);
  }
switchTable_0041386d_default:
  return;
}
