/*
 * Project I.G.I. (2000) - decompiled function 00427D90
 *
 * Name      : HitZone_Init
 * Module    : hitzone
 * Signature : void HitZone_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "hitzone.h"

void HitZone_Init(void)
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
  uint16_t extraOutVar08;
  uint16_t extraOutVar09;
  uint16_t extraOutVar10;

  type = MagicObj_GetType(0,0);
  type = TaskType_New(string_HitZone_0053bb84,0x148,type);
  _globalData_0053bb6c = ((uint32_t)(((uint64_t)(globalData_0053bb6c_2) << 16) | ((uint64_t)((int16_t)type) & 0xFFFFULL)));
  TaskType_SetHandler(type,0,HitZone_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053bb6c) & 0xFFFFULL))),1,Task_Nothing);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053bb6c) & 0xFFFFULL))),2,Task_Nothing);
  type = MagicObj_GetMoveEvent(Task_Nothing);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_0053bb6c) & 0xFFFFULL))),type);
  type = Game_GetEvent9(0);
  TaskType_SetHandler(_globalData_0053bb6c & 0xffff,type);
  type = Game_GetEvent11(0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053bb6c) & 0xFFFFULL))),type);
  type = RigidDynCubeObj_GetEvent0(HitZone_ParseArgs);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_0053bb6c) & 0xFFFFULL))),type);
  type = RigidDynCubeObj_GetEvent1(HitZone_GetArgSize);
  TaskType_SetHandler(_globalData_0053bb6c & 0xffff,type);
  type = Vehicle_GetClearHitEvent(HitZone_ClearHit);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0053bb6c) & 0xFFFFULL))),type);
  type = QCube_GetNearClipEvent(0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar08) << 16) | ((uint64_t)(globalData_0053bb6c) & 0xFFFFULL))),type);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053bb6c) & 0xFFFFULL))),9,0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0053bb6c) & 0xFFFFULL))),0xc,Task_FalseHandler);
  type = World_GetEvent1(0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar09) << 16) | ((uint64_t)(globalData_0053bb6c) & 0xFFFFULL))),type);
  type = World_GetEvent0(0);
  TaskType_SetHandler(_globalData_0053bb6c & 0xffff,type);
  type = RigidDynCubeObj_GetEvent2(0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0053bb6c) & 0xFFFFULL))),type);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar10) << 16) | ((uint64_t)(globalData_0053bb6c) & 0xFFFFULL))),4,0);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_HITZONE_0053bb70), (int)(_globalData_0053bb6c & 0xffff));
  return;

}
