/*
 * Project I.G.I. (2000) - decompiled function 00435D90
 *
 * Name      : Hatch_Init
 * Module    : hatch
 * Signature : void Hatch_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "hatch.h"

void Hatch_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;

  type = MagicObj_GetType(0,0);
  type = TaskType_New(string_Hatch_0053c01c,0x140,type);
  _globalData_0057bd6c = ((uint32_t)(((uint64_t)(globalData_0057bd6c_2) << 16) | ((uint64_t)((int16_t)type) & 0xFFFFULL)));
  TaskType_SetHandler(type,0,Hatch_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057bd6c) & 0xFFFFULL))),1,Hatch_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057bd6c) & 0xFFFFULL))),2,EditorMagicObj_Delete);
  type = MagicObj_GetMoveEvent(Hatch_LoadParameters);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057bd6c) & 0xFFFFULL))),type);
  type = RigidDynCubeObj_GetEvent0(Hatch_ParseDef);
  TaskType_SetHandler(_globalData_0057bd6c & 0xffff,type);
  type = RigidDynCubeObj_GetEvent1(RocketPod_GetArgSize);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057bd6c) & 0xFFFFULL))),type);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_HATCH_0053c00c), (int)(_globalData_0057bd6c & 0xffff));
  return;

}
