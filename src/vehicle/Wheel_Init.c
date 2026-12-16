/*
 * Project I.G.I. (2000) - decompiled function 0042FF00
 *
 * Name      : Wheel_Init
 * Module    : vehicle
 * Signature : void Wheel_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Wheel_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;

  type = MagicObj_GetType(0,0);
  type = TaskType_New(string_Wheel_0053be4c,0x158,type);
  _globalData_0057bd30 = ((uint32_t)(((uint64_t)(globalData_0057bd30_2) << 16) | ((uint64_t)((int16_t)type) & 0xFFFFULL)));
  TaskType_SetHandler(type,0,Wheel_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057bd30) & 0xFFFFULL))),1,Wheel_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057bd30) & 0xFFFFULL))),2,Wheel_Delete);
  type = MagicObj_GetMoveEvent(Wheel_Move);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057bd30) & 0xFFFFULL))),type);
  type = Game_GetEvent9(Task_Nothing);
  TaskType_SetHandler(_globalData_0057bd30 & 0xffff,type);
  type = Game_GetEvent11(Task_Nothing);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057bd30) & 0xFFFFULL))),type);
  type = PhysicsObjType_GetFreeEvent(Rotor_FreeDef);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057bd30) & 0xFFFFULL))),type);
  type = AIDetection_GetEvent0(VehiclePart_CollFilter);
  TaskType_SetHandler(_globalData_0057bd30 & 0xffff,type);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_WHEEL_0053be3c), (int)(_globalData_0057bd30 & 0xffff));
  return;

}
