/*
 * Project I.G.I. (2000) - decompiled function 0051FEF0
 *
 * Name      : NoiseQTask_Init
 * Module    : noiseqtask
 * Signature : void NoiseQTask_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "noiseqtask.h"

void NoiseQTask_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_130 [32];
  uint8_t localValue_110 [24];
  uint8_t localValue_f8 [80];
  uint8_t localValue_a8 [8];
  uint8_t localValue_a0 [8];
  uint8_t localValue_98 [8];
  uint8_t localValue_90 [8];
  uint8_t localValue_88 [8];
  uint8_t localValue_80 [8];
  uint8_t localValue_78 [4];
  uint8_t localValue_74 [4];
  uint8_t localValue_70 [8];
  uint8_t localValue_68 [8];
  uint8_t localValue_60 [8];
  uint8_t localValue_58 [88];

  unsignedValue1 = EditorRigidObj_OnEvent(0,0);
  unsignedValue1 = TaskType_Register(string_NoiseQTask_0054f004,0x130,unsignedValue1);
  _globalData_00a83838 = ((uint32_t)(((uint64_t)(globalData_00a83838_2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,NoiseQTask_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83838) & 0xFFFFULL))),1,NoiseQTask_Setup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83838) & 0xFFFFULL))),2,NoiseQTask_Process);
  unsignedValue1 = Param_GetTableEvent(NoiseQTask_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83838) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(NoiseQTask_Changed);
  QTask_RemoveEventCallback(_globalData_00a83838 & 0xffff,unsignedValue1);
  unsignedValue1 = Level_GetActivateEvent(NoiseQTask_Update);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83838) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(NoiseQTask_OnEvent);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83838) & 0xFFFFULL))),unsignedValue1);
  globalData_00a8383c = ParamTable_New(0x14);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_00a8383c,localValue_130,localValue_110,unsignedValue1);
  unsignedValue1 = Param_Real32x9(7,0);
  Script_UndefinedParameterTy(globalData_00a8383c,localValue_130,localValue_f8,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_00a8383c,localValue_130,localValue_58,unsignedValue1);
  unsignedValue1 = Param_Real64(7,0);
  Script_UndefinedParameterTy(globalData_00a8383c,localValue_130,localValue_a8,unsignedValue1);
  unsignedValue1 = Param_Real64(7,0);
  Script_UndefinedParameterTy(globalData_00a8383c,localValue_130,localValue_a0,unsignedValue1);
  unsignedValue1 = Param_Real64(7,0);
  Script_UndefinedParameterTy(globalData_00a8383c,localValue_130,localValue_98,unsignedValue1);
  unsignedValue1 = Param_Real64(7,0);
  Script_UndefinedParameterTy(globalData_00a8383c,localValue_130,localValue_90,unsignedValue1);
  unsignedValue1 = Param_Real64(7,0);
  Script_UndefinedParameterTy(globalData_00a8383c,localValue_130,localValue_88,unsignedValue1);
  unsignedValue1 = Param_Real64(7,0);
  Script_UndefinedParameterTy(globalData_00a8383c,localValue_130,localValue_80,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a8383c,localValue_130,localValue_78,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a8383c,localValue_130,localValue_74,unsignedValue1);
  unsignedValue1 = Param_Real64(7,0);
  Script_UndefinedParameterTy(globalData_00a8383c,localValue_130,localValue_70,unsignedValue1);
  unsignedValue1 = Param_Real64(7,0);
  Script_UndefinedParameterTy(globalData_00a8383c,localValue_130,localValue_68,unsignedValue1);
  unsignedValue1 = Param_Real64(7,0);
  Script_UndefinedParameterTy(globalData_00a8383c,localValue_130,localValue_60,unsignedValue1);
  TaskType_Set(string_TASKTYPE_NOISEQTASK_0054eff0,_globalData_00a83838 & 0xffff);
  Random_Init(&globalData_00a83840);
  return;
}
