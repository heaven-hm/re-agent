/*
 * Project I.G.I. (2000) - decompiled function 0043E8D0
 *
 * Name      : GenericPhysicsObj_Open
 * Module    : genericphysicsobj
 * Signature : uint32_t GenericPhysicsObj_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "genericphysicsobj.h"

uint32_t GenericPhysicsObj_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint8_t local_720 [112];
  uint8_t local_6b0 [228];
  uint8_t local_5cc [20];
  uint8_t local_5b8 [24];
  uint8_t local_5a0 [1368];
  uint8_t local_48;
  uint8_t local_47 [71];

  uVal1 = PhysicsObj_GetType(0,0);
  uVal1 = TaskType_New(string_GenericPhysicsObj_0053c4c8,0x720,uVal1);
  _globalData_0053c4a8 = ((uint32_t)(((uint64_t)(globalData_0053c4a8_2) << 16) | ((uint64_t)((int16_t)uVal1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(uVal1,0,GenericPhysicsObj_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053c4a8) & 0xFFFFULL))),1,GenericPhysicsObj_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053c4a8) & 0xFFFFULL))),2,GenericPhysicsObj_Delete);
  uVal1 = Param_GetTableEvent(GenericPhysicsObj_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053c4a8) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(GenericPhysicsObj_ParamsChanged);
  QTask_RemoveEventCallback(_globalData_0053c4a8 & 0xffff,uVal1);
  uVal1 = Game_GetEvent9(GenericPhysicsObj_Hit);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053c4a8) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent11(GenericPhysicsObj_Explode);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0053c4a8) & 0xFFFFULL))),uVal1);
  globalData_0057c13c = ParamTable_New(0x14);
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057c13c,local_720,local_5b8,uVal1);
  uVal1 = Param_Real32x9(7,0);
  ParamTable_Add(globalData_0057c13c,local_720,local_6b0,uVal1);
  uVal1 = Param_Real32x3(7,0);
  ParamTable_Add(globalData_0057c13c,local_720,local_5a0,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_0057c13c,local_720,local_5cc,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057c13c,local_720,&local_48,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057c13c,local_720,local_47,uVal1);
  Script_RegisterConstant(string_TASKTYPE_GENERICPHYSICSOBJ_0053c4ac,_globalData_0053c4a8 & 0xffff);
  return;
}
