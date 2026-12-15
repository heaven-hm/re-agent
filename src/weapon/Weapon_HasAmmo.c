/*
 * Project I.G.I. (2000) - decompiled function 00408720
 *
 * Name      : Weapon_HasAmmo
 * Module    : weapon
 * Signature : int32_t Weapon_HasAmmo(uint32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

int32_t Weapon_HasAmmo(uint32_t arg1)
{
  int32_t iVal1;
  int32_t local_8;
  int32_t local_4;

  Weapon_GetAmmo(arg1,&local_8);
  if (local_8 + local_4 == 0) {
    iVal1 = Weapon_GetType(arg1);
    return (int32_t)*(char *)(iVal1 + 0x6dc);
  }
  return 1;
}
