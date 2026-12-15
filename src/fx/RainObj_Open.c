/*
 * Project I.G.I. (2000) - decompiled function 004F7360
 *
 * Name      : RainObj_Open
 * Module    : fx
 * Signature : void RainObj_Open(void)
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

void RainObj_Open(void)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;

  Unresolved_004A54A0();
  globalData_0054e2cc = TaskType_Register();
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
  Script_UndefinedParameterTy();
  Param_Real64();
  Script_UndefinedParameterTy();
  Param_Real64();
  Script_UndefinedParameterTy();
  Param_Real32();
  Script_UndefinedParameterTy();
  Param_Real32();
  Script_UndefinedParameterTy();
  Param_Real32();
  Script_UndefinedParameterTy();
  Param_Real32();
  Script_UndefinedParameterTy();
  Param_Real32();
  Script_UndefinedParameterTy();
  Param_Real32();
  Script_UndefinedParameterTy();
  Param_Bool8();
  Script_UndefinedParameterTy();
  Param_VarString();
  Script_UndefinedParameterTy();
  globalData_00a76c8c = Primitive_Register();
  Primitive_SetHandler();
  Random_Init();
  Timer_Now();
  Random_Seed();
  unsignedPointer2 = &globalData_00a76ca4;
  for (integerValue1 = 8; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *unsignedPointer2 = 0;
    unsignedPointer2 = unsignedPointer2 + 1;
  }
  globalData_00a76c9c = 0;
  return;
}
