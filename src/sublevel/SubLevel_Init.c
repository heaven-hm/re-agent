/*
 * Project I.G.I. (2000) - decompiled function 00488620
 *
 * Name      : SubLevel_Init
 * Module    : sublevel
 * Signature : void SubLevel_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sublevel.h"

void SubLevel_Init(void)
{
  uint32_t call_result;
  uint16_t handler_high_a;
  uint16_t handler_high_b;
  uint16_t handler_high_c;
  uint8_t param_name [32];
  uint8_t param_value_text [256];

  call_result = Task_GetRootType(0,0);
  call_result = TaskType_New(string_SubLevel_005410c4,0x120,call_result);
  globalData_005c8a90 = (uint16_t)call_result;
  TaskType_SetHandler(call_result,0,SubLevel_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(handler_high_a) << 16) | ((uint64_t)(globalData_005c8a90) & 0xFFFFULL))),1,SubLevel_Run);
  call_result = RigidDynCubeObj_GetEvent2(MagicObjContainer_Event);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(handler_high_b) << 16) | ((uint64_t)(globalData_005c8a90) & 0xFFFFULL))),call_result);
  call_result = Param_GetTableEvent(SubLevel_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(handler_high_c) << 16) | ((uint64_t)(globalData_005c8a90) & 0xFFFFULL))),call_result);
  call_result = Param_GetChangedEvent(SubLevel_Load);
  TaskType_SetHandler(globalData_005c8a90,call_result);
  globalData_005c8a94 = ParamTable_New((int)(1));
  call_result = Param_String256(7,0);
  ParamTable_Add(globalData_005c8a94,param_name,param_value_text,call_result);
  return;

}
