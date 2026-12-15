/*
 * Project I.G.I. (2000) - decompiled function 004230A0
 *
 * Name      : ControlsMenu_Init
 * Module    : menu
 * Signature : uint32_t ControlsMenu_Init(void)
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

uint32_t ControlsMenu_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;

  type = MenuWindow_GetType(0,0);
  type = TaskType_New(string_ControlsMenu_0053b8c0,0x364,type);
  globalData_0053b874 = (uint16_t)type;
  TaskType_SetHandler2(type,1,ControlsMenu_Run);
  type = Screen_GetDrawEvent(ControlsMenu_Draw);
  TaskType_SetHandler2(globalData_0053b874,type);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053b874) & 0xFFFFULL))),2,ControlsMenu_Delete);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053b874) & 0xFFFFULL))),0,ControlsMenu_Process);
  type = Param_GetTableEvent(ControlsMenu_GetParams);
  TaskType_SetHandler(globalData_0053b874,type);
  type = Param_GetChangedEvent(ControlsMenu_Changed);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053b874) & 0xFFFFULL))),type);
  type = Level_GetActivateEvent(ControlsMenu_Activate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0053b874) & 0xFFFFULL))),type);
  type = Level_GetDeactivateEvent(ControlsMenu_Deactivate);
  TaskType_SetHandler2(globalData_0053b874,type);
  type = MenuWindow_GetLoadEvent(ControlsMenu_Load);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053b874) & 0xFFFFULL))),type);
  type = MenuWindow_GetSaveEvent(ControlsMenu_Save);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0053b874) & 0xFFFFULL))),type);
  Script_RegisterFunction(string_ControlsMenu_ConvertFloatFromOff_0053b89c,ControlsMenu_ConvertFloatFromOffset
                     ,0,1);
  Script_RegisterFunction(string_ControlsMenu_ConvertOffsetFromFl_0053b878,ControlsMenu_ConvertOffsetFromFloat
                     ,0,1);
  return 0;
}
