/*
 * Project I.G.I. (2000) - decompiled function 0052B3B0
 *
 * Name      : CubeModifier_Init
 * Module    : fx
 * Signature : uint32_t CubeModifier_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t CubeModifier_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  int32_t intValue2;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint32_t * uintPtr3;
  uint8_t localVar_178 [40];
  uint8_t localVar_150 [72];
  uint8_t localVar_108 [4];
  uint8_t localVar_104 [260];

  uintPtr3 = &globalData_00a843ac;
  for (intValue2 = 100; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr3 = 0;
    uintPtr3 = uintPtr3 + 1;
  }
  type = EditorRigidObj_GetType(0,0);
  type = TaskType_New(string_CubeModifier_0054f6b0,0x178,type);
  globalData_00a843a8 = (uint16_t)type;
  TaskType_SetHandler(type,0,CubeModifier_Create);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a843a8) & 0xFFFFULL))),7,CubeModifier_GetInfo);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a843a8) & 0xFFFFULL))),2,CubeModifier_Delete);
  type = Param_GetTableEvent(CubeModifier_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a843a8) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(CubeModifier_Changed);
  TaskType_SetHandler(globalData_00a843a8,type);
  globalData_00a843a4 = ParamTable_New(3);
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_00a843a4,localVar_178,localVar_150,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_00a843a4,localVar_178,localVar_108,type);
  type = Param_String256(7,0);
  ParamTable_Add(globalData_00a843a4,localVar_178,localVar_104,type);
  return 0;
}
