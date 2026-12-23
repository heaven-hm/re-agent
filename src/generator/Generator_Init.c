/*
 * Project I.G.I. (2000) - decompiled function 0043B2F0
 *
 * Name      : Generator_Init
 * Module    : generator
 * Signature : void Generator_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "generator.h"

void Generator_Init(void)
{
  uint32_t call_result;
  uint16_t handler_high_a;
  uint16_t handler_high_b;
  uint16_t handler_high_c;
  uint16_t handler_high_d;
  uint16_t handler_high_e;
  uint8_t param_name [576];
  uint8_t param_value_text [80];
  uint8_t param_value_text_a [16];
  uint8_t param_value_text_b [16];
  uint8_t param_value_real [4];
  uint8_t param_value_flag [12];

  call_result = ExplodeObject_GetType(0,0);
  call_result = TaskType_New(string_Generator_0053c300,0x2c0,call_result);
  globalData_0053c2fc = (uint16_t)call_result;
  TaskType_SetHandler(call_result,0,Generator_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(handler_high_a) << 16) | ((uint64_t)(globalData_0053c2fc) & 0xFFFFULL))),1,Generator_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(handler_high_b) << 16) | ((uint64_t)(globalData_0053c2fc) & 0xFFFFULL))),2,Generator_Delete);
  call_result = Param_GetTableEvent(Generator_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(handler_high_d) << 16) | ((uint64_t)(globalData_0053c2fc) & 0xFFFFULL))),call_result);
  call_result = Param_GetChangedEvent(Generator_Changed);
  TaskType_SetHandler(globalData_0053c2fc,call_result);
  call_result = Level_GetActivateEvent(Generator_Activate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(handler_high_c) << 16) | ((uint64_t)(globalData_0053c2fc) & 0xFFFFULL))),call_result);
  call_result = Level_GetDeactivateEvent(Generator_Deactivate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(handler_high_e) << 16) | ((uint64_t)(globalData_0053c2fc) & 0xFFFFULL))),call_result);
  call_result = ExplodeObject_GetParams();
  globalData_0057bf3c = ParamTable_Extend((ParamTable *)(uintptr_t)((ParamTable *)(call_result)), (int)((int)0));
  call_result = Param_String16(7,0);
  ParamTable_Add(globalData_0057bf3c,param_name,param_value_text_a,call_result);
  call_result = Param_String16(7,0);
  ParamTable_Add(globalData_0057bf3c,param_name,param_value_text_b,call_result);
  call_result = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bf3c,param_name,param_value_text,call_result);
  call_result = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057bf3c,param_name,param_value_flag,call_result);
  call_result = Param_Real32(7,0);
  ParamTable_Add(globalData_0057bf3c,param_name,param_value_real,call_result);
  return;

}
