/*
 * Project I.G.I. (2000) - decompiled function 00476110
 *
 * Name      : M203_Open
 * Module    : core
 * Signature : void M203_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void M203_Open(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;

  type = RigidDynCubeObj_GetType(0,0);
  type = TaskType_New(&globalData_00540664,0x128,type);
  _globalData_005be3b0 = ((uint32_t)(((uint64_t)(globalData_005be3b0_2) << 16) | ((uint64_t)((int16_t)type) & 0xFFFFULL)));
  TaskType_SetHandler(type,0,M203_CreateHandler);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005be3b0) & 0xFFFFULL))),1,M203_RunHandler);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005be3b0) & 0xFFFFULL))),2,M203_DeleteHandler);
  type = Game_GetEvent7(Game_CollFilterSkip3);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005be3b0) & 0xFFFFULL))),type);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_M203_00540654), (int)(_globalData_005be3b0 & 0xffff));
  globalData_005be3ac = Game_AddSprite((const char *)(uintptr_t)(string_smoke1_spr_0053c13c));
  return;

}
