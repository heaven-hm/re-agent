/*
 * Project I.G.I. (2000) - decompiled function 0047CF20
 *
 * Name      : Ammo_Init
 * Module    : weapon
 * Signature : void Ammo_Init(void)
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

void Ammo_Init(void)
{
  ParamEnum_Init(((ParamEnum *)igi_ptr((uintptr_t)((&globalData_005c10f0)))));
  ParamEnum_AddConstants(((ParamEnum *)igi_ptr((uintptr_t)((&globalData_005c10f0)))), ((const char *)igi_ptr((uintptr_t)((string_AMMO_ID_005408ec)))));
  globalData_005c10e8 = TaskEvent_Alloc(0);
  return;

}
