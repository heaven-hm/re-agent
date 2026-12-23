/*
 * Project I.G.I. (2000) - decompiled function 00520BB0
 *
 * Name      : Lensflare_Init
 * Module    : camera
 * Signature : void Lensflare_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void Lensflare_Init(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint32_t * uintPtr2;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  int32_t intValue3;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint8_t localVar_d8 [36];
  uint8_t localVar_b4 [4];
  uint8_t localVar_b0 [4];
  uint8_t localVar_ac [16];
  uint8_t localVar_9c [4];
  uint8_t localVar_98 [108];
  uint8_t localVar_2c [12];
  uint8_t localVar_20 [12];
  uint8_t localVar_14 [20];

  rootType = Task_GetRootType(0,0);
  globalData_00a83894 = TaskType_New(string_Lensflare_0054f034,0x98,rootType);
  rootType = Task_GetRootType(0,0);
  globalData_00a83968 = TaskType_New(string_LensflareItem_0054f024,0x40,rootType);
  TaskType_SetHandler(globalData_00a83894,0,Lensflare_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a83894) & 0xFFFFULL))),2,Lensflare_Delete);
  rootType = Param_GetTableEvent(Lensflare_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00a83894) & 0xFFFFULL))),rootType);
  rootType = Param_GetChangedEvent(Lensflare_Changed);
  TaskType_SetHandler(globalData_00a83894,rootType);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a83894) & 0xFFFFULL))),4,Task_Nothing);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_00a83968) & 0xFFFFULL))),0,LensflareItem_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a83968) & 0xFFFFULL))),2,Task_Nothing);
  rootType = Param_GetTableEvent(LensflareItem_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00a83968) & 0xFFFFULL))),rootType);
  rootType = Param_GetChangedEvent(LensflareItem_Changed);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_00a83968) & 0xFFFFULL))),rootType);
  globalData_00a8389c = ParamTable_New((int)(3));
  globalData_00a83970 = ParamTable_New((int)(4));
  rootType = Param_Real32();
  globalData_00a83898 = ParamType_New(string_RangeReal32_0054f018,rootType);
  rootType = Param_Real32x3(7,0);
  ParamTable_Add(globalData_00a8389c,localVar_98,localVar_2c,rootType);
  rootType = Param_RGB(7,0);
  ParamTable_Add(globalData_00a8389c,localVar_98,localVar_20,rootType);
  rootType = Param_Int32(7,0);
  ParamTable_Add(globalData_00a8389c,localVar_98,localVar_14,rootType);
  rootType = Param_RGB(7,0);
  ParamTable_Add(globalData_00a83970,localVar_d8,localVar_ac,rootType);
  ParamTable_Add(globalData_00a83970,localVar_d8,localVar_b0,globalData_00a83898,7,0);
  rootType = Param_Real32(7,0);
  ParamTable_Add(globalData_00a83970,localVar_d8,localVar_b4,rootType);
  rootType = Param_Int32(7,0);
  ParamTable_Add(globalData_00a83970,localVar_d8,localVar_9c,rootType);
  Random_Init((Random *)(uintptr_t)(&globalData_00a83888));
  uintPtr2 = &globalData_00ba1e20;
  for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr2 = 0;
    uintPtr2 = uintPtr2 + 1;
  }
  uintPtr2 = &globalData_00a838b0;
  do {
    uintPtr2[-2] = 0xffffffff;
    *uintPtr2 = 0;
    uintPtr2 = uintPtr2 + 5;
  } while ((int32_t)uintPtr2 < 0xa83978);
  uintPtr2 = &globalData_00a83860;
  for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr2 = 0;
    uintPtr2 = uintPtr2 + 1;
  }
  return;

}
