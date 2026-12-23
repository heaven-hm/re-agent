/*
 * Project I.G.I. (2000) - decompiled function 00426630
 *
 * Name      : CarDoor_Init
 * Module    : vehicle
 * Signature : void CarDoor_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void CarDoor_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;

  type = MagicObj_GetType(0,0);
  type = TaskType_New(string_CarDoor_0053bad4,0x148,type);
  _globalData_0053babc = ((uint32_t)(((uint64_t)(globalData_0053babc_2) << 16) | ((uint64_t)((int16_t)type) & 0xFFFFULL)));
  TaskType_SetHandler(type,0,CarDoor_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053babc) & 0xFFFFULL))),1,HeliDoor_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053babc) & 0xFFFFULL))),2,VehiclePart_Delete);
  type = MagicObj_GetMoveEvent(CarDoor_Move);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0053babc) & 0xFFFFULL))),type);
  type = Game_GetEvent9(Rotor_ForwardEvent9);
  TaskType_SetHandler(_globalData_0053babc & 0xffff,type);
  type = Game_GetEvent11(0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053babc) & 0xFFFFULL))),type);
  type = RigidDynCubeObj_GetEvent0(CarDoor_ParseArgs);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0053babc) & 0xFFFFULL))),type);
  type = RigidDynCubeObj_GetEvent1(EditorMagicObj_GetArgSize);
  TaskType_SetHandler(_globalData_0053babc & 0xffff,type);
  type = AIDetection_GetEvent0(VehiclePart_CollFilter);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053babc) & 0xFFFFULL))),type);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_CARDOOR_0053bac0), (int)(_globalData_0053babc & 0xffff));
  return;

}
