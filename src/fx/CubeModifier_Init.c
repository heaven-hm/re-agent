/*
 * Project I.G.I. (2000) - decompiled function 0052B3B0
 *
 * Name      : CubeModifier_Init
 * Module    : fx
 * Signature : void CubeModifier_Init(void)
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

void CubeModifier_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  int32_t integerValue2;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint32_t *unsignedPointer3;
  uint8_t localValue_178 [40];
  uint8_t localValue_150 [72];
  uint8_t localValue_108 [4];
  uint8_t localValue_104 [260];

  unsignedPointer3 = &globalData_00a843ac;
  for (integerValue2 = 100; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer3 = 0;
    unsignedPointer3 = unsignedPointer3 + 1;
  }
  unsignedValue1 = EditorRigidObj_OnEvent(0,0);
  unsignedValue1 = TaskType_Register(string_CubeModifier_0054f6b0,0x178,unsignedValue1);
  globalData_00a843a8 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,RenderLight_InvokeDataSymbolLoad);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a843a8) & 0xFFFFULL))),7,CubeModifier_GetInfo);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a843a8) & 0xFFFFULL))),2,CubeModifier_Delete);
  unsignedValue1 = Param_GetTableEvent(DiscardTerrainArea_Create);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a843a8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(CubeModifier_LoadParameters);
  QTask_RemoveEventCallback(globalData_00a843a8,unsignedValue1);
  globalData_00a843a4 = ParamTable_New(3);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_00a843a4,localValue_178,localValue_150,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a843a4,localValue_178,localValue_108,unsignedValue1);
  unsignedValue1 = Param_String256(7,0);
  Script_UndefinedParameterTy(globalData_00a843a4,localValue_178,localValue_104,unsignedValue1);
  return;
}
