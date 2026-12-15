/*
 * Project I.G.I. (2000) - decompiled function 0052C0C0
 *
 * Name      : DiscardTerrain_Init
 * Module    : discardterrain
 * Signature : void DiscardTerrain_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "discardterrain.h"

void DiscardTerrain_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_158 [240];
  uint8_t localValue_68 [96];
  uint8_t localValue_8 [8];

  unsignedValue1 = EditorRigidObj_OnEvent(0,0);
  unsignedValue1 = TaskType_Register(string_DiscardTerrain_0054f6d4,0x158,unsignedValue1);
  globalData_00a8454c = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,DiscardTerrain_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a8454c) & 0xFFFFULL))),4,DiscardTerrain_Draw);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a8454c) & 0xFFFFULL))),0xf,DiscardTerrain_Visit);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a8454c) & 0xFFFFULL))),7,DiscardTerrain_GetInfo);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a8454c) & 0xFFFFULL))),2,VehiclePhysics_Invoke9);
  unsignedValue1 = Param_GetTableEvent(DiscardTerrain_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a8454c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(DiscardTerrain_Setup);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a8454c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = DynCubeObj_GetMaskVisibleEvent(DiscardTerrain_Prepare);
  QTask_RemoveEventCallback(globalData_00a8454c,unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a8454c) & 0xFFFFULL))),0xb,DiscardTerrain_CollQuery);
  unsignedValue1 = World_GetEvent1(DiscardTerrain_WorldRemove);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a8454c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = World_GetEvent0(DiscardTerrain_Process);
  QTask_RemoveEventCallback(globalData_00a8454c,unsignedValue1);
  unsignedValue1 = QCube_GetNearClipEvent(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a8454c) & 0xFFFFULL))),unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a8454c) & 0xFFFFULL))),9,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a8454c) & 0xFFFFULL))),8,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a8454c) & 0xFFFFULL))),10,0);
  globalData_00a84550 = ParamTable_New(2);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_00a84550,localValue_158,localValue_68,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a84550,localValue_158,localValue_8,unsignedValue1);
  return;
}
