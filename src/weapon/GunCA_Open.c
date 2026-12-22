/*
 * Project I.G.I. (2000) - decompiled function 00472670
 *
 * Name      : GunCA_Open
 * Module    : weapon
 * Signature : void GunCA_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunCA_Open(void)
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

  type = MagicObj_GetType(0,0);
  type = TaskType_New(string_GunCABarrel_00540330,0x138,type);
  _globalData_005402fe = (int16_t)type;
  TaskType_SetHandler(type,0,GunCAPart_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(_globalData_005402fe) & 0xFFFFULL))),1,Task_Nothing);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(_globalData_005402fe) & 0xFFFFULL))),2,Task_Nothing);
  type = RigidDynCubeObj_GetEvent2(GunCABarrel_Follow);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(_globalData_005402fe) & 0xFFFFULL))),type);
  type = Human_GetEvent1();
  TaskType_SetHandler(_globalData_005402fe,type);
  type = Game_GetEvent7(Human_ClearResult);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(_globalData_005402fe) & 0xFFFFULL))),type);
  type = MagicObj_GetType(0,0);
  type = TaskType_New(string_GunCAClip_00540324,0x138,type);
  _globalData_005402fc = ((uint32_t)(((uint64_t)(_globalData_005402fe) << 16) | ((uint64_t)((int16_t)type) & 0xFFFFULL)));
  TaskType_SetHandler(type,0,GunCAPart_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_005402fc) & 0xFFFFULL))),1,Task_Nothing);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005402fc) & 0xFFFFULL))),2,Task_Nothing);
  type = RigidDynCubeObj_GetEvent2(GunMovingPart_RenderHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_005402fc) & 0xFFFFULL))),type);
  type = Human_GetEvent1();
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_005402fc) & 0xFFFFULL))),type);
  type = Game_GetEvent7(Human_ClearResult);
  TaskType_SetHandler(_globalData_005402fc & 0xffff,type);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_CACLIP_00540314), (int)(_globalData_005402fc & 0xffff));
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_CABARREL_00540300), (int)(_globalData_005402fc >> 0x10));
  return;

}
