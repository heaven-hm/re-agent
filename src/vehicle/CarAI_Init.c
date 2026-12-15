/*
 * Project I.G.I. (2000) - decompiled function 00425C80
 *
 * Name      : CarAI_Init
 * Module    : vehicle
 * Signature : uint32_t CarAI_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t CarAI_Init(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint8_t localVar_84 [32];
  uint8_t localVar_64 [4];
  uint8_t localVar_60 [4];
  uint8_t localVar_5c [92];

  rootType = Task_GetRootType(0,0);
  rootType = TaskType_New(string_CarAI_0053ba90,0x84,rootType);
  globalData_0053ba50 = (uint16_t)rootType;
  TaskType_SetHandler(rootType,0,CarAI_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053ba50) & 0xFFFFULL))),1,CarAI_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053ba50) & 0xFFFFULL))),2,Task_Nothing);
  rootType = Param_GetTableEvent(CarAI_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053ba50) & 0xFFFFULL))),rootType);
  rootType = Param_GetChangedEvent(CarAI_Changed);
  TaskType_SetHandler(globalData_0053ba50,rootType);
  globalData_0057bc74 = ParamTable_New(3);
  rootType = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bc74,localVar_84,localVar_5c,rootType);
  rootType = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bc74,localVar_84,localVar_64,rootType);
  rootType = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bc74,localVar_84,localVar_60,rootType);
  return 0;
}
