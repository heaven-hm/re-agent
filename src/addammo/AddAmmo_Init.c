/*
 * Project I.G.I. (2000) - decompiled function 0046DB40
 *
 * Name      : AddAmmo_Init
 * Module    : addammo
 * Signature : void AddAmmo_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "addammo.h"

void AddAmmo_Init(void)
{
  uint32_t call_result;
  uint16_t handler_high_a;
  uint16_t handler_high_b;
  uint16_t handler_high_c;
  uint8_t param_name [36];
  uint8_t param_value_text [32];
  uint8_t param_value_int [4];

  call_result = Task_GetRootType(0,0);
  call_result = TaskType_New(string_AddAmmo_0053fe60,0x48,call_result);
  globalData_005be30c = (uint16_t)call_result;
  TaskType_SetHandler(call_result,0,AddAmmo_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(handler_high_a) << 16) | ((uint64_t)(globalData_005be30c) & 0xFFFFULL))),1,AddAmmo_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(handler_high_b) << 16) | ((uint64_t)(globalData_005be30c) & 0xFFFFULL))),2,Task_Nothing);
  call_result = Param_GetTableEvent(AddAmmo_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(handler_high_c) << 16) | ((uint64_t)(globalData_005be30c) & 0xFFFFULL))),call_result);
  call_result = Param_GetChangedEvent(AddAmmo_Changed);
  TaskType_SetHandler(globalData_005be30c,call_result);
  globalData_005be310 = ParamTable_New((int)(2));
  call_result = AmmoType_GetEnum();
  call_result = Param_EnumString32(7,call_result);
  ParamTable_Add(globalData_005be310,param_name,param_value_text,call_result);
  call_result = Param_Int16(7,0);
  ParamTable_Add(globalData_005be310,param_name,param_value_int,call_result);
  return;

}
