/*
 * Project I.G.I. (2000) - decompiled function 00520BB0
 *
 * Name      : Lensflare_Init
 * Module    : camera
 * Signature : uint32_t Lensflare_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint32_t Lensflare_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint32_t * uPtr2;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  int32_t iVal3;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint8_t local_d8 [36];
  uint8_t local_b4 [4];
  uint8_t local_b0 [4];
  uint8_t local_ac [16];
  uint8_t local_9c [4];
  uint8_t local_98 [108];
  uint8_t local_2c [12];
  uint8_t local_20 [12];
  uint8_t local_14 [20];

  uVal1 = Task_GetRootType(0,0);
  globalData_00a83894 = TaskType_New(string_Lensflare_0054f034,0x98,uVal1);
  uVal1 = Task_GetRootType(0,0);
  globalData_00a83968 = TaskType_New(string_LensflareItem_0054f024,0x40,uVal1);
  QTask_RemoveEventCallback(globalData_00a83894,0,Lensflare_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a83894) & 0xFFFFULL))),2,Lensflare_Delete);
  uVal1 = Param_GetTableEvent(Lensflare_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00a83894) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(Lensflare_Changed);
  QTask_RemoveEventCallback(globalData_00a83894,uVal1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a83894) & 0xFFFFULL))),4,Task_Nothing);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_00a83968) & 0xFFFFULL))),0,LensflareItem_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a83968) & 0xFFFFULL))),2,Task_Nothing);
  uVal1 = Param_GetTableEvent(LensflareItem_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00a83968) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(LensflareItem_Changed);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_00a83968) & 0xFFFFULL))),uVal1);
  globalData_00a8389c = ParamTable_New(3);
  globalData_00a83970 = ParamTable_New(4);
  uVal1 = Param_Real32();
  globalData_00a83898 = ParamType_New(string_RangeReal32_0054f018,uVal1);
  uVal1 = Param_Real32x3(7,0);
  ParamTable_Add(globalData_00a8389c,local_98,local_2c,uVal1);
  uVal1 = Param_RGB(7,0);
  ParamTable_Add(globalData_00a8389c,local_98,local_20,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00a8389c,local_98,local_14,uVal1);
  uVal1 = Param_RGB(7,0);
  ParamTable_Add(globalData_00a83970,local_d8,local_ac,uVal1);
  ParamTable_Add(globalData_00a83970,local_d8,local_b0,globalData_00a83898,7,0);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_00a83970,local_d8,local_b4,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00a83970,local_d8,local_9c,uVal1);
  Random_Init(&globalData_00a83888);
  uPtr2 = &globalData_00ba1e20;
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr2 = 0;
    uPtr2 = uPtr2 + 1;
  }
  uPtr2 = &globalData_00a838b0;
  do {
    uPtr2[-2] = 0xffffffff;
    *uPtr2 = 0;
    uPtr2 = uPtr2 + 5;
  } while ((int32_t)uPtr2 < 0xa83978);
  uPtr2 = &globalData_00a83860;
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr2 = 0;
    uPtr2 = uPtr2 + 1;
  }
  return;
}
