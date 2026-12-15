/*
 * Project I.G.I. (2000) - decompiled function 004397C0
 *
 * Name      : AlarmLight_Init
 * Module    : world
 * Signature : uint32_t AlarmLight_Init(void)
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

uint32_t AlarmLight_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint16_t extraOutVar06;
  uint16_t extraOutVar07;
  uint8_t * uPtr2;
  int32_t iVal3;
  uint8_t local_1f8 [240];
  uint8_t local_108 [24];
  uint8_t local_f0 [40];
  uint8_t local_c8 [48];
  uint8_t local_98 [68];
  uint8_t local_54 [84];

  uVal1 = SectorInteriorObject_GetType(0,0);
  uVal1 = TaskType_New(string_AlarmLight_0053c2b4,0x1f8,uVal1);
  globalData_0057bea2 = (int16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,AlarmLight_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057bea2) & 0xFFFFULL))),1,AlarmLight_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057bea2) & 0xFFFFULL))),2,AlarmLight_Delete);
  uVal1 = Param_GetTableEvent(AlarmLight_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0057bea2) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(AlarmLight_Changed);
  QTask_RemoveEventCallback(globalData_0057bea2,uVal1);
  uVal1 = Game_GetEvent9(AlarmLight_Hit);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057bea2) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent11(AlarmLight_Update);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_0057bea2) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetActivateEvent(AlarmLight_Activate);
  QTask_TriggerEvent(globalData_0057bea2,uVal1);
  uVal1 = Level_GetDeactivateEvent(AlarmLight_Deactivate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057bea2) & 0xFFFFULL))),uVal1);
  Script_RegisterConstant(string_TASKTYPE_ALARMLIGHT_0053c2a0,globalData_0057bea2);
  globalData_0057be9c = ParamTable_New(8);
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057be9c,local_1f8,local_108,uVal1);
  uVal1 = Param_Real32x9(7,0);
  ParamTable_Add(globalData_0057be9c,local_1f8,local_f0,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057be9c,local_1f8,local_54,uVal1);
  uPtr2 = local_c8;
  iVal3 = 3;
  do {
    uVal1 = Param_String16(7,0);
    ParamTable_Add(globalData_0057be9c,local_1f8,uPtr2,uVal1);
    uPtr2 = uPtr2 + 0x10;
    iVal3 = iVal3 + -1;
  } while (iVal3 != 0);
  uPtr2 = local_98;
  iVal3 = 2;
  do {
    uVal1 = Param_String16(7,0);
    ParamTable_Add(globalData_0057be9c,local_1f8,uPtr2,uVal1);
    uPtr2 = uPtr2 + 0x20;
    iVal3 = iVal3 + -1;
  } while (iVal3 != 0);
  uVal1 = MagicObj_GetType(0,0);
  uVal1 = TaskType_New(string_AlarmLightReflector_0053c28c,0x140,uVal1);
  _globalData_0057bea0 = ((uint32_t)(((uint64_t)(globalData_0057bea2) << 16) | ((uint64_t)((int16_t)uVal1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(uVal1,0,AlarmLightReflector_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0057bea0) & 0xFFFFULL))),1,AlarmLightReflector_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_0057bea0) & 0xFFFFULL))),2,VehiclePart_Delete);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057bea0) & 0xFFFFULL))),4,AlarmLightReflector_Draw);
  Script_RegisterConstant(string_TASKTYPE_ALARMLIGHTREFLECTOR_0053c26c,_globalData_0057bea0 & 0xffff);
  globalData_0057bea4 = Game_AddSprite(string_alarmlight_spr_0053c25c);
  return;
}
