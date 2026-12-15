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
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ControlsMenu_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;

  uVal1 = MenuWindow_GetType(0,0);
  uVal1 = TaskType_New(string_ControlsMenu_0053b8c0,0x364,uVal1);
  globalData_0053b874 = (uint16_t)uVal1;
  QTask_TriggerEvent(uVal1,1,ControlsMenu_Run);
  uVal1 = Screen_GetDrawEvent(ControlsMenu_Draw);
  QTask_TriggerEvent(globalData_0053b874,uVal1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053b874) & 0xFFFFULL))),2,ControlsMenu_Delete);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053b874) & 0xFFFFULL))),0,ControlsMenu_Process);
  uVal1 = Param_GetTableEvent(ControlsMenu_GetParams);
  QTask_RemoveEventCallback(globalData_0053b874,uVal1);
  uVal1 = Param_GetChangedEvent(ControlsMenu_Update);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053b874) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetActivateEvent(ControlsMenu_Activate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0053b874) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetDeactivateEvent(ControlsMenu_Deactivate);
  QTask_TriggerEvent(globalData_0053b874,uVal1);
  uVal1 = MenuWindow_GetLoadEvent(ControlsMenu_Load);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053b874) & 0xFFFFULL))),uVal1);
  uVal1 = MenuWindow_GetSaveEvent(ControlsMenu_Save);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0053b874) & 0xFFFFULL))),uVal1);
  Script_RegisterFunction(string_ControlsMenu_ConvertFloatFromOff_0053b89c,ControlsMenu_ConvertFloatFromOffset
                     ,0,1);
  Script_RegisterFunction(string_ControlsMenu_ConvertOffsetFromFl_0053b878,ControlsMenu_ConvertOffsetFromFloat
                     ,0,1);
  return;
}
