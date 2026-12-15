/*
 * Project I.G.I. (2000) - decompiled function 0052B040
 *
 * Name      : EditHazeLayer_Init
 * Module    : misc
 * Signature : void EditHazeLayer_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void EditHazeLayer_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_88 [40];
  uint8_t localValue_60 [72];
  uint8_t localValue_18 [4];
  uint8_t localValue_14 [4];
  uint8_t localValue_10 [8];
  uint8_t localValue_8 [8];

  unsignedValue1 = EditorRigidObj_OnEvent(0,0);
  unsignedValue1 = TaskType_Register(string_EditHazinglayer_0054f6a0,0x88,unsignedValue1);
  globalData_00a84398 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,EditHazinglayer_Create);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a84398) & 0xFFFFULL))),7,0);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a84398) & 0xFFFFULL))),2,EditHazeLayer_Delete);
  unsignedValue1 = Param_GetTableEvent(RenderLight_Invoke4);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a84398) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(EditHazinglayer_LoadParameters);
  QTask_RemoveEventCallback(globalData_00a84398,unsignedValue1);
  unsignedValue1 = DynCubeObj_GetMaskVisibleEvent(DiscardTerrain_Prepare);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a84398) & 0xFFFFULL))),unsignedValue1);
  globalData_00a8439c = ParamTable_New(5);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_00a8439c,localValue_88,localValue_60,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a8439c,localValue_88,localValue_18,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_00a8439c,localValue_88,localValue_14,unsignedValue1);
  unsignedValue1 = Param_Real64(7,0);
  Script_UndefinedParameterTy(globalData_00a8439c,localValue_88,localValue_10,unsignedValue1);
  unsignedValue1 = Param_Real64(7,0);
  Script_UndefinedParameterTy(globalData_00a8439c,localValue_88,localValue_8,unsignedValue1);
  return;
}
