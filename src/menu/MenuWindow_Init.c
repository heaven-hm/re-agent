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
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuWindow_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = Task_GetRootType(0,0);
  unsignedValue1 = TaskType_New(string_MenuWindow_0053b9ec,0x54,unsignedValue1);
  globalData_0053b90c = (uint16_t)unsignedValue1;
  globalData_0053b910 = TaskEvent_Alloc2(unsignedValue1);
  globalData_0053b920 = QTask_UnableToAllocateEven(globalData_0053b90c);
  globalData_0053b921 = QTask_UnableToAllocateEven(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b90c) & 0xFFFFULL))));
  globalData_0053b914 = TaskEvent_Alloc2(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b90c) & 0xFFFFULL))));
  globalData_0053b918 = TaskEvent_Alloc2(globalData_0053b90c);
  globalData_0053b91c = TaskEvent_Alloc2(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b90c) & 0xFFFFULL))));
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b90c) & 0xFFFFULL))),0,MenuWindow_Create);
  unsignedValue1 = Param_GetChangedEvent(MenuWindow_Changed);
  QTask_RemoveEventCallback(globalData_0053b90c,unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b90c) & 0xFFFFULL))),globalData_0053b920,MenuWindow_Place);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b90c) & 0xFFFFULL))),globalData_0053b921,MenuWindow_GetSize);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b90c) & 0xFFFFULL))),2,Task_Nothing);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b90c) & 0xFFFFULL))),globalData_0053b910,MenuWindow_Arrange);
  unsignedValue1 = Screen_GetDrawEvent(MenuWindow_Draw);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b90c) & 0xFFFFULL))),unsignedValue1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b90c) & 0xFFFFULL))),1,SubLevel_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b90c) & 0xFFFFULL))),globalData_0053b914,MenuWindow_ForwardLoad);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b90c) & 0xFFFFULL))),globalData_0053b918,MenuUI_ProcessTypeWriterBox
                    );
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b90c) & 0xFFFFULL))),globalData_0053b91c,
                     MenuWindow_ForwardUpdateText);
  Script_RegisterConstant(string_LINEUPMODE_NONE_0053b9dc,0);
  Script_RegisterConstant(string_LINEUPMODE_VERT_TOP_0053b9c8,1);
  Script_RegisterConstant(string_LINEUPMODE_VERT_CENTRE_0053b9b0,2);
  Script_RegisterConstant(string_LINEUPMODE_VERT_BOTTOM_0053b998,3);
  Script_RegisterConstant(string_LINEUPMODE_VERT_FILLOUT_0053b980,7);
  Script_RegisterConstant(string_LINEUPMODE_HOR_LEFT_0053b96c,4);
  Script_RegisterConstant(string_LINEUPMODE_HOR_CENTRE_0053b954,5);
  Script_RegisterConstant(string_LINEUPMODE_HOR_RIGHT_0053b93c,6);
  Script_RegisterConstant(string_LINEUPMODE_HOR_FILLOUT_0053b924,8);
  return;
}
