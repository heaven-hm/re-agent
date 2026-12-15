/*
 * Project I.G.I. (2000) - decompiled function 0046DD00
 *
 * Name      : Gunx2_Init
 * Module    : weapon
 * Signature : void Gunx2_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gunx2_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = MagicObj_GetType(0,0);
  unsignedValue1 = TaskType_New(string_Gunx2_0053fe7c,0x138,unsignedValue1);
  _globalData_0053fe68 = ((uint32_t)(((uint64_t)(globalData_0053fe68_2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,Gunx2_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053fe68) & 0xFFFFULL))),1,Gunx2_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053fe68) & 0xFFFFULL))),2,Gunx2_Destroy);
  unsignedValue1 = Param_GetChangedEvent(Task_Nothing);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053fe68) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent2(GunCABarrel_Follow);
  QTask_RemoveEventCallback(_globalData_0053fe68 & 0xffff,unsignedValue1);
  unsignedValue1 = Game_GetEvent7(Human_ClearResult);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053fe68) & 0xFFFFULL))),unsignedValue1);
  Script_RegisterConstant(string_TASKTYPE_GUNX2_0053fe6c,_globalData_0053fe68 & 0xffff);
  return;
}
