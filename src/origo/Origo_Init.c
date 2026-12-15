/*
 * Project I.G.I. (2000) - decompiled function 005207A0
 *
 * Name      : Origo_Init
 * Module    : origo
 * Signature : void Origo_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "origo.h"

void Origo_Init(void)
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
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_130 [248];
  uint8_t localValue_38 [56];

  unsignedValue1 = RigidDynCubeObj_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_Origo_0054f010,0x130,unsignedValue1);
  globalData_00a83854 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,Origo_Create);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83854) & 0xFFFFULL))),4,AnimSound_LoadParameters);
  QTask_RemoveEventCallback
            (((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83854) & 0xFFFFULL))),7,WeatherWaterSky_InvokeComputeNormals);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83854) & 0xFFFFULL))),2,Origo_Delete);
  unsignedValue1 = Param_GetTableEvent(Origo_GetParams);
  QTask_RemoveEventCallback(globalData_00a83854,unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(Origo_Changed);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83854) & 0xFFFFULL))),unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83854) & 0xFFFFULL))),10,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83854) & 0xFFFFULL))),0xb,0);
  unsignedValue1 = QCube_GetNearClipEvent(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83854) & 0xFFFFULL))),unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83854) & 0xFFFFULL))),9,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83854) & 0xFFFFULL))),8,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83854) & 0xFFFFULL))),0xc,0);
  unsignedValue1 = DynCubeObj_GetMaskVisibleEvent(DiscardTerrain_Prepare);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83854) & 0xFFFFULL))),unsignedValue1);
  globalData_00a83850 = ParamTable_New(1);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_00a83850,localValue_130,localValue_38,unsignedValue1);
  return;
}
