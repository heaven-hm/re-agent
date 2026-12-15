/*
 * Project I.G.I. (2000) - decompiled function 0043B850
 *
 * Name      : SimpointObjGenerator_Init
 * Module    : simpointobjgenerator
 * Signature : void SimpointObjGenerator_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "simpointobjgenerator.h"

void SimpointObjGenerator_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_158 [32];
  uint8_t localValue_138 [80];
  uint8_t localValue_e8 [132];
  uint8_t localValue_64 [16];
  uint8_t localValue_54 [16];
  uint8_t localValue_44 [16];
  uint8_t localValue_34 [4];
  uint8_t localValue_30 [4];
  uint8_t localValue_2c [4];
  uint8_t localValue_28 [4];
  uint8_t localValue_24 [8];
  uint8_t localValue_1c [12];
  uint8_t localValue_10 [16];

  unsignedValue1 = RigidDynCubeObj_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_SimpointObjGenerator_0053c320,0x158,unsignedValue1);
  globalData_0053c31c = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,SimpointObjGenerator_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c31c) & 0xFFFFULL))),1,SimpointObjGenerator_Setup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c31c) & 0xFFFFULL))),2,VehiclePhysics_Invoke9);
  unsignedValue1 = Param_GetTableEvent(SimpointObjGenerator_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c31c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(SimpointObjGenerator_Process);
  QTask_RemoveEventCallback(globalData_0053c31c,unsignedValue1);
  globalData_0057bf60 = ParamTable_New(0xd);
  _globalData_0057bf48 = 0;
  _globalData_0057bf4c = 0x3f800000;
  _globalData_0057bf68 = 0;
  _globalData_0057bf6c = 0x3f800000;
  _globalData_0057bf70 = 0;
  _globalData_0057bf74 = 0x447a0000;
  _globalData_0057bf58 = 0;
  _globalData_0057bf5c = 600;
  _globalData_0057bf50 = 0;
  _globalData_0057bf54 = 300;
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_0057bf60,localValue_158,localValue_138,unsignedValue1);
  unsignedValue1 = Param_Real32x9(7,0);
  Script_UndefinedParameterTy(globalData_0057bf60,localValue_158,localValue_e8,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_0057bf60,localValue_158,localValue_64,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_0057bf60,localValue_158,localValue_54,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_0057bf60,localValue_158,localValue_44,unsignedValue1);
  unsignedValue1 = Param_Int32(7,&globalData_0057bf58);
  Script_UndefinedParameterTy(globalData_0057bf60,localValue_158,localValue_34,unsignedValue1);
  unsignedValue1 = Param_Int32(7,&globalData_0057bf50);
  Script_UndefinedParameterTy(globalData_0057bf60,localValue_158,localValue_30,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_0057bf48);
  Script_UndefinedParameterTy(globalData_0057bf60,localValue_158,localValue_2c,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_0057bf68);
  Script_UndefinedParameterTy(globalData_0057bf60,localValue_158,localValue_28,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_0057bf70);
  Script_UndefinedParameterTy(globalData_0057bf60,localValue_158,localValue_24,unsignedValue1);
  unsignedValue1 = Param_Real32x3(7,0);
  Script_UndefinedParameterTy(globalData_0057bf60,localValue_158,localValue_1c,unsignedValue1);
  unsignedValue1 = Param_Real32x3(7,0);
  Script_UndefinedParameterTy(globalData_0057bf60,localValue_158,localValue_10,unsignedValue1);
  return;
}
