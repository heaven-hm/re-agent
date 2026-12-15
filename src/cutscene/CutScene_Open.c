/*
 * Project I.G.I. (2000) - decompiled function 004F4B00
 *
 * Name      : CutScene_Open
 * Module    : cutscene
 * Signature : void CutScene_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cutscene.h"

void CutScene_Open(void)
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
  uint8_t localValue_278 [32];
  uint8_t localValue_258 [24];
  uint8_t localValue_240 [40];
  uint8_t localValue_218 [8];
  uint8_t localValue_210 [4];
  uint8_t localValue_20c [4];
  uint8_t localValue_208 [4];
  uint8_t localValue_204 [4];
  uint8_t localValue_200 [4];
  uint8_t localValue_1fc [80];
  uint8_t localValue_1ac [80];
  uint8_t localValue_15c [80];
  uint8_t localValue_10c [80];
  uint8_t localValue_bc [84];
  uint8_t localValue_68 [104];

  _globalData_00a76c60 = 0;
  _globalData_00a76c64 = 0x41a00000;
  _globalData_00a76c50 = DynObj_MtpNlodvirmodelD(string_1721_01_1_0054e2c0);
  unsignedValue1 = EditorRigidObj_OnEvent(0,0);
  unsignedValue1 = TaskType_Register(string_CutScene_0054e2b4,0x278,unsignedValue1);
  _globalData_00a76c68 = ((uint32_t)(((uint64_t)(globalData_00a76c68_2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,CutScene_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a76c68) & 0xFFFFULL))),1,CutScene_TaskUpdate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a76c68) & 0xFFFFULL))),2,CutScene_Process);
  unsignedValue1 = Param_GetTableEvent(CutScene_GetParamTableHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a76c68) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(CutScene_PostLoad);
  QTask_RemoveEventCallback(_globalData_00a76c68 & 0xffff,unsignedValue1);
  unsignedValue1 = Level_GetActivateEvent(CutScene_OnEvent);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a76c68) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(CutScene_Action);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a76c68) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Vehicle_GetControlEvent(WeatherLightmap_Invoke18);
  QTask_RemoveEventCallback(_globalData_00a76c68 & 0xffff,unsignedValue1);
  unsignedValue1 = Vehicle_GetInputInfoEvent(CutScene_InputInfoHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a76c68) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Vehicle_GetStateSizeEvent(Task_ReturnZero);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a76c68) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Vehicle_GetKeysEvent(AIGraph_LoadParameters);
  QTask_RemoveEventCallback(_globalData_00a76c68 & 0xffff,unsignedValue1);
  unsignedValue1 = Vehicle_GetLoadEvent(AIGraph_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a76c68) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Vehicle_GetSaveEvent(AIGraph_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a76c68) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = World_GetEvent1(CutScene_Cleanup);
  QTask_RemoveEventCallback(_globalData_00a76c68 & 0xffff,unsignedValue1);
  globalData_00a76c58 = ParamTable_New(0xe);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_00a76c58,localValue_278,localValue_258,unsignedValue1);
  unsignedValue1 = Param_Real32x9(7,0);
  Script_UndefinedParameterTy(globalData_00a76c58,localValue_278,localValue_240,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_00a76c58,localValue_278,localValue_1fc,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_00a76c58,localValue_278,localValue_1ac,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_00a76c58,localValue_278,localValue_15c,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_00a76c58,localValue_278,localValue_210,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_00a76c58,localValue_278,localValue_218,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_00a76c58,localValue_278,localValue_20c,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_00a76c58,localValue_278,localValue_208,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_00a76c60);
  Script_UndefinedParameterTy(globalData_00a76c58,localValue_278,localValue_204,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_00a76c60);
  Script_UndefinedParameterTy(globalData_00a76c58,localValue_278,localValue_200,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_00a76c60);
  Script_UndefinedParameterTy(globalData_00a76c58,localValue_278,localValue_68,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_00a76c58,localValue_278,localValue_10c,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_00a76c58,localValue_278,localValue_bc,unsignedValue1);
  TaskType_Set(string_TASKTYPE_CUTSCENE_0054e2a0,_globalData_00a76c68 & 0xffff);
  Random_Init(&globalData_00a76c70);
  return;
}
