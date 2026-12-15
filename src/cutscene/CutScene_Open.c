/*
 * Project I.G.I. (2000) - decompiled function 004F4B00
 *
 * Name      : CutScene_Open
 * Module    : cutscene
 * Signature : uint32_t CutScene_Open(void)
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

uint32_t CutScene_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint16_t extraOutVar06;
  uint16_t extraOutVar07;
  uint8_t local_278 [32];
  uint8_t local_258 [24];
  uint8_t local_240 [40];
  uint8_t local_218 [8];
  uint8_t local_210 [4];
  uint8_t local_20c [4];
  uint8_t local_208 [4];
  uint8_t local_204 [4];
  uint8_t local_200 [4];
  uint8_t local_1fc [80];
  uint8_t local_1ac [80];
  uint8_t local_15c [80];
  uint8_t local_10c [80];
  uint8_t local_bc [84];
  uint8_t local_68 [104];

  _globalData_00a76c60 = 0;
  _globalData_00a76c64 = 0x41a00000;
  _globalData_00a76c50 = VirModel_Add(string_1721_01_1_0054e2c0);
  uVal1 = EditorRigidObj_GetType(0,0);
  uVal1 = TaskType_New(string_CutScene_0054e2b4,0x278,uVal1);
  _globalData_00a76c68 = ((uint32_t)(((uint64_t)(globalData_00a76c68_2) << 16) | ((uint64_t)((int16_t)uVal1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(uVal1,0,CutScene_CreateHandler);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a76c68) & 0xFFFFULL))),1,CutScene_TaskUpdate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a76c68) & 0xFFFFULL))),2,CutScene_Process);
  uVal1 = Param_GetTableEvent(CutScene_GetParamTableHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_00a76c68) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(CutScene_ParamChangedHandler);
  QTask_RemoveEventCallback(_globalData_00a76c68 & 0xffff,uVal1);
  uVal1 = Level_GetActivateEvent(CutScene_RegisterVarsHandler);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a76c68) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetDeactivateEvent(CutScene_UnregisterVarsHandler);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_00a76c68) & 0xFFFFULL))),uVal1);
  uVal1 = Vehicle_GetControlEvent(CutScene_ControlHandler);
  QTask_RemoveEventCallback(_globalData_00a76c68 & 0xffff,uVal1);
  uVal1 = Vehicle_GetInputInfoEvent(CutScene_InputInfoHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00a76c68) & 0xFFFFULL))),uVal1);
  uVal1 = Vehicle_GetStateSizeEvent(Task_ReturnZero);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_00a76c68) & 0xFFFFULL))),uVal1);
  uVal1 = Vehicle_GetKeysEvent(Task_Nothing);
  QTask_RemoveEventCallback(_globalData_00a76c68 & 0xffff,uVal1);
  uVal1 = Vehicle_GetLoadEvent(Task_Nothing);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00a76c68) & 0xFFFFULL))),uVal1);
  uVal1 = Vehicle_GetSaveEvent(Task_Nothing);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_00a76c68) & 0xFFFFULL))),uVal1);
  uVal1 = World_GetEvent1(CutScene_Cleanup);
  QTask_RemoveEventCallback(_globalData_00a76c68 & 0xffff,uVal1);
  globalData_00a76c58 = ParamTable_New(0xe);
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_00a76c58,local_278,local_258,uVal1);
  uVal1 = Param_Real32x9(7,0);
  ParamTable_Add(globalData_00a76c58,local_278,local_240,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_00a76c58,local_278,local_1fc,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_00a76c58,local_278,local_1ac,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_00a76c58,local_278,local_15c,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_00a76c58,local_278,local_210,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_00a76c58,local_278,local_218,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_00a76c58,local_278,local_20c,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_00a76c58,local_278,local_208,uVal1);
  uVal1 = Param_Real32(7,&globalData_00a76c60);
  ParamTable_Add(globalData_00a76c58,local_278,local_204,uVal1);
  uVal1 = Param_Real32(7,&globalData_00a76c60);
  ParamTable_Add(globalData_00a76c58,local_278,local_200,uVal1);
  uVal1 = Param_Real32(7,&globalData_00a76c60);
  ParamTable_Add(globalData_00a76c58,local_278,local_68,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_00a76c58,local_278,local_10c,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_00a76c58,local_278,local_bc,uVal1);
  Script_RegisterConstant(string_TASKTYPE_CUTSCENE_0054e2a0,_globalData_00a76c68 & 0xffff);
  Random_Init(&globalData_00a76c70);
  return;
}
