/*
 * Project I.G.I. (2000) - decompiled function 004C3450
 *
 * Name      : RigidDynCubeObj_Open
 * Module    : anim
 * Signature : void RigidDynCubeObj_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void RigidDynCubeObj_Open(void)
{
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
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

  globalData_00547f42 = TaskType_New(string_RigidDynCubeObj_00547f6c,0xf0,globalData_0054875c,0,0);
  igi_subpiece8((const void *)&(globalData_00547f3c), 0) = QTask_UnableToAllocateEven(0);
  igi_subpiece8((const void *)&(globalData_00547f3c), 1) = QTask_UnableToAllocateEven(0);
  igi_subpiece8((const void *)&(globalData_00547f3c), 2) = QTask_UnableToAllocateEven(0);
  igi_subpiece8((const void *)&(globalData_00547f3c), 3) = QTask_UnableToAllocateEven(0);
  globalData_00547f40 = QTask_UnableToAllocateEven(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00547f42) & 0xFFFFULL))),4,RigidDynCubeObj_LoadParameters)
  ;
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00547f42) & 0xFFFFULL))),7,Qvm_ProcessRigidObject);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00547f42) & 0xFFFFULL))),10,RigidDynCubeObj_LineHit);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00547f42) & 0xFFFFULL))),0xb,Task_Nothing);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00547f42) & 0xFFFFULL))),9,RigidDynCubeObj_LineHit);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00547f42) & 0xFFFFULL))),8,RigidDynCubeObj_OnEvent);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00547f42) & 0xFFFFULL))),0xc,RigidDynCubeObj_CollFilter);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00547f42) & 0xFFFFULL))),0,RigidDynCubeObj_CreateHandler);
  unsignedValue1 = CellMask_GetDrawEvent(RigidDynCubeObj_Cleanup);
  QTask_RemoveEventCallback(globalData_00547f42,unsignedValue1);
  unsignedValue1 = World_GetEvent0(RigidDynCubeObj_ActivateHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00547f42) & 0xFFFFULL))),unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00547f42) & 0xFFFFULL))),6,RigidDynCubeObj_MoveHandler);
  Script_RegisterFunction(string_DefineMagicObj_00547f5c,DefineMagicObj,0,0xffffffff);
  Task_SetGlobalFlags(0x8000000);
  TaskType_SetFlags(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00547f42) & 0xFFFFULL))),0x8000000);
  return;
}
