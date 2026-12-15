/*
 * Project I.G.I. (2000) - decompiled function 00425C80
 *
 * Name      : CarAI_Init
 * Module    : vehicle
 * Signature : void CarAI_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void CarAI_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_84 [32];
  uint8_t localValue_64 [4];
  uint8_t localValue_60 [4];
  uint8_t localValue_5c [92];

  unsignedValue1 = Task_GetRootType(0,0);
  unsignedValue1 = TaskType_Register(string_CarAI_0053ba90,0x84,unsignedValue1);
  globalData_0053ba50 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,CarAI_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053ba50) & 0xFFFFULL))),1,CarAI_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053ba50) & 0xFFFFULL))),2,AIGraph_LoadParameters);
  unsignedValue1 = Param_GetTableEvent(CarAI_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053ba50) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(CarAI_Process);
  QTask_RemoveEventCallback(globalData_0053ba50,unsignedValue1);
  globalData_0057bc74 = ParamTable_New(3);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_0057bc74,localValue_84,localValue_5c,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_0057bc74,localValue_84,localValue_64,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_0057bc74,localValue_84,localValue_60,unsignedValue1);
  return;
}
