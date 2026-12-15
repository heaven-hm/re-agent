/*
 * Project I.G.I. (2000) - decompiled function 00401FC0
 *
 * Name      : Flow_Init
 * Module    : core
 * Signature : void Flow_Init(void)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Flow_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = Task_GetRootType(0,0);
  unsignedValue1 = TaskType_New(&globalData_00536274,0x54,unsignedValue1);
  globalData_00567c7c = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,QTask_ProcessLOCALconfigqsc);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00567c7c) & 0xFFFFULL))),1,Flow_RunHandler);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00567c7c) & 0xFFFFULL))),2,Flow_DeleteHandler);
  Script_RegisterConstant(string_FLOW_EVENT_QUIT_00536264,1);
  Script_RegisterConstant(string_FLOW_EVENT_INTRO_00536250,2);
  Script_RegisterConstant(string_FLOW_EVENT_MAINMENU_0053623c,3);
  Script_RegisterConstant(string_FLOW_EVENT_GAME_0053622c,4);
  Script_RegisterConstant(string_FLOW_EVENT_RESTART_GAME_00536214,5);
  Script_RegisterFunction(string_Flow_RequestEvent_00536200,Flow_RequestEvent,0,1);
  return;
}
