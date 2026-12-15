/*
 * Project I.G.I. (2000) - decompiled function 004F8340
 *
 * Name      : TerrainLightMap_Init
 * Module    : world
 * Signature : uint32_t TerrainLightMap_Init(void)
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

uint32_t TerrainLightMap_Init(void)
{
  uint16_t extraOutVar;
  uint32_t uVal1;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint16_t extraOutVar06;
  uint16_t extraOutVar07;
  uint16_t extraOutVar08;
  uint16_t extraOutVar09;
  uint16_t extraOutVar10;
  uint16_t extraOutVar11;
  uint8_t local_110 [112];
  uint8_t local_a0 [72];
  uint8_t local_58 [8];
  uint8_t local_50;
  uint8_t local_4f;
  uint8_t local_4e;
  uint8_t local_4d;
  uint8_t local_4c;
  uint8_t local_4b;
  uint8_t local_4a [2];
  uint8_t local_48;
  uint8_t local_47 [2];
  uint8_t local_45;
  uint8_t local_44 [8];
  uint8_t local_3c [8];
  uint8_t local_34 [52];

  Random_Init(&globalData_00a76cd0);
  Random_Seed(&globalData_00a76cd0,0x19111911);
  uVal1 = TaskType_New(string_TerrainLightMap_0054e304,0x110,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054875c) & 0xFFFFULL))),0,0
                           );
  globalData_00a76cdc = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,TerrainLightMap_Create);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00a76cdc) & 0xFFFFULL))),0x10,TerrainLightMap_Hide);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar08) << 16) | ((uint64_t)(globalData_00a76cdc) & 0xFFFFULL))),2,TerrainLightMap_Delete);
  uVal1 = Param_GetTableEvent(TerrainLightMap_GetParams);
  QTask_RemoveEventCallback(globalData_00a76cdc,uVal1);
  uVal1 = Param_GetChangedEvent(TerrainLightMap_Setup);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_00a76cdc) & 0xFFFFULL))),uVal1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar09) << 16) | ((uint64_t)(globalData_00a76cdc) & 0xFFFFULL))),10,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a76cdc) & 0xFFFFULL))),0xb,0);
  uVal1 = QCube_GetNearClipEvent(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_00a76cdc) & 0xFFFFULL))),uVal1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar10) << 16) | ((uint64_t)(globalData_00a76cdc) & 0xFFFFULL))),9,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a76cdc) & 0xFFFFULL))),0xc,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_00a76cdc) & 0xFFFFULL))),8,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar11) << 16) | ((uint64_t)(globalData_00a76cdc) & 0xFFFFULL))),4,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00a76cdc) & 0xFFFFULL))),5,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_00a76cdc) & 0xFFFFULL))),0xf,TerrainLightMap_Show);
  globalData_00a76d04 = ParamTable_New(0xf);
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_00a76d04,local_110,local_a0,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00a76d04,local_110,local_58,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00a76d04,local_110,local_3c,uVal1);
  uVal1 = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a76d04,local_110,&local_4b,uVal1);
  uVal1 = Param_Bool8(6,0);
  ParamTable_Add(globalData_00a76d04,local_110,&local_4c,uVal1);
  uVal1 = Param_Bool8(6,0);
  ParamTable_Add(globalData_00a76d04,local_110,local_4a,uVal1);
  uVal1 = Param_Bool8(6,0);
  ParamTable_Add(globalData_00a76d04,local_110,&local_4d,uVal1);
  uVal1 = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a76d04,local_110,&local_50,uVal1);
  uVal1 = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a76d04,local_110,&local_4e,uVal1);
  uVal1 = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a76d04,local_110,&local_4f,uVal1);
  uVal1 = Param_Int32(1,0);
  ParamTable_Add(globalData_00a76d04,local_110,local_34,uVal1);
  uVal1 = Param_Bool8(1,0);
  ParamTable_Add(globalData_00a76d04,local_110,&local_48,uVal1);
  uVal1 = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a76d04,local_110,local_47,uVal1);
  uVal1 = Param_Bool8(6,0);
  ParamTable_Add(globalData_00a76d04,local_110,&local_45,uVal1);
  uVal1 = Param_Bool8(6,0);
  ParamTable_Add(globalData_00a76d04,local_110,local_44,uVal1);
  globalData_00b97d24 = 0;
  return;
}
