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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cutscene.h"

void CutScene_Open(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint16_t extraOutVar06;
  uint16_t extraOutVar07;
  uint8_t localVar_278 [32];
  uint8_t localVar_258 [24];
  uint8_t localVar_240 [40];
  uint8_t localVar_218 [8];
  uint8_t localVar_210 [4];
  uint8_t localVar_20c [4];
  uint8_t localVar_208 [4];
  uint8_t localVar_204 [4];
  uint8_t localVar_200 [4];
  uint8_t localVar_1fc [80];
  uint8_t localVar_1ac [80];
  uint8_t localVar_15c [80];
  uint8_t localVar_10c [80];
  uint8_t localVar_bc [84];
  uint8_t localVar_68 [104];

  _globalData_00a76c60 = 0;
  _globalData_00a76c64 = 0x41a00000;
  _globalData_00a76c50 = VirModel_Add((const char *)(uintptr_t)(string_1721_01_1_0054e2c0));
  type = EditorRigidObj_GetType(0,0);
  type = TaskType_New(string_CutScene_0054e2b4,0x278,type);
  _globalData_00a76c68 = ((uint32_t)(((uint64_t)(globalData_00a76c68_2) << 16) | ((uint64_t)((int16_t)type) & 0xFFFFULL)));
  TaskType_SetHandler(type,0,CutScene_CreateHandler);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a76c68) & 0xFFFFULL))),1,CutScene_RunHandler);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a76c68) & 0xFFFFULL))),2,CutScene_DeleteHandler);
  type = Param_GetTableEvent(CutScene_GetParamTableHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_00a76c68) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(CutScene_ParamChangedHandler);
  TaskType_SetHandler(_globalData_00a76c68 & 0xffff,type);
  type = Level_GetActivateEvent(CutScene_RegisterVarsHandler);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a76c68) & 0xFFFFULL))),type);
  type = Level_GetDeactivateEvent(CutScene_UnregisterVarsHandler);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_00a76c68) & 0xFFFFULL))),type);
  type = Vehicle_GetControlEvent(CutScene_ControlHandler);
  TaskType_SetHandler(_globalData_00a76c68 & 0xffff,type);
  type = Vehicle_GetInputInfoEvent(CutScene_InputInfoHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00a76c68) & 0xFFFFULL))),type);
  type = Vehicle_GetStateSizeEvent(Task_ReturnZero);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_00a76c68) & 0xFFFFULL))),type);
  type = Vehicle_GetKeysEvent(Task_Nothing);
  TaskType_SetHandler(_globalData_00a76c68 & 0xffff,type);
  type = Vehicle_GetLoadEvent(Task_Nothing);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00a76c68) & 0xFFFFULL))),type);
  type = Vehicle_GetSaveEvent(Task_Nothing);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_00a76c68) & 0xFFFFULL))),type);
  type = World_GetEvent1(CutScene_Cleanup);
  TaskType_SetHandler(_globalData_00a76c68 & 0xffff,type);
  globalData_00a76c58 = ParamTable_New((int)(0xe));
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_00a76c58,localVar_278,localVar_258,type);
  type = Param_Real32x9(7,0);
  ParamTable_Add(globalData_00a76c58,localVar_278,localVar_240,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_00a76c58,localVar_278,localVar_1fc,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_00a76c58,localVar_278,localVar_1ac,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_00a76c58,localVar_278,localVar_15c,type);
  type = Param_Real32(7,0);
  ParamTable_Add(globalData_00a76c58,localVar_278,localVar_210,type);
  type = Param_Bool8(7,0);
  ParamTable_Add(globalData_00a76c58,localVar_278,localVar_218,type);
  type = Param_Real32(7,0);
  ParamTable_Add(globalData_00a76c58,localVar_278,localVar_20c,type);
  type = Param_Real32(7,0);
  ParamTable_Add(globalData_00a76c58,localVar_278,localVar_208,type);
  type = Param_Real32(7,&globalData_00a76c60);
  ParamTable_Add(globalData_00a76c58,localVar_278,localVar_204,type);
  type = Param_Real32(7,&globalData_00a76c60);
  ParamTable_Add(globalData_00a76c58,localVar_278,localVar_200,type);
  type = Param_Real32(7,&globalData_00a76c60);
  ParamTable_Add(globalData_00a76c58,localVar_278,localVar_68,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_00a76c58,localVar_278,localVar_10c,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_00a76c58,localVar_278,localVar_bc,type);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_CUTSCENE_0054e2a0), (int)(_globalData_00a76c68 & 0xffff));
  Random_Init((Random *)(uintptr_t)(&globalData_00a76c70));
  return;

}
