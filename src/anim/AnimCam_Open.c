/*
 * Project I.G.I. (2000) - decompiled function 005284A0
 *
 * Name      : AnimCam_Open
 * Module    : anim
 * Signature : void AnimCam_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimCam_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_220 [216];
  uint8_t localValue_148 [4];
  uint8_t localValue_144 [4];
  uint8_t localValue_140 [4];
  uint8_t localValue_13c [4];
  uint8_t localValue_138 [4];
  uint8_t localValue_134 [4];
  uint8_t localValue_130 [4];
  uint8_t localValue_12c [4];
  uint8_t localValue_128 [4];
  uint8_t localValue_124 [292];

  unsignedValue1 = CamTask_OnEvent(0,0);
  unsignedValue1 = TaskType_Register(string_AnimCam_0054f410,0x220,unsignedValue1);
  globalData_0054f198 = (uint16_t)unsignedValue1;
  QTask_TriggerEvent(unsignedValue1,1,AnimCam_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054f198) & 0xFFFFULL))),2,AIGraph_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054f198) & 0xFFFFULL))),0,AnimCam_Create);
  unsignedValue1 = Param_GetTableEvent(AnimCam_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054f198) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(AIGraph_LoadParameters);
  QTask_RemoveEventCallback(globalData_0054f198,unsignedValue1);
  unsignedValue1 = Vehicle_GetControlEvent(AnimCam_Process);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054f198) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Vehicle_GetInputInfoEvent(RenderLight_Invoke7);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054f198) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Vehicle_GetStateSizeEvent(AnimCam_GetStateSize);
  QTask_RemoveEventCallback(globalData_0054f198,unsignedValue1);
  unsignedValue1 = Vehicle_GetSaveEvent(AnimCam_SaveState);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054f198) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Vehicle_GetLoadEvent(AnimCam_LoadState);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054f198) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Vehicle_GetKeysEvent(AnimCam_Update_00529AA0);
  QTask_RemoveEventCallback(globalData_0054f198,unsignedValue1);
  globalData_00a84388 = ParamTable_New(10);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a84388,localValue_220,localValue_148,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a84388,localValue_220,localValue_144,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a84388,localValue_220,localValue_140,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a84388,localValue_220,localValue_13c,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a84388,localValue_220,localValue_138,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a84388,localValue_220,localValue_134,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a84388,localValue_220,localValue_130,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a84388,localValue_220,localValue_12c,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a84388,localValue_220,localValue_128,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a84388,localValue_220,localValue_124,unsignedValue1);
  return;
}
