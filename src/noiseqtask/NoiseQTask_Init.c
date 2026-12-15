/*
 * Project I.G.I. (2000) - decompiled function 0051FEF0
 *
 * Name      : NoiseQTask_Init
 * Module    : noiseqtask
 * Signature : uint32_t NoiseQTask_Init(void)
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

uint32_t NoiseQTask_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint8_t local_130 [32];
  uint8_t local_110 [24];
  uint8_t local_f8 [80];
  uint8_t local_a8 [8];
  uint8_t local_a0 [8];
  uint8_t local_98 [8];
  uint8_t local_90 [8];
  uint8_t local_88 [8];
  uint8_t local_80 [8];
  uint8_t local_78 [4];
  uint8_t local_74 [4];
  uint8_t local_70 [8];
  uint8_t local_68 [8];
  uint8_t local_60 [8];
  uint8_t local_58 [88];

  uVal1 = EditorRigidObj_GetType(0,0);
  uVal1 = TaskType_New(string_NoiseQTask_0054f004,0x130,uVal1);
  _globalData_00a83838 = ((uint32_t)(((uint64_t)(globalData_00a83838_2) << 16) | ((uint64_t)((int16_t)uVal1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(uVal1,0,NoiseQTask_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a83838) & 0xFFFFULL))),1,NoiseQTask_Update);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a83838) & 0xFFFFULL))),2,NoiseQTask_Delete);
  uVal1 = Param_GetTableEvent(NoiseQTask_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00a83838) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(NoiseQTask_Changed);
  QTask_RemoveEventCallback(_globalData_00a83838 & 0xffff,uVal1);
  uVal1 = Level_GetActivateEvent(NoiseQTask_Register);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a83838) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetDeactivateEvent(NoiseQTask_Unregister);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00a83838) & 0xFFFFULL))),uVal1);
  globalData_00a8383c = ParamTable_New(0x14);
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_00a8383c,local_130,local_110,uVal1);
  uVal1 = Param_Real32x9(7,0);
  ParamTable_Add(globalData_00a8383c,local_130,local_f8,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_00a8383c,local_130,local_58,uVal1);
  uVal1 = Param_Real64(7,0);
  ParamTable_Add(globalData_00a8383c,local_130,local_a8,uVal1);
  uVal1 = Param_Real64(7,0);
  ParamTable_Add(globalData_00a8383c,local_130,local_a0,uVal1);
  uVal1 = Param_Real64(7,0);
  ParamTable_Add(globalData_00a8383c,local_130,local_98,uVal1);
  uVal1 = Param_Real64(7,0);
  ParamTable_Add(globalData_00a8383c,local_130,local_90,uVal1);
  uVal1 = Param_Real64(7,0);
  ParamTable_Add(globalData_00a8383c,local_130,local_88,uVal1);
  uVal1 = Param_Real64(7,0);
  ParamTable_Add(globalData_00a8383c,local_130,local_80,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00a8383c,local_130,local_78,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00a8383c,local_130,local_74,uVal1);
  uVal1 = Param_Real64(7,0);
  ParamTable_Add(globalData_00a8383c,local_130,local_70,uVal1);
  uVal1 = Param_Real64(7,0);
  ParamTable_Add(globalData_00a8383c,local_130,local_68,uVal1);
  uVal1 = Param_Real64(7,0);
  ParamTable_Add(globalData_00a8383c,local_130,local_60,uVal1);
  Script_RegisterConstant(string_TASKTYPE_NOISEQTASK_0054eff0,_globalData_00a83838 & 0xffff);
  Random_Init(&globalData_00a83840);
  return;
}
