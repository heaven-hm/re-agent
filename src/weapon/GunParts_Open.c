/*
 * Project I.G.I. (2000) - decompiled function 00477220
 *
 * Name      : GunParts_Open
 * Module    : weapon
 * Signature : void GunParts_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunParts_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = MagicObj_GetType(0,0);
  unsignedValue1 = TaskType_New(string_GunFlame_005407ac,0x140,unsignedValue1);
  _globalData_0054074c = ((uint32_t)(((uint64_t)(_globalData_0054074e) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,GunClip_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054074c) & 0xFFFFULL))),1,Task_Nothing);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054074c) & 0xFFFFULL))),2,GunFlame_DeleteHandler);
  unsignedValue1 = Param_GetChangedEvent(Task_Nothing);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054074c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent0(Task_Nothing);
  QTask_RemoveEventCallback(_globalData_0054074c & 0xffff,unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent1(Param_One);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054074c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent2(GunFlame_RenderHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054074c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = MagicObj_GetMoveEvent(GunPart_MoveHandler);
  QTask_RemoveEventCallback(_globalData_0054074c & 0xffff,unsignedValue1);
  unsignedValue1 = Camera_GetChangedEvent(GunPart_HideHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054074c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = World_GetEvent1(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054074c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = World_GetEvent0(0);
  QTask_RemoveEventCallback(_globalData_0054074c & 0xffff,unsignedValue1);
  unsignedValue1 = BulletHole_GetEvent(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054074c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent7(Human_ClearResult);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054074c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = MagicObj_GetType(0,0);
  unsignedValue1 = TaskType_New(string_GunClip_005407a4,0x140,unsignedValue1);
  _globalData_0054074c = ((uint32_t)(((uint64_t)((int16_t)unsignedValue1) << 16) | ((uint64_t)(globalData_0054074c) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,GunClip_Cleanup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(_globalData_0054074e) & 0xFFFFULL))),1,Task_Nothing);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(_globalData_0054074e) & 0xFFFFULL))),2,Task_Nothing);
  unsignedValue1 = Param_GetChangedEvent(Task_Nothing);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(_globalData_0054074e) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent0(Task_Nothing);
  QTask_RemoveEventCallback(_globalData_0054074c >> 0x10,unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent1(Param_One);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(_globalData_0054074e) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent2(GunCABarrel_Follow);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(_globalData_0054074e) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = World_GetEvent1(0);
  QTask_RemoveEventCallback(_globalData_0054074c >> 0x10,unsignedValue1);
  unsignedValue1 = World_GetEvent0(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(_globalData_0054074e) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = BulletHole_GetEvent(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(_globalData_0054074e) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent7(Human_ClearResult);
  QTask_RemoveEventCallback(_globalData_0054074c >> 0x10,unsignedValue1);
  unsignedValue1 = MagicObj_GetType(0,0);
  unsignedValue1 = TaskType_New(string_GunMovingPart_00540794,0x140,unsignedValue1);
  _globalData_00540750 = ((uint32_t)(((uint64_t)(globalData_00540750_2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,GunClip_Cleanup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00540750) & 0xFFFFULL))),1,Task_Nothing);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00540750) & 0xFFFFULL))),2,Task_Nothing);
  unsignedValue1 = Param_GetChangedEvent(Task_Nothing);
  QTask_RemoveEventCallback(_globalData_00540750 & 0xffff,unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent0(Task_Nothing);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00540750) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent1(Param_One);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00540750) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent2(GunMovingPart_RenderHandler);
  QTask_RemoveEventCallback(_globalData_00540750 & 0xffff,unsignedValue1);
  unsignedValue1 = World_GetEvent1(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00540750) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = World_GetEvent0(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00540750) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = BulletHole_GetEvent(0);
  QTask_RemoveEventCallback(_globalData_00540750 & 0xffff,unsignedValue1);
  unsignedValue1 = Game_GetEvent7(Human_ClearResult);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00540750) & 0xFFFFULL))),unsignedValue1);
  Script_RegisterConstant(string_TASKTYPE_GUNFLAME_00540780,_globalData_0054074c & 0xffff);
  Script_RegisterConstant(string_TASKTYPE_GUNCLIP_0054076c,_globalData_0054074c >> 0x10);
  Script_RegisterConstant(string_TASKTYPE_GUNMOVINGPART_00540754,_globalData_00540750 & 0xffff);
  return;
}
