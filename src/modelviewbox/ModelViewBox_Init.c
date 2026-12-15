/*
 * Project I.G.I. (2000) - decompiled function 00422B40
 *
 * Name      : ModelViewBox_Init
 * Module    : modelviewbox
 * Signature : uint32_t ModelViewBox_Init(void)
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

uint32_t ModelViewBox_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint8_t local_c8 [40];
  uint8_t local_a0 [4];
  uint8_t local_9c [156];

  uVal1 = MenuWindow_GetType(0,0);
  uVal1 = TaskType_New(string_ModelViewBox_0053b858,200,uVal1);
  globalData_0053b854 = (uint16_t)uVal1;
  QTask_TriggerEvent(uVal1,1,MenuUI_InvokeGetUpdateCounter);
  uVal1 = Screen_GetDrawEvent(ModelViewBox_LoadParameters);
  QTask_TriggerEvent(globalData_0053b854,uVal1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053b854) & 0xFFFFULL))),2,ModelViewBox_Delete);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053b854) & 0xFFFFULL))),0,ModelViewBox_Create);
  uVal1 = Param_GetTableEvent(ModelViewBox_GetParams);
  QTask_RemoveEventCallback(globalData_0053b854,uVal1);
  uVal1 = Param_GetChangedEvent(ModelViewBox_Changed);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053b854) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetActivateEvent(ModelViewBox_Activate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053b854) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetDeactivateEvent(ModelViewBox_Deactivate);
  QTask_TriggerEvent(globalData_0053b854,uVal1);
  _globalData_0057bc30 = 0;
  _globalData_0057bc34 = 0x280;
  globalData_0057bc28 = ParamTable_New(2);
  uVal1 = Param_Int32(7,&globalData_0057bc30);
  ParamTable_Add(globalData_0057bc28,local_c8,local_a0,uVal1);
  uVal1 = Param_Int32(7,&globalData_0057bc30);
  ParamTable_Add(globalData_0057bc28,local_c8,local_9c,uVal1);
  return;
}
