/*
 * Project I.G.I. (2000) - decompiled function 00478290
 *
 * Name      : Gun_Cleanup
 * Module    : weapon
 * Signature : void Gun_Cleanup(int32_t parameter1)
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

void Gun_Cleanup(int32_t parameter1)
{
  uint32_t unsignedValue1;

  unsignedValue1 = Game_GetWorld(parameter1,0);
  RigidDynCubeObj_Init_004C5710(unsignedValue1);
  *(uint32_t *)(parameter1 + 0xec) = 0;
  unsignedValue1 = Game_GetWorld(parameter1,0);
  DynCube_ListAdd(unsignedValue1);
  return;
}
