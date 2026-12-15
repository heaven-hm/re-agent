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
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t CubeModifier_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  int32_t iVal2;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint32_t * uPtr3;
  uint8_t local_178 [40];
  uint8_t local_150 [72];
  uint8_t local_108 [4];
  uint8_t local_104 [260];

  uPtr3 = &globalData_00a843ac;
  for (iVal2 = 100; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr3 = 0;
    uPtr3 = uPtr3 + 1;
  }
  uVal1 = EditorRigidObj_GetType(0,0);
  uVal1 = TaskType_New(string_CubeModifier_0054f6b0,0x178,uVal1);
  globalData_00a843a8 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,CubeModifier_Create);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a843a8) & 0xFFFFULL))),7,CubeModifier_GetInfo);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a843a8) & 0xFFFFULL))),2,CubeModifier_Delete);
  uVal1 = Param_GetTableEvent(CubeModifier_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a843a8) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(CubeModifier_Changed);
  QTask_RemoveEventCallback(globalData_00a843a8,uVal1);
  globalData_00a843a4 = ParamTable_New(3);
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_00a843a4,local_178,local_150,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00a843a4,local_178,local_108,uVal1);
  uVal1 = Param_String256(7,0);
  ParamTable_Add(globalData_00a843a4,local_178,local_104,uVal1);
  return;
}
