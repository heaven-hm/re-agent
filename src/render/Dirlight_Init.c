/*
 * Project I.G.I. (2000) - decompiled function 00526EE0
 *
 * Name      : Dirlight_Init
 * Module    : render
 * Signature : void Dirlight_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Dirlight_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_b8 [32];
  uint8_t localValue_98 [4];
  uint8_t localValue_94 [16];
  uint8_t localValue_84 [12];
  uint8_t localValue_78 [12];
  uint8_t localValue_6c [8];
  uint8_t localValue_64 [76];
  uint8_t localValue_18;
  uint8_t localValue_17 [3];
  uint8_t localValue_14 [20];

  unsignedValue1 = Task_GetRootType(0,0);
  globalData_00a83d34 = TaskType_Register(string_Dirlight_0054f0e8,100,unsignedValue1);
  unsignedValue1 = Task_GetRootType(0,0);
  globalData_00a83d4c = TaskType_Register(string_DirlightKeyframe_0054f0d4,0x54,unsignedValue1);
  QTask_RemoveEventCallback(globalData_00a83d34,0,Dirlight_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83d34) & 0xFFFFULL))),1,AIGraph_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83d34) & 0xFFFFULL))),2,Dirlight_Setup);
  unsignedValue1 = Param_GetTableEvent(Dirlight_GetParams);
  QTask_RemoveEventCallback(globalData_00a83d34,unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(Dirlight_Process);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83d34) & 0xFFFFULL))),unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83d4c) & 0xFFFFULL))),0,DirlightKeyframe_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83d4c) & 0xFFFFULL))),2,RenderLight_Invoke2);
  unsignedValue1 = Param_GetTableEvent(DirlightKeyframe_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83d4c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(RenderLight_Invoke12);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83d4c) & 0xFFFFULL))),unsignedValue1);
  globalData_00a83d30 = ParamTable_New(4);
  globalData_00a83d48 = ParamTable_New(6);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_00a83d30,localValue_64,&localValue_18,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_00a83d30,localValue_64,localValue_17,unsignedValue1);
  unsignedValue1 = Param_Range0100();
  unsignedValue1 = Param_Real32(7,unsignedValue1);
  Script_UndefinedParameterTy(globalData_00a83d30,localValue_64,localValue_14,unsignedValue1);
  unsignedValue1 = Param_Angle(7,0);
  Script_UndefinedParameterTy(globalData_00a83d48,localValue_b8,localValue_98,unsignedValue1);
  unsignedValue1 = Param_Angle(7,0);
  Script_UndefinedParameterTy(globalData_00a83d48,localValue_b8,localValue_94,unsignedValue1);
  unsignedValue1 = Param_RGB(7,0);
  Script_UndefinedParameterTy(globalData_00a83d48,localValue_b8,localValue_84,unsignedValue1);
  unsignedValue1 = Param_RGB(7,0);
  Script_UndefinedParameterTy(globalData_00a83d48,localValue_b8,localValue_78,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_00a83d48,localValue_b8,localValue_6c,unsignedValue1);
  Pool_Init(&globalData_00ba1e00,4,3,4);
  Random_Init(&globalData_00a83d38);
  Viewport_AddCallback(AIGraph_LoadParameters);
  return;
}
