/*
 * Project I.G.I. (2000) - decompiled function 00498AB0
 *
 * Name      : Rain_Init
 * Module    : fx
 * Signature : void Rain_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Rain_Init(void)
{
  uint16_t extraOutVar;
  uint32_t uintValue1;

  Random_Init((Random *)(uintptr_t)(&globalData_00c311d0));
  uintValue1 = TaskType_New(&globalData_00543c5c,0x56d0,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054875c) & 0xFFFFULL))),0,0);
  globalData_00c311c0 = (uint16_t)uintValue1;
  TaskType_SetHandler(uintValue1,4,Rain_Render);
  Direct3D_AddRestoreCallback(Rain_Restore);
  return;

}
