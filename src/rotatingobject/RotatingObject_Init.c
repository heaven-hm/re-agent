/*
 * Project I.G.I. (2000) - decompiled function 00438DF0
 *
 * Name      : RotatingObject_Init
 * Module    : rotatingobject
 * Signature : void RotatingObject_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "rotatingobject.h"

void RotatingObject_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_200 [240];
  uint8_t localValue_110 [32];
  uint8_t localValue_f0 [16];
  uint8_t localValue_e0 [4];
  uint8_t localValue_dc [4];
  uint8_t localValue_d8 [4];
  uint8_t localValue_d4 [4];
  uint8_t localValue_d0 [4];
  uint8_t localValue_cc [4];
  uint8_t localValue_c8 [40];
  uint8_t localValue_a0 [40];
  uint8_t localValue_78 [36];
  uint8_t localValue_54 [84];

  unsignedValue1 = RigidDynCubeObj_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_RotatingObject_0053c1f4,0x200,unsignedValue1);
  globalData_0057be98 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,RotatingObject_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057be98) & 0xFFFFULL))),1,RotatingObject_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057be98) & 0xFFFFULL))),2,RotatingObject_Setup);
  unsignedValue1 = Param_GetChangedEvent(RotatingObject_Process);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057be98) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent9(RotatingObject_Stop);
  QTask_RemoveEventCallback(globalData_0057be98,unsignedValue1);
  unsignedValue1 = Sound_GetInfoEvent(AlarmLight_Trigger);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057be98) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetTableEvent(RotatingObject_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057be98) & 0xFFFFULL))),unsignedValue1);
  globalData_0057be90 = ParamTable_New(0xc);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_0057be90,localValue_200,localValue_78,unsignedValue1);
  unsignedValue1 = Param_Real32x9(7,0);
  Script_UndefinedParameterTy(globalData_0057be90,localValue_200,localValue_a0,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_0057be90,localValue_200,localValue_f0,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_0057be90,localValue_200,localValue_110,unsignedValue1);
  unsignedValue1 = Param_Degrees(7,0);
  Script_UndefinedParameterTy(globalData_0057be90,localValue_200,localValue_e0,unsignedValue1);
  unsignedValue1 = Param_Degrees(7,0);
  Script_UndefinedParameterTy(globalData_0057be90,localValue_200,localValue_dc,unsignedValue1);
  unsignedValue1 = Param_Degrees(7,0);
  Script_UndefinedParameterTy(globalData_0057be90,localValue_200,localValue_d8,unsignedValue1);
  unsignedValue1 = Param_Degrees(7,0);
  Script_UndefinedParameterTy(globalData_0057be90,localValue_200,localValue_d4,unsignedValue1);
  unsignedValue1 = Param_Degrees(7,0);
  Script_UndefinedParameterTy(globalData_0057be90,localValue_200,localValue_d0,unsignedValue1);
  unsignedValue1 = Param_Degrees(7,0);
  Script_UndefinedParameterTy(globalData_0057be90,localValue_200,localValue_cc,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_0057be90,localValue_200,localValue_c8,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057be90,localValue_200,localValue_54,unsignedValue1);
  return;
}
