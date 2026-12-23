/*
 * Project I.G.I. (2000) - decompiled function 00435870
 *
 * Name      : Gear_Init
 * Module    : gear
 * Signature : void Gear_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "gear.h"

void Gear_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;

  type = MagicObj_GetType(0,0);
  type = TaskType_New(&globalData_0053bfa4,0x140,type);
  _globalData_0057bd64 = ((uint32_t)(((uint64_t)(globalData_0057bd64_2) << 16) | ((uint64_t)((int16_t)type) & 0xFFFFULL)));
  TaskType_SetHandler(type,0,Gear_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057bd64) & 0xFFFFULL))),1,Gear_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057bd64) & 0xFFFFULL))),2,EditorMagicObj_Delete);
  type = MagicObj_GetMoveEvent(Gear_LoadParameters);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057bd64) & 0xFFFFULL))),type);
  type = RigidDynCubeObj_GetEvent0(Gear_ParseDef);
  TaskType_SetHandler(_globalData_0057bd64 & 0xffff,type);
  type = RigidDynCubeObj_GetEvent1(ParamQuat32_Size);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057bd64) & 0xFFFFULL))),type);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_GEAR_0053bffc), (int)(_globalData_0057bd64 & 0xffff));
  return;

}
