/*
 * Project I.G.I. (2000) - decompiled function 004E82C0
 *
 * Name      : TerraDraw_Init
 * Module    : misc
 * Signature : void TerraDraw_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void TerraDraw_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;

  unsignedValue1 = Task_GetRootType(0,0);
  globalData_0054d9a0 = TaskType_Register(string_TerraDrawTask_0054d9a4,0x24,unsignedValue1);
  unsignedValue1 = StatusScreen_GetEvent_004E7530(TerraDraw_Draw);
  QTask_TriggerEvent(globalData_0054d9a0,unsignedValue1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054d9a0) & 0xFFFFULL))),2,AIGraph_LoadParameters);
  return;
}
