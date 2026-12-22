/*
 * Project I.G.I. (2000) - decompiled function 00467700
 *
 * Name      : ComputerObject_Open
 * Module    : menu
 * Signature : void ComputerObject_Open(void)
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

void ComputerObject_Open(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;

  rootType = Task_GetRootType(0,0);
  rootType = TaskType_New(string_ComputerObject_0053f6c0,0x24,rootType);
  globalData_0053f580 = (uint16_t)rootType;
  TaskType_SetHandler(rootType,0,ComputerObject_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053f580) & 0xFFFFULL))),2,ComputerObject_Delete);
  rootType = Screen_GetDrawEvent(ComputerObject_Draw);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053f580) & 0xFFFFULL))),rootType);
  globalData_0053f582 = ComputerObject_GetEvent0();
  globalData_0053f583 = ComputerObject_GetEvent1();
  globalData_0053f584 = ComputerObject_GetEvent2();
  rootType = ComputerObject_GetEvent0();
  rootType = Vehicle_GetType(rootType);
  TaskType_SetHandler(rootType);
  rootType = ComputerObject_GetEvent2();
  rootType = RigidDynCubeObj_GetType(rootType);
  TaskType_SetHandler(rootType);
  Script_RegisterConstant((const char *)(uintptr_t)(string_MARKER_NONE_0053f6b4), (int)(0xffffffff));
  Script_RegisterConstant((const char *)(uintptr_t)(string_MARKER_BOX_0053f6a8), (int)(0));
  Script_RegisterConstant((const char *)(uintptr_t)(string_MARKER_COLOR_NONE_0053f694), (int)(0xffffffff));
  Script_RegisterConstant((const char *)(uintptr_t)(string_MARKER_COLOR_RED_0053f680), (int)(0));
  Script_RegisterConstant((const char *)(uintptr_t)(string_MARKER_COLOR_YELLOW_0053f66c), (int)(1));
  Script_RegisterConstant((const char *)(uintptr_t)(string_MARKER_COLOR_GREEN_0053f658), (int)(2));
  Script_RegisterConstant((const char *)(uintptr_t)(string_CMARKER_COLOR_BLUE_0053f643 + 1), (int)(4));
  return;

}
