/*
 * Project I.G.I. (2000) - decompiled function 004F1EE0
 *
 * Name      : Weapon_InitEvents
 * Module    : weapon
 * Signature : uint32_t Weapon_InitEvents(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t Weapon_InitEvents(void)
{
  globalData_00a76c02 = QTask_UnableToAllocateEven(0);
  globalData_00a76c03 = QTask_UnableToAllocateEven(0);
  globalData_00a76c09 = QTask_UnableToAllocateEven(0);
  globalData_00a76c00 = QTask_UnableToAllocateEven(0);
  globalData_00a76c01 = QTask_UnableToAllocateEven(0);
  globalData_00a76c10 = QTask_UnableToAllocateEven(0);
  globalData_00a76bfc = TaskEvent_Alloc2(0);
  globalData_00a76c04 = TaskEvent_Alloc2(0);
  globalData_00a76c08 = QTask_UnableToAllocateEven(0);
  return;
}
