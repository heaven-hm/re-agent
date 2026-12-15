/*
 * Project I.G.I. (2000) - decompiled function 004230A0
 *
 * Name      : ControlsMenu_Init
 * Module    : menu
 * Signature : void ControlsMenu_Init(void)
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

void ControlsMenu_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = MenuWindow_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_ControlsMenu_0053b8c0,0x364,unsignedValue1);
  globalData_0053b874 = (uint16_t)unsignedValue1;
  QTask_TriggerEvent(unsignedValue1,1,ControlsMenu_LoadParameters);
  unsignedValue1 = StatusScreen_GetEvent_004E7530(ControlsMenu_Setup);
  QTask_TriggerEvent(globalData_0053b874,unsignedValue1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b874) & 0xFFFFULL))),2,ControlsMenu_Delete);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b874) & 0xFFFFULL))),0,ControlsMenu_Process);
  unsignedValue1 = Param_GetTableEvent(ControlsMenu_GetParams);
  QTask_RemoveEventCallback(globalData_0053b874,unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(ControlsMenu_Update);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b874) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetActivateEvent(ControlsMenu_OnEvent);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b874) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(ControlsMenu_Action);
  QTask_TriggerEvent(globalData_0053b874,unsignedValue1);
  unsignedValue1 = MenuWindow_GetLoadEvent(ControlsMenu_Cleanup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b874) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = MenuWindow_GetSaveEvent(ControlsMenu_InitOffsets);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b874) & 0xFFFFULL))),unsignedValue1);
  Game_DefineOptions(string_ControlsMenu_ConvertFloatFromOff_0053b89c,ControlsMenu_ConvertFloatFromOffset
                     ,0,1);
  Game_DefineOptions(string_ControlsMenu_ConvertOffsetFromFl_0053b878,ControlsMenu_ConvertOffsetFromFloat
                     ,0,1);
  return;
}
