/*
 * Project I.G.I. (2000) - decompiled function 0040F950
 *
 * Name      : HumanPlayer_WeaponPlaceRun
 * Module    : human
 * Signature : void HumanPlayer_WeaponPlaceRun(int32_t parameter1,int32_t parameter2)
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

void HumanPlayer_WeaponPlaceRun(int32_t parameter1,int32_t parameter2)
{
  CodePointer *codePointer1;
  uint32_t unsignedValue2;
  uint8_t stackArray_8 [4];
  int32_t stackIntegerValue_4;

  if (*(char *)(parameter2 + 0x4d3) == '\0') {
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 1;
    codePointer1 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 4);
    *(CodePointer **)(parameter1 + 0x14) = codePointer1;
    (*codePointer1)(parameter1,parameter2);
    return;
  }
  HumanView_SetWeaponAngles(*(uint32_t *)(parameter2 + 0x4ec),0xbf1c61aa,0xbeb2b8c3);
  unsignedValue2 = WeaponSlots_Get(parameter2 + 0x4c4,0);
  Weapon_GetAmmo(unsignedValue2,stackArray_8);
  if ((stackIntegerValue_4 == 0) && (globalData_0056e214 == '\0')) {
    HumanPlayer_CycleWeapon(parameter2,1);
    *(CodePointer **)(parameter1 + 0x14) = HumanPlayer_WeaponLowerRun;
    return;
  }
  Weapon_UseAmmo(unsignedValue2,globalData_0056e214);
  HumanView_SetWeaponTarget(*(uint32_t *)(parameter2 + 0x4ec),0,0,0x3d6e4bae,0x3d082b3f);
  *(CodePointer **)(parameter1 + 0x14) = HumanPlayer_WeaponRecoverRun;
  return;
}
