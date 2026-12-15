/*
 * Project I.G.I. (2000) - decompiled function 004E82C0
 *
 * Name      : TerraDraw_Init
 * Module    : misc
 * Signature : uint32_t TerraDraw_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t TerraDraw_Init(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;

  rootType = Task_GetRootType(0,0);
  globalData_0054d9a0 = TaskType_New(string_TerraDrawTask_0054d9a4,0x24,rootType);
  rootType = Screen_GetDrawEvent(TerraDraw_Draw);
  TaskType_SetHandler2(globalData_0054d9a0,rootType);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054d9a0) & 0xFFFFULL))),2,Task_Nothing);
  return 0;
}
