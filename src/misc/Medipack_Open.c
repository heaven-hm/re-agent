/*
 * Project I.G.I. (2000) - decompiled function 00470410
 *
 * Name      : Medipack_Open
 * Module    : misc
 * Signature : void Medipack_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Medipack_Open(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;

  type = Gun_GetType(0,0);
  type = TaskType_New(string_Medipack_0053ff04,0x1b0,type);
  _globalData_005be334 = ((uint32_t)(((uint64_t)(globalData_005be334_2) << 16) | ((uint64_t)((int16_t)type) & 0xFFFFULL)));
  TaskType_SetHandler(type,0,Medipack_Create);
  type = Weapon_GetMoveEvent(ProxMine_Move);
  TaskType_SetHandler(_globalData_005be334 & 0xffff,type);
  type = Human_GetEvent0();
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005be334) & 0xFFFFULL))),type);
  type = Human_GetEvent1();
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005be334) & 0xFFFFULL))),type);
  type = WeaponType_GetInitEvent2(Medipack_ParseArg);
  TaskType_SetHandler(_globalData_005be334 & 0xffff,type);
  type = WeaponType_GetSizeEvent2(RocketPod_GetArgSize);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005be334) & 0xFFFFULL))),type);
  type = WeaponConfig_GetEvent(Medipack_Config);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_005be334) & 0xFFFFULL))),type);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_MEDIPACK_0053fef0), (int)(_globalData_005be334 & 0xffff));
  return;

}
