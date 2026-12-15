/*
 * Project I.G.I. (2000) - decompiled function 004D9A00
 *
 * Name      : MagicObj_Open
 * Module    : object
 * Signature : uint32_t MagicObj_Open(void)
 * Evidence  : CFG gate PASS, structural score 0.889, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t MagicObj_Open(void)
{
  uint32_t uVal1;
  uint8_t uVal2;
  uint16_t uVal3;
  uint32_t uVal4;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;

  uVal4 = RigidDynCubeObj_GetType(0,0);
  uVal3 = TaskType_New(string_MagicObj_00548660,0x138,uVal4);
  _globalData_00548648 = ((uint32_t)(((uint64_t)(_globalData_0054864a) << 16) | ((uint64_t)(uVal3) & 0xFFFFULL)));
  uVal2 = QTask_UnableToAllocateEven(0);
  _globalData_00548648 = ((uint32_t)(((uint64_t)(uVal2) << 16) | ((uint64_t)(globalData_00548648) & 0xFFFFULL)));
  uVal2 = QTask_UnableToAllocateEven(0);
  uVal1 = _globalData_00548648;
  _globalData_00548648 = ((uint32_t)(((uint64_t)(uVal2) << 24) | ((uint64_t)(_globalData_00548648) & 0xFFFFFFULL)));
  QTask_RemoveEventCallback(uVal1 & 0xffff,4,0);
  uVal4 = RigidDynCubeObj_GetEvent2(MagicObj_EnterHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00548648) & 0xFFFFULL))),uVal4);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00548648) & 0xFFFFULL))),1,MagicObj_RunHandler);
  QTask_RemoveEventCallback
            (((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00548648) & 0xFFFFULL))),0,MagicObj_CreateHandler);
  uVal4 = MagicObj_GetMoveEvent(MagicObj_MoveHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00548648) & 0xFFFFULL))),uVal4);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_00548648) & 0xFFFFULL))),0xc,PhysicsMagicObj_Slot12);
  uVal4 = RigidDynCubeObj_GetEvent3(Task_Nothing);
  QTask_RemoveEventCallback(_globalData_00548648 & 0xffff,uVal4);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00548648) & 0xFFFFULL))),2,VehiclePart_Delete);
  Script_RegisterConstant(string_TASKTYPE_MAGICOBJ_0054864c,_globalData_00548648 & 0xffff);
  return;
}
