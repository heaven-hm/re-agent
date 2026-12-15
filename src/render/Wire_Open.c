/*
 * Project I.G.I. (2000) - decompiled function 0043EFF0
 *
 * Name      : Wire_Open
 * Module    : render
 * Signature : void Wire_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Wire_Open(void)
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
  uint8_t localValue_138 [240];
  uint8_t localValue_48 [24];
  uint8_t localValue_30 [24];
  uint8_t localValue_18 [24];

  unsignedValue1 = RigidDynCubeObj_GetType(0,0);
  unsignedValue1 = TaskType_Register(&globalData_0053c4dc,0x138,unsignedValue1);
  globalData_0057c144 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,Wire_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c144) & 0xFFFFULL))),1,Wire_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c144) & 0xFFFFULL))),2,Wire_Setup);
  unsignedValue1 = Param_GetTableEvent(Wire_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c144) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(Wire_Process);
  QTask_RemoveEventCallback(globalData_0057c144,unsignedValue1);
  unsignedValue1 = Game_GetEvent2(Wire_Update);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c144) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent3(Wire_GetUseKind);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c144) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent4(ExplosionObj_Invoke9);
  QTask_RemoveEventCallback(globalData_0057c144,unsignedValue1);
  unsignedValue1 = Game_GetEvent6(Wire_DrawIcon);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c144) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent8(Human_Create);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c144) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetActivateEvent(Wire_OnEvent);
  QTask_TriggerEvent(globalData_0057c144,unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(Wire_Action);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c144) & 0xFFFFULL))),unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c144) & 0xFFFFULL))),8,0);
  unsignedValue1 = BulletHole_GetEvent(0);
  QTask_RemoveEventCallback(globalData_0057c144,unsignedValue1);
  globalData_0057c148 = ParamTable_New(3);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_0057c148,localValue_138,localValue_48,unsignedValue1);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_0057c148,localValue_138,localValue_30,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_0057c148,localValue_138,localValue_18,unsignedValue1);
  return;
}
