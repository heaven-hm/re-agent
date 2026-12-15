/*
 * Project I.G.I. (2000) - decompiled function 00408720
 *
 * Name      : Weapon_HasAmmo
 * Module    : weapon
 * Signature : int32_t Weapon_HasAmmo(uint32_t task)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

int32_t Weapon_HasAmmo(uint32_t task)
{
  int32_t type;
  int32_t localVar_8;
  int32_t localVar_4;

  Weapon_GetAmmo(task,&localVar_8);
  if (localVar_8 + localVar_4 == 0) {
    type = Weapon_GetType(task);
    return (int32_t)*(char *)(type + 0x6dc);
  }
  return 1;
}
