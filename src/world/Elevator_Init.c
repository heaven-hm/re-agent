/*
 * Project I.G.I. (2000) - decompiled function 0043CC70
 *
 * Name      : Elevator_Init
 * Module    : world
 * Signature : uint32_t Elevator_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Elevator_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint8_t * uintPtr2;
  uint8_t * uintPtr3;
  int32_t intValue4;
  uint8_t localVar_648 [240];
  uint8_t localVar_558 [48];
  uint8_t localVar_528 [80];
  uint8_t localVar_4d8 [16];
  uint8_t localVar_4c8 [8];
  uint8_t localVar_4c0 [4];
  uint8_t localVar_4bc;
  uint8_t localVar_4bb [7];
  uint8_t localVar_4b4 [4];
  uint8_t localVar_4b0 [44];
  uint8_t localVar_484 [800];
  uint8_t localVar_164 [80];
  uint8_t localVar_114 [80];
  uint8_t localVar_c4 [85];
  uint8_t localVar_6f [111];

  type = RigidDynCubeObj_GetType(0,0);
  type = TaskType_New(string_Elevator_0053c3ec,0x648,type);
  globalData_0057c108 = (uint16_t)type;
  TaskType_SetHandler(type,0,Elevator_CreateHandler);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057c108) & 0xFFFFULL))),1,Elevator_RunHandler);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057c108) & 0xFFFFULL))),2,Elevator_DeleteHandler);
  type = Param_GetTableEvent(Elevator_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057c108) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(Elevator_ParamsChanged);
  TaskType_SetHandler(globalData_0057c108,type);
  type = Level_GetActivateEvent(Elevator_Activate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057c108) & 0xFFFFULL))),type);
  type = Level_GetDeactivateEvent(Elevator_Deactivate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0057c108) & 0xFFFFULL))),type);
  type = RigidDynCubeObj_GetEvent4(Elevator_MoveHandler);
  TaskType_SetHandler(globalData_0057c108,type);
  type = Game_GetEvent14(Elevator_GetMotion);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057c108) & 0xFFFFULL))),type);
  _globalData_0057c0e8 = 0;
  _globalData_0057c0ec = 0x4b189680;
  _globalData_0057c0d0 = 0;
  _globalData_0057c0d4 = 0x461c4000;
  _globalData_0057c0d8 = 0;
  _globalData_0057c0dc = 0x3f800000;
  globalData_0057c0e0 = ParamTable_New(0x19);
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057c0e0,localVar_648,localVar_558,type);
  type = Param_Real32x9(7,0);
  ParamTable_Add(globalData_0057c0e0,localVar_648,localVar_528,type);
  type = Param_String16(7,0);
  ParamTable_Add(globalData_0057c0e0,localVar_648,localVar_4d8,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_0057c0e0,localVar_648,localVar_4c8,type);
  type = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057c0e0,localVar_648,&localVar_4bc,type);
  type = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057c0e0,localVar_648,localVar_4bb,type);
  type = Param_Real32(7,&globalData_0057c0e8);
  ParamTable_Add(globalData_0057c0e0,localVar_648,localVar_4c0,type);
  type = Param_Real32(7,&globalData_0057c0d0);
  ParamTable_Add(globalData_0057c0e0,localVar_648,localVar_4b4,type);
  type = Param_Real32(7,&globalData_0057c0d8);
  ParamTable_Add(globalData_0057c0e0,localVar_648,localVar_4b0,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057c0e0,localVar_648,localVar_114,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057c0e0,localVar_648,localVar_164,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057c0e0,localVar_648,localVar_c4,type);
  intValue4 = 0;
  uintPtr2 = localVar_484;
  uintPtr3 = &globalData_0057bf90;
  do {
    Game_DataSymbolLoad(uintPtr3,string_Wanted_floor_d_0053c3dc,intValue4);
    type = Param_VarString(7,0);
    ParamTable_Add(globalData_0057c0e0,localVar_648,uintPtr2,type);
    uintPtr3 = uintPtr3 + 0x20;
    intValue4 = intValue4 + 1;
    uintPtr2 = uintPtr2 + 0x50;
  } while ((int32_t)uintPtr3 < 0x57c0d0);
  uintPtr2 = localVar_6f;
  intValue4 = 3;
  do {
    type = Param_String32(7,0);
    ParamTable_Add(globalData_0057c0e0,localVar_648,uintPtr2,type);
    uintPtr2 = uintPtr2 + 0x20;
    intValue4 = intValue4 + -1;
  } while (intValue4 != 0);
  return 0;
}
