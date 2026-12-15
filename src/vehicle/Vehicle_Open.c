/*
 * Project I.G.I. (2000) - decompiled function 004F4190
 *
 * Name      : Vehicle_Open
 * Module    : vehicle
 * Signature : uint32_t Vehicle_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Vehicle_Open(void)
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

  type = PhysicsObj_GetType(0,0);
  type = TaskType_New(string_Vehicle_0054e298,0x748,type);
  globalData_0054e200 = (uint16_t)type;
  TaskType_SetHandler(type,0,Vehicle_CreateHandler);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054e200) & 0xFFFFULL))),2,Vehicle_DeleteHandler);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054e200) & 0xFFFFULL))),1,Vehicle_RunHandler);
  TaskType_SetHandler
            (((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0054e200) & 0xFFFFULL))),7,Vehicle_GetInfo);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054e200) & 0xFFFFULL))),0xc,Vehicle_CollFilter);
  type = Vehicle_GetSaveEvent(Vehicle_SaveState);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0054e200) & 0xFFFFULL))),type);
  type = PhysicsObjType_GetParseEvent(Vehicle_ParseArgs);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0054e200) & 0xFFFFULL))),type);
  type = PhysicsObjType_GetSizeEvent(Vehicle_GetConfigSize);
  TaskType_SetHandler(globalData_0054e200,type);
  type = World_GetEvent0(Vehicle_Activate);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0054e200) & 0xFFFFULL))),type);
  type = World_GetEvent1(Vehicle_Deactivate);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_0054e200) & 0xFFFFULL))),type);
  globalData_00a76c48 = AreaActivate_AddCriteria(string_CRITERIA_VEHICLE_0054e284,Vehicle_CountInCriteria);
  globalData_0054e202 = TaskEvent_Alloc(0);
  globalData_0054e203 = TaskEvent_Alloc(0);
  return 0;
}
