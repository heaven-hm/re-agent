/*
 * Project I.G.I. (2000) - decompiled function 00435870
 *
 * Name      : Gear_Init
 * Module    : gear
 * Signature : void Gear_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "gear.h"

void Gear_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = MagicObj_GetType(0,0);
  unsignedValue1 = TaskType_New(&globalData_0053bfa4,0x140,unsignedValue1);
  _globalData_0057bd64 = ((uint32_t)(((uint64_t)(globalData_0057bd64_2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,Gear_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bd64) & 0xFFFFULL))),1,Gear_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bd64) & 0xFFFFULL))),2,EditorMagicObj_Delete);
  unsignedValue1 = MagicObj_GetMoveEvent(Gear_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bd64) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent0(Gear_ParseDef);
  QTask_RemoveEventCallback(_globalData_0057bd64 & 0xffff,unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent1(ParamQuat32_Size);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bd64) & 0xFFFFULL))),unsignedValue1);
  Script_RegisterConstant(string_TASKTYPE_GEAR_0053bffc,_globalData_0057bd64 & 0xffff);
  return;
}
