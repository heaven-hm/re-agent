/*
 * Project I.G.I. (2000) - decompiled function 004397C0
 *
 * Name      : AlarmLight_Init
 * Module    : world
 * Signature : void AlarmLight_Init(void)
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

void AlarmLight_Init(void)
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
  uint16_t extraOutVar07;
  uint8_t * uintPtr2;
  int32_t intValue3;
  uint8_t localVar_1f8 [240];
  uint8_t localVar_108 [24];
  uint8_t localVar_f0 [40];
  uint8_t localVar_c8 [48];
  uint8_t localVar_98 [68];
  uint8_t localVar_54 [84];

  type = SectorInteriorObject_GetType(0,0);
  type = TaskType_New(string_AlarmLight_0053c2b4,0x1f8,type);
  globalData_0057bea2 = (int16_t)type;
  TaskType_SetHandler(type,0,AlarmLight_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057bea2) & 0xFFFFULL))),1,AlarmLight_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057bea2) & 0xFFFFULL))),2,AlarmLight_Delete);
  type = Param_GetTableEvent(AlarmLight_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0057bea2) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(AlarmLight_Changed);
  TaskType_SetHandler(globalData_0057bea2,type);
  type = Game_GetEvent9(AlarmLight_Hit);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057bea2) & 0xFFFFULL))),type);
  type = Game_GetEvent11(AlarmLight_Blast);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_0057bea2) & 0xFFFFULL))),type);
  type = Level_GetActivateEvent(AlarmLight_Activate);
  TaskType_SetHandler2(globalData_0057bea2,type);
  type = Level_GetDeactivateEvent(AlarmLight_Deactivate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057bea2) & 0xFFFFULL))),type);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_ALARMLIGHT_0053c2a0), (int)(globalData_0057bea2));
  globalData_0057be9c = ParamTable_New((int)(8));
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057be9c,localVar_1f8,localVar_108,type);
  type = Param_Real32x9(7,0);
  ParamTable_Add(globalData_0057be9c,localVar_1f8,localVar_f0,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057be9c,localVar_1f8,localVar_54,type);
  uintPtr2 = localVar_c8;
  intValue3 = 3;
  do {
    type = Param_String16(7,0);
    ParamTable_Add(globalData_0057be9c,localVar_1f8,uintPtr2,type);
    uintPtr2 = uintPtr2 + 0x10;
    intValue3 = intValue3 + -1;
  } while (intValue3 != 0);
  uintPtr2 = localVar_98;
  intValue3 = 2;
  do {
    type = Param_String16(7,0);
    ParamTable_Add(globalData_0057be9c,localVar_1f8,uintPtr2,type);
    uintPtr2 = uintPtr2 + 0x20;
    intValue3 = intValue3 + -1;
  } while (intValue3 != 0);
  type = MagicObj_GetType(0,0);
  type = TaskType_New(string_AlarmLightReflector_0053c28c,0x140,type);
  _globalData_0057bea0 = ((uint32_t)(((uint64_t)(globalData_0057bea2) << 16) | ((uint64_t)((int16_t)type) & 0xFFFFULL)));
  TaskType_SetHandler(type,0,AlarmLightReflector_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0057bea0) & 0xFFFFULL))),1,AlarmLightReflector_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_0057bea0) & 0xFFFFULL))),2,VehiclePart_Delete);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057bea0) & 0xFFFFULL))),4,AlarmLightReflector_Draw);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_ALARMLIGHTREFLECTOR_0053c26c), (int)(_globalData_0057bea0 & 0xffff));
  globalData_0057bea4 = Game_AddSprite((const char *)(uintptr_t)(string_alarmlight_spr_0053c25c));
  return;

}
