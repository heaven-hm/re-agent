/*
 * Project I.G.I. (2000) - decompiled function 00472670
 *
 * Name      : GunCA_Open
 * Module    : weapon
 * Signature : void GunCA_Open(void)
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

void GunCA_Open(void)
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

  unsignedValue1 = MagicObj_GetTypeId(0,0);
  unsignedValue1 = TaskType_Register(string_GunCABarrel_00540330,0x138,unsignedValue1);
  _globalData_005402fe = (int16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,GunCABarrel_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(_globalData_005402fe) & 0xFFFFULL))),1,AIGraph_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(_globalData_005402fe) & 0xFFFFULL))),2,AIGraph_LoadParameters);
  unsignedValue1 = RigidDynCubeObj_GetEvent2(GunCABarrel_Update);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(_globalData_005402fe) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Human_GetEvent1(GunCABarrel_OnEvent);
  QTask_RemoveEventCallback(_globalData_005402fe,unsignedValue1);
  unsignedValue1 = Game_GetEvent7(Human_Create);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(_globalData_005402fe) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = MagicObj_GetTypeId(0,0);
  unsignedValue1 = TaskType_Register(string_GunCAClip_00540324,0x138,unsignedValue1);
  _globalData_005402fc = ((uint32_t)(((uint64_t)(_globalData_005402fe) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,GunCABarrel_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005402fc) & 0xFFFFULL))),1,AIGraph_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005402fc) & 0xFFFFULL))),2,AIGraph_LoadParameters);
  unsignedValue1 = RigidDynCubeObj_GetEvent2(GunCABarrel_Cleanup);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005402fc) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Human_GetEvent1(AIGraph_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005402fc) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent7(Human_Create);
  QTask_RemoveEventCallback(_globalData_005402fc & 0xffff,unsignedValue1);
  TaskType_Set(string_TASKTYPE_CACLIP_00540314,_globalData_005402fc & 0xffff);
  TaskType_Set(string_TASKTYPE_CABARREL_00540300,_globalData_005402fc >> 0x10);
  return;
}
