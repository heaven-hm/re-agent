/*
 * Project I.G.I. (2000) - decompiled function 004F7360
 *
 * Name      : RainObj_Open
 * Module    : fx
 * Signature : uint32_t RainObj_Open(void)
 * Evidence  : CFG gate PASS, structural score 0.944, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t RainObj_Open(void)
{
  int32_t iVal1;
  uint32_t * uPtr2;

  Unresolved_004A54A0();
  globalData_0054e2cc = TaskType_New();
  QTask_RemoveEventCallback();
  QTask_TriggerEvent();
  QTask_TriggerEvent();
  QTask_RemoveEventCallback();
  Param_GetChangedEvent();
  QTask_RemoveEventCallback();
  Param_GetTableEvent();
  QTask_RemoveEventCallback();
  QTask_RemoveEventCallback();
  globalData_00a76ccc = ParamTable_New();
  Param_ObjectPos();
  ParamTable_Add();
  Param_Real64();
  ParamTable_Add();
  Param_Real64();
  ParamTable_Add();
  Param_Real32();
  ParamTable_Add();
  Param_Real32();
  ParamTable_Add();
  Param_Real32();
  ParamTable_Add();
  Param_Real32();
  ParamTable_Add();
  Param_Real32();
  ParamTable_Add();
  Param_Real32();
  ParamTable_Add();
  Param_Bool8();
  ParamTable_Add();
  Param_VarString();
  ParamTable_Add();
  globalData_00a76c8c = Primitive_Register();
  Primitive_SetHandler();
  Random_Init();
  Timer_GetMs();
  Random_Seed();
  uPtr2 = &globalData_00a76ca4;
  for (iVal1 = 8; iVal1 != 0; iVal1 = iVal1 + -1) {
    *uPtr2 = 0;
    uPtr2 = uPtr2 + 1;
  }
  globalData_00a76c9c = 0;
  return;
}
