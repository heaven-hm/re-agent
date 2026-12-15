/*
 * Project I.G.I. (2000) - decompiled function 00422B40
 *
 * Name      : ModelViewBox_Init
 * Module    : modelviewbox
 * Signature : void ModelViewBox_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "modelviewbox.h"

void ModelViewBox_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_c8 [40];
  uint8_t localValue_a0 [4];
  uint8_t localValue_9c [156];

  unsignedValue1 = MenuWindow_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_ModelViewBox_0053b858,200,unsignedValue1);
  globalData_0053b854 = (uint16_t)unsignedValue1;
  QTask_TriggerEvent(unsignedValue1,1,MenuUI_InvokeGetUpdateCounter);
  unsignedValue1 = StatusScreen_GetEvent_004E7530(ModelViewBox_LoadParameters);
  QTask_TriggerEvent(globalData_0053b854,unsignedValue1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b854) & 0xFFFFULL))),2,ModelViewBox_Setup);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b854) & 0xFFFFULL))),0,ModelViewBox_Process);
  unsignedValue1 = Param_GetTableEvent(ControlsMenu_SetState);
  QTask_RemoveEventCallback(globalData_0053b854,unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(ModelViewBox_Update);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b854) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetActivateEvent(ModelViewBox_Activate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b854) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(ModelViewBox_OnEvent);
  QTask_TriggerEvent(globalData_0053b854,unsignedValue1);
  _globalData_0057bc30 = 0;
  _globalData_0057bc34 = 0x280;
  globalData_0057bc28 = ParamTable_New(2);
  unsignedValue1 = Param_Int32(7,&globalData_0057bc30);
  Script_UndefinedParameterTy(globalData_0057bc28,localValue_c8,localValue_a0,unsignedValue1);
  unsignedValue1 = Param_Int32(7,&globalData_0057bc30);
  Script_UndefinedParameterTy(globalData_0057bc28,localValue_c8,localValue_9c,unsignedValue1);
  return;
}
