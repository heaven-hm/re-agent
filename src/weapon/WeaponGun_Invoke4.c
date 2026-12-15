/*
 * Project I.G.I. (2000) - decompiled function 004784F0
 *
 * Name      : WeaponGun_Invoke4
 * Module    : weapon
 * Signature : void WeaponGun_Invoke4(uint32_t parameter1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void WeaponGun_Invoke4(uint32_t parameter1)
{
  uint32_t unsignedValue1;

  unsignedValue1 = Game_GetWorld(parameter1,0);
  DynCube_ListRemove(unsignedValue1);
  return;
}
