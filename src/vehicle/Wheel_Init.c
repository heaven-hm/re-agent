/*
 * Project I.G.I. (2000) - decompiled function 0042FF00
 *
 * Name      : Wheel_Init
 * Module    : vehicle
 * Signature : uint32_t Wheel_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Wheel_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;

  uVal1 = MagicObj_GetType(0,0);
  uVal1 = TaskType_New(string_Wheel_0053be4c,0x158,uVal1);
  _globalData_0057bd30 = ((uint32_t)(((uint64_t)(globalData_0057bd30_2) << 16) | ((uint64_t)((int16_t)uVal1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(uVal1,0,Wheel_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057bd30) & 0xFFFFULL))),1,Wheel_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057bd30) & 0xFFFFULL))),2,Wheel_Delete);
  uVal1 = MagicObj_GetMoveEvent(Wheel_Move);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057bd30) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent9(Task_Nothing);
  QTask_RemoveEventCallback(_globalData_0057bd30 & 0xffff,uVal1);
  uVal1 = Game_GetEvent11(Task_Nothing);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057bd30) & 0xFFFFULL))),uVal1);
  uVal1 = PhysicsObjType_GetFreeEvent(Rotor_FreeDef);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057bd30) & 0xFFFFULL))),uVal1);
  uVal1 = AIDetection_GetEvent0(VehiclePart_CollFilter);
  QTask_RemoveEventCallback(_globalData_0057bd30 & 0xffff,uVal1);
  Script_RegisterConstant(string_TASKTYPE_WHEEL_0053be3c,_globalData_0057bd30 & 0xffff);
  return;
}
