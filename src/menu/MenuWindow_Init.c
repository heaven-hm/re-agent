/*
 * Project I.G.I. (2000) - decompiled function 00423FC0
 *
 * Name      : MenuWindow_Init
 * Module    : menu
 * Signature : void MenuWindow_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuWindow_Init(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint16_t extraOutVar06;
  uint16_t extraOutVar07;
  uint16_t extraOutVar08;
  uint16_t extraOutVar09;
  uint16_t extraOutVar10;
  uint16_t extraOutVar11;

  rootType = Task_GetRootType(0,0);
  rootType = TaskType_New(string_MenuWindow_0053b9ec,0x54,rootType);
  globalData_0053b90c = (uint16_t)rootType;
  globalData_0053b910 = TaskEvent_Alloc2((uint16_t)(rootType));
  globalData_0053b920 = TaskEvent_Alloc(globalData_0053b90c);
  globalData_0053b921 = TaskEvent_Alloc(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053b90c) & 0xFFFFULL))));
  globalData_0053b914 = TaskEvent_Alloc2((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_0053b90c) & 0xFFFFULL)))));
  globalData_0053b918 = TaskEvent_Alloc2((uint16_t)(globalData_0053b90c));
  globalData_0053b91c = TaskEvent_Alloc2((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053b90c) & 0xFFFFULL)))));
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_0053b90c) & 0xFFFFULL))),0,MenuWindow_Create);
  rootType = Param_GetChangedEvent(MenuWindow_Changed);
  TaskType_SetHandler(globalData_0053b90c,rootType);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar08) << 16) | ((uint64_t)(globalData_0053b90c) & 0xFFFFULL))),globalData_0053b920,MenuWindow_Place);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0053b90c) & 0xFFFFULL))),globalData_0053b921,MenuWindow_GetSize);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar09) << 16) | ((uint64_t)(globalData_0053b90c) & 0xFFFFULL))),2,Task_Nothing);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0053b90c) & 0xFFFFULL))),globalData_0053b910,MenuWindow_Arrange);
  rootType = Screen_GetDrawEvent(MenuWindow_Draw);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar10) << 16) | ((uint64_t)(globalData_0053b90c) & 0xFFFFULL))),rootType);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053b90c) & 0xFFFFULL))),1,SubLevel_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar11) << 16) | ((uint64_t)(globalData_0053b90c) & 0xFFFFULL))),globalData_0053b914,MenuWindow_ForwardLoad);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0053b90c) & 0xFFFFULL))),globalData_0053b918,MenuWindow_ForwardSave
                    );
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053b90c) & 0xFFFFULL))),globalData_0053b91c,
                     MenuWindow_ForwardUpdateText);
  Script_RegisterConstant((const char *)(uintptr_t)(string_LINEUPMODE_NONE_0053b9dc), (int)(0));
  Script_RegisterConstant((const char *)(uintptr_t)(string_LINEUPMODE_VERT_TOP_0053b9c8), (int)(1));
  Script_RegisterConstant((const char *)(uintptr_t)(string_LINEUPMODE_VERT_CENTRE_0053b9b0), (int)(2));
  Script_RegisterConstant((const char *)(uintptr_t)(string_LINEUPMODE_VERT_BOTTOM_0053b998), (int)(3));
  Script_RegisterConstant((const char *)(uintptr_t)(string_LINEUPMODE_VERT_FILLOUT_0053b980), (int)(7));
  Script_RegisterConstant((const char *)(uintptr_t)(string_LINEUPMODE_HOR_LEFT_0053b96c), (int)(4));
  Script_RegisterConstant((const char *)(uintptr_t)(string_LINEUPMODE_HOR_CENTRE_0053b954), (int)(5));
  Script_RegisterConstant((const char *)(uintptr_t)(string_LINEUPMODE_HOR_RIGHT_0053b93c), (int)(6));
  Script_RegisterConstant((const char *)(uintptr_t)(string_LINEUPMODE_HOR_FILLOUT_0053b924), (int)(8));
  return;

}
