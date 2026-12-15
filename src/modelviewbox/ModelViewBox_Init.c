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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "modelviewbox.h"

uint32_t ModelViewBox_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint8_t localVar_c8 [40];
  uint8_t localVar_a0 [4];
  uint8_t localVar_9c [156];

  type = MenuWindow_GetType(0,0);
  type = TaskType_New(string_ModelViewBox_0053b858,200,type);
  globalData_0053b854 = (uint16_t)type;
  TaskType_SetHandler2(type,1,MenuUI_InvokeGetUpdateCounter);
  type = Screen_GetDrawEvent(ModelViewBox_Draw);
  TaskType_SetHandler2(globalData_0053b854,type);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053b854) & 0xFFFFULL))),2,ModelViewBox_Delete);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053b854) & 0xFFFFULL))),0,ModelViewBox_Create);
  type = Param_GetTableEvent(ModelViewBox_GetParams);
  TaskType_SetHandler(globalData_0053b854,type);
  type = Param_GetChangedEvent(ModelViewBox_Changed);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053b854) & 0xFFFFULL))),type);
  type = Level_GetActivateEvent(ModelViewBox_Activate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053b854) & 0xFFFFULL))),type);
  type = Level_GetDeactivateEvent(ModelViewBox_Deactivate);
  TaskType_SetHandler2(globalData_0053b854,type);
  _globalData_0057bc30 = 0;
  _globalData_0057bc34 = 0x280;
  globalData_0057bc28 = ParamTable_New(2);
  type = Param_Int32(7,&globalData_0057bc30);
  ParamTable_Add(globalData_0057bc28,localVar_c8,localVar_a0,type);
  type = Param_Int32(7,&globalData_0057bc30);
  ParamTable_Add(globalData_0057bc28,localVar_c8,localVar_9c,type);
  return 0;
}
