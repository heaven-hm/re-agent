/*
 * Project I.G.I. (2000) - decompiled function 0043BFD0
 *
 * Name      : ExplodeMagicObj_Init
 * Module    : fx
 * Signature : void ExplodeMagicObj_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void ExplodeMagicObj_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;

  type = MagicObj_GetType(0,0);
  type = TaskType_New(string_ExplodeMagicObj_0053c354,0x150,type);
  _globalData_0057bf7c = ((uint32_t)(((uint64_t)(globalData_0057bf7c_2) << 16) | ((uint64_t)((int16_t)type) & 0xFFFFULL)));
  TaskType_SetHandler(type,0,ExplodeMagicObj_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057bf7c) & 0xFFFFULL))),1,ExplodeMagicObj_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057bf7c) & 0xFFFFULL))),2,Glass_Delete);
  type = RigidDynCubeObj_GetEvent0(ExplodeMagicObj_ParseArgs);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057bf7c) & 0xFFFFULL))),type);
  type = RigidDynCubeObj_GetEvent1(ExplodeMagicObj_GetArgSize);
  TaskType_SetHandler(_globalData_0057bf7c & 0xffff,type);
  type = Game_GetEvent9(ExplodeMagicObj_Hit);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057bf7c) & 0xFFFFULL))),type);
  type = Game_GetEvent11(ExplodeMagicObj_Update);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057bf7c) & 0xFFFFULL))),type);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_EXPLODEMAGICOBJ_0053c338), (int)(_globalData_0057bf7c & 0xffff));
  return;

}
