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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunParts_Open(void)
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
  uint16_t extraOutVar11;
  uint16_t extraOutVar12;
  uint16_t extraOutVar13;
  uint16_t extraOutVar14;
  uint16_t extraOutVar15;
  uint16_t extraOutVar16;
  uint16_t extraOutVar17;
  uint16_t extraOutVar18;
  uint16_t extraOutVar19;
  uint16_t extraOutVar20;
  uint16_t extraOutVar21;

  type = MagicObj_GetType(0,0);
  type = TaskType_New(string_GunFlame_005407ac,0x140,type);
  _globalData_0054074c = ((uint32_t)(((uint64_t)(_globalData_0054074e) << 16) | ((uint64_t)((int16_t)type) & 0xFFFFULL)));
  TaskType_SetHandler(type,0,GunClip_LoadParameters);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054074c) & 0xFFFFULL))),1,Task_Nothing);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054074c) & 0xFFFFULL))),2,GunFlame_DeleteHandler);
  type = Param_GetChangedEvent(Task_Nothing);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar12) << 16) | ((uint64_t)(globalData_0054074c) & 0xFFFFULL))),type);
  type = RigidDynCubeObj_GetEvent0(Task_Nothing);
  TaskType_SetHandler(_globalData_0054074c & 0xffff,type);
  type = RigidDynCubeObj_GetEvent1(Param_One);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0054074c) & 0xFFFFULL))),type);
  type = RigidDynCubeObj_GetEvent2(GunFlame_RenderHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar13) << 16) | ((uint64_t)(globalData_0054074c) & 0xFFFFULL))),type);
  type = MagicObj_GetMoveEvent(GunPart_MoveHandler);
  TaskType_SetHandler(_globalData_0054074c & 0xffff,type);
  type = Camera_GetChangedEvent(GunPart_HideHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0054074c) & 0xFFFFULL))),type);
  type = World_GetEvent1(0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar14) << 16) | ((uint64_t)(globalData_0054074c) & 0xFFFFULL))),type);
  type = World_GetEvent0(0);
  TaskType_SetHandler(_globalData_0054074c & 0xffff,type);
  type = BulletHole_GetEvent(0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0054074c) & 0xFFFFULL))),type);
  type = Game_GetEvent7(Human_ClearResult);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar15) << 16) | ((uint64_t)(globalData_0054074c) & 0xFFFFULL))),type);
  type = MagicObj_GetType(0,0);
  type = TaskType_New(string_GunClip_005407a4,0x140,type);
  _globalData_0054074c = ((uint32_t)(((uint64_t)((int16_t)type) << 16) | ((uint64_t)(globalData_0054074c) & 0xFFFFULL)));
  TaskType_SetHandler(type,0,GunClip_Cleanup);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(_globalData_0054074e) & 0xFFFFULL))),1,Task_Nothing);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(_globalData_0054074e) & 0xFFFFULL))),2,Task_Nothing);
  type = Param_GetChangedEvent(Task_Nothing);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar16) << 16) | ((uint64_t)(_globalData_0054074e) & 0xFFFFULL))),type);
  type = RigidDynCubeObj_GetEvent0(Task_Nothing);
  TaskType_SetHandler(_globalData_0054074c >> 0x10,type);
  type = RigidDynCubeObj_GetEvent1(Param_One);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(_globalData_0054074e) & 0xFFFFULL))),type);
  type = RigidDynCubeObj_GetEvent2(GunCABarrel_Follow);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar17) << 16) | ((uint64_t)(_globalData_0054074e) & 0xFFFFULL))),type);
  type = World_GetEvent1(0);
  TaskType_SetHandler(_globalData_0054074c >> 0x10,type);
  type = World_GetEvent0(0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(_globalData_0054074e) & 0xFFFFULL))),type);
  type = BulletHole_GetEvent(0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar18) << 16) | ((uint64_t)(_globalData_0054074e) & 0xFFFFULL))),type);
  type = Game_GetEvent7(Human_ClearResult);
  TaskType_SetHandler(_globalData_0054074c >> 0x10,type);
  type = MagicObj_GetType(0,0);
  type = TaskType_New(string_GunMovingPart_00540794,0x140,type);
  _globalData_00540750 = ((uint32_t)(((uint64_t)(globalData_00540750_2) << 16) | ((uint64_t)((int16_t)type) & 0xFFFFULL)));
  TaskType_SetHandler(type,0,GunClip_Cleanup);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar08) << 16) | ((uint64_t)(globalData_00540750) & 0xFFFFULL))),1,Task_Nothing);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar19) << 16) | ((uint64_t)(globalData_00540750) & 0xFFFFULL))),2,Task_Nothing);
  type = Param_GetChangedEvent(Task_Nothing);
  TaskType_SetHandler(_globalData_00540750 & 0xffff,type);
  type = RigidDynCubeObj_GetEvent0(Task_Nothing);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar09) << 16) | ((uint64_t)(globalData_00540750) & 0xFFFFULL))),type);
  type = RigidDynCubeObj_GetEvent1(Param_One);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar20) << 16) | ((uint64_t)(globalData_00540750) & 0xFFFFULL))),type);
  type = RigidDynCubeObj_GetEvent2(GunMovingPart_RenderHandler);
  TaskType_SetHandler(_globalData_00540750 & 0xffff,type);
  type = World_GetEvent1(0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar10) << 16) | ((uint64_t)(globalData_00540750) & 0xFFFFULL))),type);
  type = World_GetEvent0(0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar21) << 16) | ((uint64_t)(globalData_00540750) & 0xFFFFULL))),type);
  type = BulletHole_GetEvent(0);
  TaskType_SetHandler(_globalData_00540750 & 0xffff,type);
  type = Game_GetEvent7(Human_ClearResult);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar11) << 16) | ((uint64_t)(globalData_00540750) & 0xFFFFULL))),type);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_GUNFLAME_00540780), (int)(_globalData_0054074c & 0xffff));
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_GUNCLIP_0054076c), (int)(_globalData_0054074c >> 0x10));
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_GUNMOVINGPART_00540754), (int)(_globalData_00540750 & 0xffff));
  return;

}
