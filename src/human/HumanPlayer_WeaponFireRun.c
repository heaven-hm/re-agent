/*
 * Project I.G.I. (2000) - decompiled function 0040EF70
 *
 * Name      : HumanPlayer_WeaponFireRun
 * Module    : human
 * Signature : void HumanPlayer_WeaponFireRun(int32_t parameter1,int32_t parameter2)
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

void HumanPlayer_WeaponFireRun(int32_t parameter1,int32_t parameter2)
{
  uint32_t unsignedValue1;
  CodePointer *codePointer2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  int32_t stackIntegerValue_8;
  int32_t stackIntegerValue_4;

  unsignedValue3 = WeaponSlots_Get(parameter2 + 0x4c4,0);
  integerValue4 = Weapon_GetType(unsignedValue3);
  Weapon_GetAmmo(unsignedValue3,&stackIntegerValue_8);
  unsignedValue1 = *(uint32_t *)(parameter1 + 8);
  if (*(char *)(parameter2 + 0xd44) != '\0') {
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0;
    codePointer2 = (CodePointer *)**(uint32_t **)(parameter1 + 4);
    *(CodePointer **)(parameter1 + 0x14) = codePointer2;
    (*codePointer2)(parameter1,parameter2);
    return;
  }
  if (*(float *)(parameter2 + 0x1c8) == 0.0) {
    if ((((*(float *)(parameter2 + 0x1d0) != 0.0) || (stackIntegerValue_8 == 0)) && (stackIntegerValue_4 != 0)) &&
       (stackIntegerValue_8 < *(int32_t *)(integerValue4 + 0x648))) {
      HumanTaskViewReset(*(uint32_t *)(parameter2 + 0x4ec));
      *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
      *(uint32_t *)(parameter1 + 0x10) = 3;
      codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0xc);
      *(CodePointer **)(parameter1 + 0x14) = codePointer2;
      (*codePointer2)(parameter1,parameter2);
      return;
    }
  }
  else {
    if ((stackIntegerValue_8 == 0) && ((unsignedValue1 & 1) != 0)) {
      *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
      *(uint32_t *)(parameter1 + 0x10) = 0xc;
      codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x30);
      *(CodePointer **)(parameter1 + 0x14) = codePointer2;
      (*codePointer2)(parameter1,parameter2);
      return;
    }
    *(uint8_t *)(parameter2 + 0x4d1) = 1;
  }
  if (*(char *)(parameter2 + 0x4d3) != '\0') {
    HumanPlayer_SetWeaponAnim(parameter2,6);
  }
  if (((unsignedValue1 & 1) != 0) && ((unsignedValue1 & 0x200) == 0)) {
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 1;
    codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 4);
    *(CodePointer **)(parameter1 + 0x14) = codePointer2;
    (*codePointer2)(parameter1,parameter2);
  }
  return;
}
