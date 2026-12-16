/*
 * Project I.G.I. (2000) - decompiled function 004D9A00
 *
 * Name      : MagicObj_Open
 * Module    : object
 * Signature : void MagicObj_Open(void)
 * Evidence  : CFG gate PASS, structural score 0.889, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void MagicObj_Open(void)
{
  uint32_t uintValue1;
  uint8_t alloc;
  uint16_t uintValue3;
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;

  type = RigidDynCubeObj_GetType(0,0);
  uintValue3 = TaskType_New(string_MagicObj_00548660,0x138,type);
  _globalData_00548648 = ((uint32_t)(((uint64_t)(_globalData_0054864a) << 16) | ((uint64_t)(uintValue3) & 0xFFFFULL)));
  alloc = TaskEvent_Alloc(0);
  _globalData_00548648 = ((uint32_t)(((uint64_t)(alloc) << 16) | ((uint64_t)(globalData_00548648) & 0xFFFFULL)));
  alloc = TaskEvent_Alloc(0);
  uintValue1 = _globalData_00548648;
  _globalData_00548648 = ((uint32_t)(((uint64_t)(alloc) << 24) | ((uint64_t)(_globalData_00548648) & 0xFFFFFFULL)));
  TaskType_SetHandler(uintValue1 & 0xffff,4,0);
  type = RigidDynCubeObj_GetEvent2(MagicObj_EnterHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00548648) & 0xFFFFULL))),type);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00548648) & 0xFFFFULL))),1,MagicObj_RunHandler);
  TaskType_SetHandler
            (((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00548648) & 0xFFFFULL))),0,MagicObj_CreateHandler);
  type = MagicObj_GetMoveEvent(MagicObj_MoveHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00548648) & 0xFFFFULL))),type);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_00548648) & 0xFFFFULL))),0xc,PhysicsMagicObj_Slot12);
  type = RigidDynCubeObj_GetEvent3(Task_Nothing);
  TaskType_SetHandler(_globalData_00548648 & 0xffff,type);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00548648) & 0xFFFFULL))),2,VehiclePart_Delete);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_MAGICOBJ_0054864c), (int)(_globalData_00548648 & 0xffff));
  return;

}
