/*
 * Project I.G.I. (2000) - decompiled function 00478540
 *
 * Name      : Gun_CreateHandler
 * Module    : weapon
 * Signature : void Gun_CreateHandler(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gun_CreateHandler(int32_t parameter1)
{
  uint32_t unsignedValue1;

  unsignedValue1 = Qtask_GetList(parameter1);
  DynObj_QtasklistIsFull(unsignedValue1);
  unsignedValue1 = Game_GetWorld(parameter1,0);
  RigidDynCubeObj_Init_004C5710(unsignedValue1);
  *(uint8_t *)(parameter1 + 0xf1) = 1;
  *(uint32_t *)(parameter1 + 0x100) = 0;
  *(uint16_t *)(parameter1 + 0x124) = 0;
  *(uint8_t *)(parameter1 + 0x104) = 0;
  Gun_Reset(parameter1);
  *(uint8_t *)(parameter1 + 0xfc) = 0;
  *(uint32_t *)(parameter1 + 0x144) = 0xfffffffe;
  *(uint32_t *)(parameter1 + 0x138) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0x194) = 0;
  *(uint32_t *)(parameter1 + 400) = 0;
  *(uint32_t *)(parameter1 + 0x128) = 0;
  *(uint32_t *)(parameter1 + 300) = 0;
  unsignedValue1 = Script_FormatString(parameter1,*(uint32_t *)(parameter1 + 0x14));
  unsignedValue1 = GunShot_New(unsignedValue1);
  unsignedValue1 = TaskRef_Add(unsignedValue1);
  *(uint32_t *)(parameter1 + 0x130) = unsignedValue1;
  unsignedValue1 = CarGun_Create(0,parameter1);
  *(uint32_t *)(parameter1 + 0xe8) = unsignedValue1;
  return;
}
