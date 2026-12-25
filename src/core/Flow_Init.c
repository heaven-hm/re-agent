/*
 * Project I.G.I. (2000) - decompiled function 00401FC0
 *
 * Name      : Flow_Init
 * Module    : core
 * Signature : uint32_t Flow_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Flow_Init(void)
{
  uint32_t rootType;

  /* Retail builds the task type from Task_GetRootType() with pool_count 0 and stores it at
     0x567C7C, registers slot 0 with Flow_CreateHandler, slot 1 with Flow_RunHandler and
     slot 2 with Flow_DeleteHandler, registers the FLOW_EVENT constants and registers
     Flow_RequestEvent as a script function with one argument. The decompiled body built the
     slot types from uninitialised host locals and passed the callback bare; the body now
     passes the 16-bit type global and igi_guest_function callbacks. */
  rootType = Task_GetRootType();
  rootType = TaskType_New(0x00536274u,0x54,rootType,0,0);
  globalData_00567c7c = (uint16_t)rootType;
  TaskType_SetHandler(rootType,0,(uint32_t)igi_guest_function("Flow_CreateHandler"));
  TaskType_SetHandler2(globalData_00567c7c,1,(uint32_t)igi_guest_function("Flow_RunHandler"));
  TaskType_SetHandler2(globalData_00567c7c,2,(uint32_t)igi_guest_function("Flow_DeleteHandler"));
  Script_RegisterConstant(string_FLOW_EVENT_QUIT_00536264, (int)(1));
  Script_RegisterConstant(string_FLOW_EVENT_INTRO_00536250, (int)(2));
  Script_RegisterConstant(string_FLOW_EVENT_MAINMENU_0053623c, (int)(3));
  Script_RegisterConstant(string_FLOW_EVENT_GAME_0053622c, (int)(4));
  Script_RegisterConstant(string_FLOW_EVENT_RESTART_GAME_00536214, (int)(5));
  Script_RegisterFunction((uint32_t)(uintptr_t)string_Flow_RequestEvent_00536200,(uint32_t)igi_guest_function("Flow_RequestEvent"),0,1);
  return 0;
}
