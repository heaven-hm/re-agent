/*
 * Project I.G.I. (2000) - decompiled function 00473ED0
 *
 * Name      : StationaryGun_Init
 * Module    : world
 * Signature : uint32_t StationaryGun_Init(void)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t StationaryGun_Init(void)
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
  uint8_t local_220 [240];
  uint8_t local_130 [24];
  uint8_t local_118 [168];
  uint8_t local_70 [16];
  uint8_t local_60 [32];
  uint8_t local_40 [4];
  uint8_t local_3c [4];
  uint8_t local_38 [4];
  uint8_t local_34 [52];

  uVal1 = RigidDynCubeObj_GetType(0,0);
  uVal1 = TaskType_New(string_StationaryGun_0054052c,0x220,uVal1);
  globalData_005be388 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,WeaponGun_ProcessWEAPONIDM2HB);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005be388) & 0xFFFFULL))),1,StationaryGun_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005be388) & 0xFFFFULL))),2,StationaryGun_Setup);
  uVal1 = Param_GetChangedEvent(StationaryGun_Changed);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_005be388) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent2(StationaryGun_UseQuery);
  QTask_RemoveEventCallback(globalData_005be388,uVal1);
  uVal1 = Game_GetEvent3(StationaryGun_GetUseKind);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005be388) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent4(StationaryGun_Attach);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_005be388) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent6(StationaryGun_Event6);
  QTask_RemoveEventCallback(globalData_005be388,uVal1);
  uVal1 = Game_GetEvent14(StationaryGun_Event14);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_005be388) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetTableEvent(StationaryGun_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_005be388) & 0xFFFFULL))),uVal1);
  uVal1 = RigidDynCubeObj_GetEvent4(StationaryGun_Update);
  QTask_RemoveEventCallback(globalData_005be388,uVal1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_005be388) & 0xFFFFULL))),6,Task_Nothing);
  uVal1 = AIDetection_GetEvent0(StationaryGun_Detect);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_005be388) & 0xFFFFULL))),uVal1);
  _globalData_005be380 = 0;
  _globalData_005be384 = 100000;
  globalData_005be38c = ParamTable_New(8);
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_005be38c,local_220,local_130,uVal1);
  uVal1 = Param_Real32x9(7,0);
  ParamTable_Add(globalData_005be38c,local_220,local_118,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_005be38c,local_220,local_70,uVal1);
  uVal1 = Param_String32(7,0);
  ParamTable_Add(globalData_005be38c,local_220,local_60,uVal1);
  uVal1 = Param_Degrees(7,0);
  ParamTable_Add(globalData_005be38c,local_220,local_40,uVal1);
  uVal1 = Param_Degrees(7,0);
  ParamTable_Add(globalData_005be38c,local_220,local_3c,uVal1);
  uVal1 = Param_Degrees(7,0);
  ParamTable_Add(globalData_005be38c,local_220,local_38,uVal1);
  uVal1 = Param_Int32(7,&globalData_005be380);
  ParamTable_Add(globalData_005be38c,local_220,local_34,uVal1);
  return;
}
