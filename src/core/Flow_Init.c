/*
 * Project I.G.I. (2000) - decompiled function 00401FC0
 *
 * Name      : Flow_Init
 * Module    : core
 * Signature : uint32_t Flow_Init(void)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Flow_Init(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;

  rootType = Task_GetRootType(0,0);
  rootType = TaskType_New(&globalData_00536274,0x54,rootType);
  globalData_00567c7c = (uint16_t)rootType;
  TaskType_SetHandler(rootType,0,Flow_CreateHandler);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00567c7c) & 0xFFFFULL))),1,Flow_RunHandler);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00567c7c) & 0xFFFFULL))),2,Flow_DeleteHandler);
  Script_RegisterConstant((const char *)(uintptr_t)(string_FLOW_EVENT_QUIT_00536264), (int)(1));
  Script_RegisterConstant((const char *)(uintptr_t)(string_FLOW_EVENT_INTRO_00536250), (int)(2));
  Script_RegisterConstant((const char *)(uintptr_t)(string_FLOW_EVENT_MAINMENU_0053623c), (int)(3));
  Script_RegisterConstant((const char *)(uintptr_t)(string_FLOW_EVENT_GAME_0053622c), (int)(4));
  Script_RegisterConstant((const char *)(uintptr_t)(string_FLOW_EVENT_RESTART_GAME_00536214), (int)(5));
  Script_RegisterFunction(string_Flow_RequestEvent_00536200,Flow_RequestEvent,0,1);
  return 0;
}
