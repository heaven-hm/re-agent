/*
 * Project I.G.I. (2000) - decompiled function 00485330
 *
 * Name      : StatusMessage_Init
 * Module    : menu
 * Signature : void StatusMessage_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void StatusMessage_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_1e0 [32];
  uint8_t localValue_1c0 [24];
  uint8_t localValue_1a8 [40];
  uint8_t localValue_180 [80];
  uint8_t localValue_130 [4];
  uint8_t localValue_12c [256];
  uint8_t localValue_2c [16];
  uint8_t localValue_1c [2];
  uint8_t localValue_1a [18];
  uint8_t localValue_8 [8];

  unsignedValue1 = EditorRigidObj_OnEvent(0,0);
  unsignedValue1 = TaskType_Register(string_StatusMessage_00540a90,0x1e0,unsignedValue1);
  globalData_00540a8c = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,StatusMessage_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00540a8c) & 0xFFFFULL))),1,StatusMessage_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00540a8c) & 0xFFFFULL))),2,StatusMessage_Setup);
  unsignedValue1 = Param_GetTableEvent(CombatState_InvokeIsexists);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00540a8c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(StatusMessage_Enqueue);
  QTask_RemoveEventCallback(globalData_00540a8c,unsignedValue1);
  unsignedValue1 = Level_GetActivateEvent(StatusMessage_Activate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00540a8c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(StatusMessage_Deactivate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00540a8c) & 0xFFFFULL))),unsignedValue1);
  _globalData_005c8a34 = 0x42c80000;
  _globalData_005c8a30 = 0;
  globalData_005c8a38 = ParamTable_New(9);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_005c8a38,localValue_1e0,localValue_1c0,unsignedValue1);
  unsignedValue1 = Param_Real32x9(7,0);
  Script_UndefinedParameterTy(globalData_005c8a38,localValue_1e0,localValue_1a8,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_005c8a38,localValue_1e0,localValue_180,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_005c8a38,localValue_1e0,localValue_130,unsignedValue1);
  unsignedValue1 = Param_String256(7,0);
  Script_UndefinedParameterTy(globalData_005c8a38,localValue_1e0,localValue_12c,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_005c8a38,localValue_1e0,localValue_2c,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_005c8a38,localValue_1e0,localValue_1c,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_005c8a38,localValue_1e0,localValue_1a,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_005c8a30);
  Script_UndefinedParameterTy(globalData_005c8a38,localValue_1e0,localValue_8,unsignedValue1);
  return;
}
