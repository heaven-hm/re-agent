/*
 * Project I.G.I. (2000) - decompiled function 00476110
 *
 * Name      : M203_Open
 * Module    : core
 * Signature : void M203_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void M203_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = RigidDynCubeObj_GetType(0,0);
  unsignedValue1 = TaskType_New(&globalData_00540664,0x128,unsignedValue1);
  _globalData_005be3b0 = ((uint32_t)(((uint64_t)(globalData_005be3b0_2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,M203_CreateHandler);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be3b0) & 0xFFFFULL))),1,M203_RunHandler);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be3b0) & 0xFFFFULL))),2,M203_DeleteHandler);
  unsignedValue1 = Game_GetEvent7(Game_CollFilterSkip3);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be3b0) & 0xFFFFULL))),unsignedValue1);
  Script_RegisterConstant(string_TASKTYPE_M203_00540654,_globalData_005be3b0 & 0xffff);
  globalData_005be3ac = Game_AddSprite(string_smoke1_spr_0053c13c);
  return;
}
