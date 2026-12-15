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
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Elevator_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint8_t * uPtr2;
  uint8_t * uPtr3;
  int32_t iVal4;
  uint8_t local_648 [240];
  uint8_t local_558 [48];
  uint8_t local_528 [80];
  uint8_t local_4d8 [16];
  uint8_t local_4c8 [8];
  uint8_t local_4c0 [4];
  uint8_t local_4bc;
  uint8_t local_4bb [7];
  uint8_t local_4b4 [4];
  uint8_t local_4b0 [44];
  uint8_t local_484 [800];
  uint8_t local_164 [80];
  uint8_t local_114 [80];
  uint8_t local_c4 [85];
  uint8_t local_6f [111];

  uVal1 = RigidDynCubeObj_GetType(0,0);
  uVal1 = TaskType_New(string_Elevator_0053c3ec,0x648,uVal1);
  globalData_0057c108 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,Elevator_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057c108) & 0xFFFFULL))),1,Elevator_Setup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057c108) & 0xFFFFULL))),2,Elevator_Move_0043DCF0);
  uVal1 = Param_GetTableEvent(Elevator_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057c108) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(Elevator_ParamsChanged);
  QTask_RemoveEventCallback(globalData_0057c108,uVal1);
  uVal1 = Level_GetActivateEvent(Elevator_Activate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057c108) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetDeactivateEvent(Elevator_Deactivate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0057c108) & 0xFFFFULL))),uVal1);
  uVal1 = RigidDynCubeObj_GetEvent4(Elevator_MoveHandler);
  QTask_RemoveEventCallback(globalData_0057c108,uVal1);
  uVal1 = Game_GetEvent14(Elevator_GetMotion);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057c108) & 0xFFFFULL))),uVal1);
  _globalData_0057c0e8 = 0;
  _globalData_0057c0ec = 0x4b189680;
  _globalData_0057c0d0 = 0;
  _globalData_0057c0d4 = 0x461c4000;
  _globalData_0057c0d8 = 0;
  _globalData_0057c0dc = 0x3f800000;
  globalData_0057c0e0 = ParamTable_New(0x19);
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057c0e0,local_648,local_558,uVal1);
  uVal1 = Param_Real32x9(7,0);
  ParamTable_Add(globalData_0057c0e0,local_648,local_528,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_0057c0e0,local_648,local_4d8,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_0057c0e0,local_648,local_4c8,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057c0e0,local_648,&local_4bc,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057c0e0,local_648,local_4bb,uVal1);
  uVal1 = Param_Real32(7,&globalData_0057c0e8);
  ParamTable_Add(globalData_0057c0e0,local_648,local_4c0,uVal1);
  uVal1 = Param_Real32(7,&globalData_0057c0d0);
  ParamTable_Add(globalData_0057c0e0,local_648,local_4b4,uVal1);
  uVal1 = Param_Real32(7,&globalData_0057c0d8);
  ParamTable_Add(globalData_0057c0e0,local_648,local_4b0,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057c0e0,local_648,local_114,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057c0e0,local_648,local_164,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057c0e0,local_648,local_c4,uVal1);
  iVal4 = 0;
  uPtr2 = local_484;
  uPtr3 = &globalData_0057bf90;
  do {
    Game_DataSymbolLoad(uPtr3,string_Wanted_floor_d_0053c3dc,iVal4);
    uVal1 = Param_VarString(7,0);
    ParamTable_Add(globalData_0057c0e0,local_648,uPtr2,uVal1);
    uPtr3 = uPtr3 + 0x20;
    iVal4 = iVal4 + 1;
    uPtr2 = uPtr2 + 0x50;
  } while ((int32_t)uPtr3 < 0x57c0d0);
  uPtr2 = local_6f;
  iVal4 = 3;
  do {
    uVal1 = Param_String32(7,0);
    ParamTable_Add(globalData_0057c0e0,local_648,uPtr2,uVal1);
    uPtr2 = uPtr2 + 0x20;
    iVal4 = iVal4 + -1;
  } while (iVal4 != 0);
  return;
}
