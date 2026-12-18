/*
 * Project I.G.I. (2000) - decompiled function 004F1EE0
 *
 * Name      : Weapon_InitEvents
 * Module    : weapon
 * Signature : void Weapon_InitEvents(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Weapon_InitEvents(void)
{
  rt_native_method_enter(0x004F1EE0u, "Weapon_InitEvents", 0u);
  globalData_00a76c02 = TaskEvent_Alloc(0);
  globalData_00a76c03 = TaskEvent_Alloc(0);
  globalData_00a76c09 = TaskEvent_Alloc(0);
  globalData_00a76c00 = TaskEvent_Alloc(0);
  globalData_00a76c01 = TaskEvent_Alloc(0);
  globalData_00a76c10 = TaskEvent_Alloc(0);
  globalData_00a76bfc = TaskEvent_Alloc2((uint16_t)(0));
  globalData_00a76c04 = TaskEvent_Alloc2((uint16_t)(0));
  globalData_00a76c08 = TaskEvent_Alloc(0);
  return;

}
