/*
 * Project I.G.I. (2000) - decompiled function 00488800
 *
 * Name      : EditVariable_Init
 * Module    : editvariable
 * Signature : void EditVariable_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editvariable.h"

void EditVariable_Init(void)
{
  uint32_t call_result;
  uint16_t handler_high_a;
  uint16_t handler_high_b;
  uint16_t handler_high_c;
  uint16_t handler_high_d;
  uint16_t handler_high_e;
  uint8_t param_name [32];
  uint8_t param_position [24];
  uint8_t param_text_a [80];
  uint8_t param_text_b [80];
  uint8_t param_value_int [8];

  call_result = EditorRigidObj_GetType(0,0);
  call_result = TaskType_New(string_EditVariable_005410d4,0xe0,call_result);
  globalData_005410d0 = (uint16_t)call_result;
  TaskType_SetHandler(call_result,0,EditVariable_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(handler_high_a) << 16) | ((uint64_t)(globalData_005410d0) & 0xFFFFULL))),1,EditVariable_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(handler_high_b) << 16) | ((uint64_t)(globalData_005410d0) & 0xFFFFULL))),2,EditVariable_Delete);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(handler_high_d) << 16) | ((uint64_t)(globalData_005410d0) & 0xFFFFULL))),3,Task_Nothing);
  call_result = Param_GetTableEvent(EditVariable_GetParams);
  TaskType_SetHandler(globalData_005410d0,call_result);
  call_result = Param_GetChangedEvent(EditVariable_Changed);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(handler_high_c) << 16) | ((uint64_t)(globalData_005410d0) & 0xFFFFULL))),call_result);
  call_result = Level_GetActivateEvent(EditVariable_Activate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(handler_high_e) << 16) | ((uint64_t)(globalData_005410d0) & 0xFFFFULL))),call_result);
  call_result = Level_GetDeactivateEvent(EditVariable_Deactivate);
  TaskType_SetHandler2(globalData_005410d0,call_result);
  globalData_005c8a9c = ParamTable_New((int)(4));
  call_result = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_005c8a9c,param_name,param_position,call_result);
  call_result = Param_Int32(7,0);
  ParamTable_Add(globalData_005c8a9c,param_name,param_value_int,call_result);
  call_result = Param_VarString(7,0);
  ParamTable_Add(globalData_005c8a9c,param_name,param_text_a,call_result);
  call_result = Param_VarString(7,0);
  ParamTable_Add(globalData_005c8a9c,param_name,param_text_b,call_result);
  return;

}
