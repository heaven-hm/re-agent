/*
 * Project I.G.I. (2000) - decompiled function 004663D0
 *
 * Name      : ComputerStartup_Open
 * Module    : menu
 * Signature : void ComputerStartup_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerStartup_Open(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;

  rootType = Task_GetRootType(0,0);
  globalData_0053f520 = TaskType_New(string_ComputerStartup_0053f540,0x90,rootType);
  rootType = Screen_GetDrawEvent(ComputerStartup_Draw);
  TaskType_SetHandler2(globalData_0053f520,rootType);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053f520) & 0xFFFFULL))),1,ComputerStartup_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053f520) & 0xFFFFULL))),2,ComputerStartup_Delete);
  globalData_005bdc54 = RenderMode_CreateMethod((const char *)(uintptr_t)(string_ComputerStartup_0053f540));
  rootType = Direct3D_GetRenderMode();
  RenderMode_SetMethod(rootType);
  globalData_005bdc50 = Primitive_Register((const char *)(uintptr_t)(string_ComputerStartup_0053f540));
  Primitive_SetHandler((int)(globalData_005bdc50), (void *)(uintptr_t)(ComputerStartup_SortDraw));
  return;

}
