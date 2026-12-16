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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "noiseqtask.h"

void NoiseQTask_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint8_t localVar_130 [32];
  uint8_t localVar_110 [24];
  uint8_t localVar_f8 [80];
  uint8_t localVar_a8 [8];
  uint8_t localVar_a0 [8];
  uint8_t localVar_98 [8];
  uint8_t localVar_90 [8];
  uint8_t localVar_88 [8];
  uint8_t localVar_80 [8];
  uint8_t localVar_78 [4];
  uint8_t localVar_74 [4];
  uint8_t localVar_70 [8];
  uint8_t localVar_68 [8];
  uint8_t localVar_60 [8];
  uint8_t localVar_58 [88];

  type = EditorRigidObj_GetType(0,0);
  type = TaskType_New(string_NoiseQTask_0054f004,0x130,type);
  _globalData_00a83838 = ((uint32_t)(((uint64_t)(globalData_00a83838_2) << 16) | ((uint64_t)((int16_t)type) & 0xFFFFULL)));
  TaskType_SetHandler(type,0,NoiseQTask_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a83838) & 0xFFFFULL))),1,NoiseQTask_Update);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a83838) & 0xFFFFULL))),2,NoiseQTask_Delete);
  type = Param_GetTableEvent(NoiseQTask_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00a83838) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(NoiseQTask_Changed);
  TaskType_SetHandler(_globalData_00a83838 & 0xffff,type);
  type = Level_GetActivateEvent(NoiseQTask_Register);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a83838) & 0xFFFFULL))),type);
  type = Level_GetDeactivateEvent(NoiseQTask_Unregister);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00a83838) & 0xFFFFULL))),type);
  globalData_00a8383c = ParamTable_New((int)(0x14));
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_00a8383c,localVar_130,localVar_110,type);
  type = Param_Real32x9(7,0);
  ParamTable_Add(globalData_00a8383c,localVar_130,localVar_f8,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_00a8383c,localVar_130,localVar_58,type);
  type = Param_Real64(7,0);
  ParamTable_Add(globalData_00a8383c,localVar_130,localVar_a8,type);
  type = Param_Real64(7,0);
  ParamTable_Add(globalData_00a8383c,localVar_130,localVar_a0,type);
  type = Param_Real64(7,0);
  ParamTable_Add(globalData_00a8383c,localVar_130,localVar_98,type);
  type = Param_Real64(7,0);
  ParamTable_Add(globalData_00a8383c,localVar_130,localVar_90,type);
  type = Param_Real64(7,0);
  ParamTable_Add(globalData_00a8383c,localVar_130,localVar_88,type);
  type = Param_Real64(7,0);
  ParamTable_Add(globalData_00a8383c,localVar_130,localVar_80,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_00a8383c,localVar_130,localVar_78,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_00a8383c,localVar_130,localVar_74,type);
  type = Param_Real64(7,0);
  ParamTable_Add(globalData_00a8383c,localVar_130,localVar_70,type);
  type = Param_Real64(7,0);
  ParamTable_Add(globalData_00a8383c,localVar_130,localVar_68,type);
  type = Param_Real64(7,0);
  ParamTable_Add(globalData_00a8383c,localVar_130,localVar_60,type);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_NOISEQTASK_0054eff0), (int)(_globalData_00a83838 & 0xffff));
  Random_Init((Random *)(uintptr_t)(&globalData_00a83840));
  return;

}
