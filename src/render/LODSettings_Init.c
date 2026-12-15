/*
 * Project I.G.I. (2000) - decompiled function 004ED6B0
 *
 * Name      : LODSettings_Init
 * Module    : render
 * Signature : uint32_t LODSettings_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t LODSettings_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint8_t local_84 [32];
  uint8_t local_64 [4];
  uint8_t local_60 [4];
  uint8_t local_5c [4];
  uint8_t local_58 [4];
  uint8_t local_54 [4];
  uint8_t local_50 [4];
  uint8_t local_4c [4];
  uint8_t local_48 [4];
  uint8_t local_44 [32];
  uint8_t local_24 [16];
  uint8_t local_14 [4];
  uint8_t local_10 [4];
  uint8_t local_c [4];
  uint8_t local_8 [4];
  uint8_t local_4 [4];

  _globalData_00a5efa8 = 0;
  _globalData_00a5efac = 0x447a0000;
  _globalData_00a5efc0 = 0;
  _globalData_00a5efc4 = 0x44bb8000;
  _globalData_00a5efb8 = 0;
  _globalData_00a5efbc = 0x461c4000;
  _globalData_00a5efb0 = 0;
  _globalData_00a5efb4 = 0x3f800000;
  uVal1 = Task_GetRootType(0,0);
  globalData_0054dbdc = TaskType_New(string_LODSettings_0054dc14,0x40,uVal1);
  uVal1 = Task_GetRootType(0,0);
  globalData_0054dbde = TaskType_New(string_ModelLODSettings_0054dc00,0x44,uVal1);
  uVal1 = Task_GetRootType(0,0);
  globalData_0054dbe0 = TaskType_New(string_ModelLODSettingsContainer_0054dbe4,0x20,uVal1);
  QTask_RemoveEventCallback(globalData_0054dbdc,0,LODSettings_Create);
  uVal1 = Param_GetChangedEvent(LODSettings_Changed);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054dbdc) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetTableEvent(LODSettings_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0054dbdc) & 0xFFFFULL))),uVal1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054dbde) & 0xFFFFULL))),0,ModelLODSettings_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054dbde) & 0xFFFFULL))),2,ModelLODSettings_Delete);
  uVal1 = Param_GetChangedEvent(ModelLODSettings_Changed);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0054dbde) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetTableEvent(ModelLODSettings_GetParams);
  QTask_RemoveEventCallback(globalData_0054dbde,uVal1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0054dbe0) & 0xFFFFULL))),0,ModelLODSettingsContainer_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0054dbe0) & 0xFFFFULL))),3,ModelLODSettingsContainer_PreDelete);
  globalData_00a5efc8 = ParamTable_New(8);
  globalData_00a5efcc = ParamTable_New(6);
  uVal1 = Param_Real32(7,&globalData_00a5efc0);
  ParamTable_Add(globalData_00a5efc8,local_84,local_64,uVal1);
  uVal1 = Param_Real32(7,&globalData_00a5efc0);
  ParamTable_Add(globalData_00a5efc8,local_84,local_60,uVal1);
  uVal1 = Param_Real32(7,&globalData_00a5efc0);
  ParamTable_Add(globalData_00a5efc8,local_84,local_5c,uVal1);
  uVal1 = Param_Real32(7,&globalData_00a5efb8);
  ParamTable_Add(globalData_00a5efc8,local_84,local_58,uVal1);
  uVal1 = Param_Real32(7,&globalData_00a5efb8);
  ParamTable_Add(globalData_00a5efc8,local_84,local_54,uVal1);
  uVal1 = Param_Real32(7,&globalData_00a5efb8);
  ParamTable_Add(globalData_00a5efc8,local_84,local_50,uVal1);
  uVal1 = Param_Real32(7,&globalData_00a5efb0);
  ParamTable_Add(globalData_00a5efc8,local_84,local_4c,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_00a5efc8,local_84,local_48,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_00a5efcc,local_44,local_24,uVal1);
  uVal1 = Param_Real32(7,&globalData_00a5efa8);
  ParamTable_Add(globalData_00a5efcc,local_44,local_14,uVal1);
  uVal1 = Param_Real32(7,&globalData_00a5efa8);
  ParamTable_Add(globalData_00a5efcc,local_44,local_10,uVal1);
  uVal1 = Param_Real32(7,&globalData_00a5efa8);
  ParamTable_Add(globalData_00a5efcc,local_44,local_c,uVal1);
  uVal1 = Param_Real32(7,&globalData_00a5efa8);
  ParamTable_Add(globalData_00a5efcc,local_44,local_8,uVal1);
  uVal1 = Param_Real32(7,&globalData_00a5efa8);
  ParamTable_Add(globalData_00a5efcc,local_44,local_4,uVal1);
  return;
}
