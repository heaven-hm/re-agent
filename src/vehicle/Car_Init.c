/*
 * Project I.G.I. (2000) - decompiled function 0042DCF0
 *
 * Name      : Car_Init
 * Module    : vehicle
 * Signature : void Car_Init(void)
 * Evidence  : CFG gate PASS, structural score 0.971, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Car_Init(void)
{
  uint16_t uintValue1;

  Unresolved_004A54A0();
  Vehicle_GetType();
  uintValue1 = TaskType_New();
  _globalData_0053bda8 = ((uint32_t)(((uint64_t)(globalData_0053bda8_2) << 16) | ((uint64_t)(uintValue1) & 0xFFFFULL)));
  TaskType_SetHandler();
  TaskType_SetHandler2();
  TaskType_SetHandler2();
  Param_GetTableEvent();
  TaskType_SetHandler();
  Param_GetChangedEvent();
  TaskType_SetHandler();
  Sound_GetInfoEvent();
  TaskType_SetHandler();
  Game_GetEvent11();
  TaskType_SetHandler();
  Game_GetEvent14();
  TaskType_SetHandler();
  Vehicle_GetControlEvent();
  TaskType_SetHandler();
  Vehicle_GetInputInfoEvent();
  TaskType_SetHandler();
  Vehicle_GetStateSizeEvent();
  TaskType_SetHandler();
  Vehicle_GetKeysEvent();
  TaskType_SetHandler();
  Vehicle_GetLoadEvent();
  TaskType_SetHandler();
  Vehicle_GetSaveEvent();
  TaskType_SetHandler();
  AIDetection_GetEvent0();
  TaskType_SetHandler();
  Vehicle_GetExplodeEvent();
  TaskType_SetHandler();
  ComputerMap_GetSelectEvent();
  TaskType_SetHandler();
  AIDetection_GetEvent2();
  TaskType_SetHandler();
  World_GetEvent1();
  TaskType_SetHandler();
  Level_GetActivateEvent();
  TaskType_SetHandler2();
  Level_GetDeactivateEvent();
  TaskType_SetHandler2();
  globalData_0057bd28 = ParamTable_New((int)((int)0));
  _globalData_0057bd20 = 0;
  _globalData_0057bd24 = 0x447a0000;
  Param_ObjectPos();
  ParamTable_Add();
  Param_Real32x9();
  ParamTable_Add();
  Param_Real32();
  ParamTable_Add();
  Param_Real32x3();
  ParamTable_Add();
  Param_String16();
  ParamTable_Add();
  Param_Bool8();
  ParamTable_Add();
  Param_Bool8();
  ParamTable_Add();
  Param_VarString();
  ParamTable_Add();
  Param_VarString();
  ParamTable_Add();
  Param_VarString();
  ParamTable_Add();
  Param_Degrees();
  ParamTable_Add();
  Param_Degrees();
  ParamTable_Add();
  Param_Real32();
  ParamTable_Add();
  Script_RegisterConstant(((const char *)igi_ptr((uintptr_t)(((const char *)0)))), (int)((int)0));
  return;

}
