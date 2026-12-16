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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void RigidDynCubeObj_Open(void)
{
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint32_t drawEvent;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint16_t extraOutVar06;
  uint16_t extraOutVar07;
  uint16_t extraOutVar08;
  uint16_t extraOutVar09;

  globalData_00547f42 = TaskType_New(string_RigidDynCubeObj_00547f6c,0xf0,globalData_0054875c,0,0);
  igi_store_subpiece8((void *)&((__typeof__((const void *)&(globalData_00547f3c))){(const void *)&(globalData_00547f3c)}), 0, TaskEvent_Alloc(0));
  igi_store_subpiece8((void *)&((__typeof__((const void *)&(globalData_00547f3c))){(const void *)&(globalData_00547f3c)}), 1, TaskEvent_Alloc(0));
  igi_store_subpiece8((void *)&((__typeof__((const void *)&(globalData_00547f3c))){(const void *)&(globalData_00547f3c)}), 2, TaskEvent_Alloc(0));
  igi_store_subpiece8((void *)&((__typeof__((const void *)&(globalData_00547f3c))){(const void *)&(globalData_00547f3c)}), 3, TaskEvent_Alloc(0));
  globalData_00547f40 = TaskEvent_Alloc(0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00547f42) & 0xFFFFULL))),4,RigidDynCubeObj_EnterHandler)
  ;
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_00547f42) & 0xFFFFULL))),7,Qvm_ProcessRigidObject);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00547f42) & 0xFFFFULL))),10,RigidDynCubeObj_LineHit);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00547f42) & 0xFFFFULL))),0xb,Task_Nothing);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_00547f42) & 0xFFFFULL))),9,RigidDynCubeObj_LineHit);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00547f42) & 0xFFFFULL))),8,RigidDynCubeObj_CollLine);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_00547f42) & 0xFFFFULL))),0xc,RigidDynCubeObj_CollFilter);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar08) << 16) | ((uint64_t)(globalData_00547f42) & 0xFFFFULL))),0,RigidDynCubeObj_CreateHandler);
  drawEvent = CellMask_GetDrawEvent(RigidDynCubeObj_Cleanup);
  TaskType_SetHandler(globalData_00547f42,drawEvent);
  drawEvent = World_GetEvent0(RigidDynCubeObj_ActivateHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_00547f42) & 0xFFFFULL))),drawEvent);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar09) << 16) | ((uint64_t)(globalData_00547f42) & 0xFFFFULL))),6,RigidDynCubeObj_MoveHandler);
  Script_RegisterFunction(string_DefineMagicObj_00547f5c,DefineMagicObj,0,0xffffffff);
  Task_SetGlobalFlags((uint32_t)(0x8000000));
  TaskType_SetFlags((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00547f42) & 0xFFFFULL)))), (uint32_t)(0x8000000));
  return;

}
