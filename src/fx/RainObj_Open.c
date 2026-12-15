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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t RainObj_Open(void)
{
  int32_t intValue1;
  uint32_t * uintPtr2;

  Unresolved_004A54A0();
  globalData_0054e2cc = TaskType_New();
  TaskType_SetHandler();
  TaskType_SetHandler2();
  TaskType_SetHandler2();
  TaskType_SetHandler();
  Param_GetChangedEvent();
  TaskType_SetHandler();
  Param_GetTableEvent();
  TaskType_SetHandler();
  TaskType_SetHandler();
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
  uintPtr2 = &globalData_00a76ca4;
  for (intValue1 = 8; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr2 = 0;
    uintPtr2 = uintPtr2 + 1;
  }
  globalData_00a76c9c = 0;
  return 0;
}
