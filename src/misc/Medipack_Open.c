/*
 * Project I.G.I. (2000) - decompiled function 00470410
 *
 * Name      : Medipack_Open
 * Module    : misc
 * Signature : uint32_t Medipack_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Medipack_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;

  uVal1 = Gun_GetType(0,0);
  uVal1 = TaskType_New(string_Medipack_0053ff04,0x1b0,uVal1);
  _globalData_005be334 = ((uint32_t)(((uint64_t)(globalData_005be334_2) << 16) | ((uint64_t)((int16_t)uVal1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(uVal1,0,Medipack_Create);
  uVal1 = Weapon_GetMoveEvent(ProxMine_Move);
  QTask_RemoveEventCallback(_globalData_005be334 & 0xffff,uVal1);
  uVal1 = Human_GetEvent0(Task_Nothing);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005be334) & 0xFFFFULL))),uVal1);
  uVal1 = Human_GetEvent1(Task_Nothing);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005be334) & 0xFFFFULL))),uVal1);
  uVal1 = WeaponType_GetInitEvent2(Medipack_ParseArg);
  QTask_RemoveEventCallback(_globalData_005be334 & 0xffff,uVal1);
  uVal1 = WeaponType_GetSizeEvent2(RocketPod_GetArgSize);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005be334) & 0xFFFFULL))),uVal1);
  uVal1 = WeaponConfig_GetEvent(Medipack_Config);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_005be334) & 0xFFFFULL))),uVal1);
  Script_RegisterConstant(string_TASKTYPE_MEDIPACK_0053fef0,_globalData_005be334 & 0xffff);
  return;
}
