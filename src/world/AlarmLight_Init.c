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
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void AlarmLight_Init(void)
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
  uint16_t extraOutputRegister;
  uint8_t *unsignedPointer2;
  int32_t integerValue3;
  uint8_t localValue_1f8 [240];
  uint8_t localValue_108 [24];
  uint8_t localValue_f0 [40];
  uint8_t localValue_c8 [48];
  uint8_t localValue_98 [68];
  uint8_t localValue_54 [84];

  unsignedValue1 = SectorInteriorObject_GetType(0,0);
  unsignedValue1 = TaskType_New(string_AlarmLight_0053c2b4,0x1f8,unsignedValue1);
  globalData_0057bea2 = (int16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,AlarmLight_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bea2) & 0xFFFFULL))),1,AlarmLight_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bea2) & 0xFFFFULL))),2,AlarmLight_Delete);
  unsignedValue1 = Param_GetTableEvent(AlarmLight_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bea2) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(AlarmLight_Changed);
  QTask_RemoveEventCallback(globalData_0057bea2,unsignedValue1);
  unsignedValue1 = Game_GetEvent9(AlarmLight_Hit);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bea2) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent11(AlarmLight_Update);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bea2) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetActivateEvent(AlarmLight_Activate);
  QTask_TriggerEvent(globalData_0057bea2,unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(AlarmLight_Deactivate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bea2) & 0xFFFFULL))),unsignedValue1);
  Script_RegisterConstant(string_TASKTYPE_ALARMLIGHT_0053c2a0,globalData_0057bea2);
  globalData_0057be9c = ParamTable_New(8);
  unsignedValue1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057be9c,localValue_1f8,localValue_108,unsignedValue1);
  unsignedValue1 = Param_Real32x9(7,0);
  ParamTable_Add(globalData_0057be9c,localValue_1f8,localValue_f0,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057be9c,localValue_1f8,localValue_54,unsignedValue1);
  unsignedPointer2 = localValue_c8;
  integerValue3 = 3;
  do {
    unsignedValue1 = Param_String16(7,0);
    ParamTable_Add(globalData_0057be9c,localValue_1f8,unsignedPointer2,unsignedValue1);
    unsignedPointer2 = unsignedPointer2 + 0x10;
    integerValue3 = integerValue3 + -1;
  } while (integerValue3 != 0);
  unsignedPointer2 = localValue_98;
  integerValue3 = 2;
  do {
    unsignedValue1 = Param_String16(7,0);
    ParamTable_Add(globalData_0057be9c,localValue_1f8,unsignedPointer2,unsignedValue1);
    unsignedPointer2 = unsignedPointer2 + 0x20;
    integerValue3 = integerValue3 + -1;
  } while (integerValue3 != 0);
  unsignedValue1 = MagicObj_GetType(0,0);
  unsignedValue1 = TaskType_New(string_AlarmLightReflector_0053c28c,0x140,unsignedValue1);
  _globalData_0057bea0 = ((uint32_t)(((uint64_t)(globalData_0057bea2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,AlarmLightReflector_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bea0) & 0xFFFFULL))),1,AlarmLightReflector_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bea0) & 0xFFFFULL))),2,VehiclePart_Delete);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bea0) & 0xFFFFULL))),4,AlarmLightReflector_Draw);
  Script_RegisterConstant(string_TASKTYPE_ALARMLIGHTREFLECTOR_0053c26c,_globalData_0057bea0 & 0xffff);
  globalData_0057bea4 = Game_AddSprite(string_alarmlight_spr_0053c25c);
  return;
}
