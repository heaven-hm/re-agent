/*
 * Project I.G.I. (2000) - decompiled function 005034E0
 *
 * Name      : SimpointObj_Open
 * Module    : simpointobj
 * Signature : void SimpointObj_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "simpointobj.h"

void SimpointObj_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = Task_GetRootType(0x20,0);
  unsignedValue1 = TaskType_Register(string_SimpointObjContainer_0054e654,100,unsignedValue1);
  globalData_00a7a628 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,AIGraph_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a628) & 0xFFFFULL))),2,AIGraph_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a628) & 0xFFFFULL))),1,SimpointObj_Process);
  unsignedValue1 = RigidDynCubeObj_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_SimpointObj_0054e648,0x100,unsignedValue1);
  globalData_00a7a62a = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,WeatherLightmap_Invoke6);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a62a) & 0xFFFFULL))),2,WeatherLightmap_Invoke7);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a62a) & 0xFFFFULL))),1,WeatherLightmap_InvokeFindType);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a62a) & 0xFFFFULL))),0xc,Task_FalseHandler);
  Random_Init(&globalData_00a7a630);
  return;
}
