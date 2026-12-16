/*
 * Project I.G.I. (2000) - decompiled function 0043E8D0
 *
 * Name      : GenericPhysicsObj_Open
 * Module    : genericphysicsobj
 * Signature : void GenericPhysicsObj_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "genericphysicsobj.h"

void GenericPhysicsObj_Open(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint8_t localVar_720 [112];
  uint8_t localVar_6b0 [228];
  uint8_t localVar_5cc [20];
  uint8_t localVar_5b8 [24];
  uint8_t localVar_5a0 [1368];
  uint8_t localVar_48;
  uint8_t localVar_47 [71];

  type = PhysicsObj_GetType(0,0);
  type = TaskType_New(string_GenericPhysicsObj_0053c4c8,0x720,type);
  _globalData_0053c4a8 = ((uint32_t)(((uint64_t)(globalData_0053c4a8_2) << 16) | ((uint64_t)((int16_t)type) & 0xFFFFULL)));
  TaskType_SetHandler(type,0,GenericPhysicsObj_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053c4a8) & 0xFFFFULL))),1,GenericPhysicsObj_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053c4a8) & 0xFFFFULL))),2,GenericPhysicsObj_Delete);
  type = Param_GetTableEvent(GenericPhysicsObj_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053c4a8) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(GenericPhysicsObj_ParamsChanged);
  TaskType_SetHandler(_globalData_0053c4a8 & 0xffff,type);
  type = Game_GetEvent9(GenericPhysicsObj_Hit);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053c4a8) & 0xFFFFULL))),type);
  type = Game_GetEvent11(GenericPhysicsObj_Explode);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0053c4a8) & 0xFFFFULL))),type);
  globalData_0057c13c = ParamTable_New((int)(0x14));
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057c13c,localVar_720,localVar_5b8,type);
  type = Param_Real32x9(7,0);
  ParamTable_Add(globalData_0057c13c,localVar_720,localVar_6b0,type);
  type = Param_Real32x3(7,0);
  ParamTable_Add(globalData_0057c13c,localVar_720,localVar_5a0,type);
  type = Param_String16(7,0);
  ParamTable_Add(globalData_0057c13c,localVar_720,localVar_5cc,type);
  type = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057c13c,localVar_720,&localVar_48,type);
  type = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057c13c,localVar_720,localVar_47,type);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_GENERICPHYSICSOBJ_0053c4ac), (int)(_globalData_0053c4a8 & 0xffff));
  return;

}
