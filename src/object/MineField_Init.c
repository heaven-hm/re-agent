/*
 * Project I.G.I. (2000) - decompiled function 0043A840
 *
 * Name      : MineField_Init
 * Module    : object
 * Signature : void MineField_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void MineField_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_d0 [32];
  uint8_t localValue_b0 [24];
  uint8_t localValue_98 [80];
  uint8_t localValue_48 [4];
  uint8_t localValue_44 [4];
  uint8_t localValue_40 [4];
  uint8_t localValue_3c [4];
  uint8_t localValue_38 [4];
  uint8_t localValue_34 [4];
  uint8_t localValue_30 [32];
  uint8_t localValue_10 [4];
  uint8_t localValue_c [4];
  uint8_t localValue_8 [8];

  unsignedValue1 = EditorRigidObj_OnEvent(0,0);
  unsignedValue1 = TaskType_Register(string_MineField_0053c2d4,0xd0,unsignedValue1);
  globalData_0053c2d0 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,MineField_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c2d0) & 0xFFFFULL))),1,MineField_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c2d0) & 0xFFFFULL))),2,MineField_Delete);
  unsignedValue1 = Param_GetTableEvent(Radio_PlaySound);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c2d0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(Radio_StopSound);
  QTask_RemoveEventCallback(globalData_0053c2d0,unsignedValue1);
  globalData_0057bef4 = ParamTable_New(0xc);
  _globalData_0057bec0 = 0;
  _globalData_0057bec4 = 0x42c80000;
  _globalData_0057bee0 = 0;
  _globalData_0057bee4 = 0x42c80000;
  _globalData_0057bed0 = 0;
  _globalData_0057bed4 = 0x41200000;
  _globalData_0057bee8 = 0;
  _globalData_0057beec = 0x42700000;
  _globalData_0057bed8 = 0xbf800000;
  _globalData_0057bedc = 0x461c4000;
  _globalData_0057bec8 = 0;
  _globalData_0057becc = 1000;
  _globalData_0057beb8 = 0;
  _globalData_0057bebc = 100;
  _globalData_0057beb0 = 0xffffffff;
  _globalData_0057beb4 = 0x1000;
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_0057bef4,localValue_d0,localValue_b0,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057bef4,localValue_d0,localValue_98,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_0057bec0);
  Script_UndefinedParameterTy(globalData_0057bef4,localValue_d0,localValue_48,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_0057bee0);
  Script_UndefinedParameterTy(globalData_0057bef4,localValue_d0,localValue_44,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_0057bed0);
  Script_UndefinedParameterTy(globalData_0057bef4,localValue_d0,localValue_40,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_0057bee8);
  Script_UndefinedParameterTy(globalData_0057bef4,localValue_d0,localValue_3c,unsignedValue1);
  unsignedValue1 = Param_Int32(7,&globalData_0057bec8);
  Script_UndefinedParameterTy(globalData_0057bef4,localValue_d0,localValue_38,unsignedValue1);
  unsignedValue1 = Param_Int32(7,&globalData_0057beb8);
  Script_UndefinedParameterTy(globalData_0057bef4,localValue_d0,localValue_34,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_0057bef4,localValue_d0,localValue_30,unsignedValue1);
  unsignedValue1 = Param_Int32(7,&globalData_0057beb0);
  Script_UndefinedParameterTy(globalData_0057bef4,localValue_d0,localValue_10,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_0057bed8);
  Script_UndefinedParameterTy(globalData_0057bef4,localValue_d0,localValue_c,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_0057bef4,localValue_d0,localValue_8,unsignedValue1);
  return;
}
