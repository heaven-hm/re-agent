/*
 * Project I.G.I. (2000) - decompiled function 00465BC0
 *
 * Name      : DeathZone_Open
 * Module    : deathzone
 * Signature : void DeathZone_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "deathzone.h"

void DeathZone_Open(void)
{
  uint8_t alloc;
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;

  type = MagicObj_GetType(0,0);
  type = TaskType_New(string_DeathZone_0053f514,0x138,type);
  _globalData_0053f4fc = ((uint32_t)(((uint64_t)(_globalData_0053f4fe) << 16) | ((uint64_t)((int16_t)type) & 0xFFFFULL)));
  TaskType_SetHandler(type,0,DeathZone_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053f4fc) & 0xFFFFULL))),1,DeathZone_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053f4fc) & 0xFFFFULL))),2,VehiclePart_Delete);
  type = MagicObj_GetMoveEvent(DeathZone_Move);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0053f4fc) & 0xFFFFULL))),type);
  type = Game_GetEvent9(0);
  TaskType_SetHandler(_globalData_0053f4fc & 0xffff,type);
  type = Game_GetEvent11(0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053f4fc) & 0xFFFFULL))),type);
  type = QCube_GetNearClipEvent(0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0053f4fc) & 0xFFFFULL))),type);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053f4fc) & 0xFFFFULL))),9,0);
  type = AIDetection_GetEvent0(Task_FalseHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0053f4fc) & 0xFFFFULL))),type);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_DEATHZONE_0053f500), (int)(_globalData_0053f4fc & 0xffff));
  alloc = TaskEvent_Alloc(0);
  _globalData_0053f4fc = ((uint32_t)(((uint64_t)(alloc) << 16) | ((uint64_t)(globalData_0053f4fc) & 0xFFFFULL)));
  return;

}
