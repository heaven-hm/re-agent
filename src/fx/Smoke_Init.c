/*
 * Project I.G.I. (2000) - decompiled function 00437510
 *
 * Name      : Smoke_Init
 * Module    : fx
 * Signature : void Smoke_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Smoke_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_178 [40];
  uint8_t localValue_150 [84];
  uint8_t localValue_fc [4];
  uint8_t localValue_f8 [4];
  uint8_t localValue_f4 [4];
  uint8_t localValue_f0 [4];
  uint8_t localValue_ec [4];
  uint8_t localValue_e8 [4];
  uint8_t localValue_e4 [4];
  uint8_t localValue_e0 [12];
  uint8_t localValue_d4 [84];
  uint8_t localValue_80 [4];
  uint8_t localValue_7c [4];
  uint8_t localValue_78 [4];
  uint8_t localValue_74 [12];
  uint8_t localValue_68 [4];
  uint8_t localValue_64 [4];
  uint8_t localValue_60 [4];
  uint8_t localValue_5c [4];
  uint8_t localValue_58 [4];
  uint8_t localValue_54 [76];
  uint8_t localValue_8 [8];

  _globalData_0057bde0 = 3;
  _globalData_0057bde4 = &globalPointer_string_Smoke_0053c114;
  _globalData_0057bdf8 = 0;
  _globalData_0057bdfc = 0x416a6000;
  _globalData_0057be20 = 0;
  _globalData_0057be24 = 0;
  _globalData_0057be28 = 0;
  _globalData_0057be2c = 0x4062c000;
  _globalData_0057be58 = 1;
  _globalData_0057be5c = 0xff;
  _globalData_0057be70 = 0;
  _globalData_0057be74 = 0x40800000;
  _globalData_0057be18 = 0;
  _globalData_0057be1c = 0x40a00000;
  _globalData_0057bdd0 = 0;
  _globalData_0057bdd4 = 0x40a00000;
  _globalData_0057be38 = 0xc3160000;
  _globalData_0057be3c = 0x43160000;
  _globalData_0057be50 = 0;
  _globalData_0057be54 = 3;
  _globalData_0057be68 = 0;
  _globalData_0057be6c = 2;
  _globalData_0057be08 = 0;
  _globalData_0057be0c = 0x40490fdb;
  _globalData_0057bdd8 = 0xc0490fdb;
  _globalData_0057bddc = 0x40490fdb;
  _globalData_0057be30 = 0;
  _globalData_0057be34 = 0x3f800000;
  _globalData_0057be40 = DynObj_MtpNlodvirmodelD(string_1729_01_1_0053c174);
  unsignedValue1 = EditorRigidObj_OnEvent(0,0);
  unsignedValue1 = TaskType_Register(string_Smoke_0053c128,0x178,unsignedValue1);
  _globalData_0057be00 = ((uint32_t)(((uint64_t)(globalData_0057be00_2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,Smoke_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057be00) & 0xFFFFULL))),1,Smoke_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057be00) & 0xFFFFULL))),2,Smoke_Setup);
  unsignedValue1 = Param_GetTableEvent(Smoke_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057be00) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(Smoke_Process);
  QTask_RemoveEventCallback(_globalData_0057be00 & 0xffff,unsignedValue1);
  unsignedValue1 = Level_GetActivateEvent(Smoke_Update);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057be00) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(Smoke_OnEvent);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057be00) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent4(Smoke_Action);
  QTask_RemoveEventCallback(_globalData_0057be00 & 0xffff,unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057be00) & 0xFFFFULL))),4,0);
  globalData_0057be10 = ParamTable_New(0x15);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_0057be10,localValue_178,localValue_150,unsignedValue1);
  unsignedValue1 = Param_Angle(7,&globalData_0057be08);
  Script_UndefinedParameterTy(globalData_0057be10,localValue_178,localValue_fc,unsignedValue1);
  unsignedValue1 = Param_Angle(7,&globalData_0057bdd8);
  Script_UndefinedParameterTy(globalData_0057be10,localValue_178,localValue_f8,unsignedValue1);
  unsignedValue1 = Param_Int32(7,&globalData_0057be58);
  Script_UndefinedParameterTy(globalData_0057be10,localValue_178,localValue_80,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_0057be18);
  Script_UndefinedParameterTy(globalData_0057be10,localValue_178,localValue_e4,unsignedValue1);
  unsignedValue1 = Param_Angle(7,0);
  Script_UndefinedParameterTy(globalData_0057be10,localValue_178,localValue_e8,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_0057bdf8);
  Script_UndefinedParameterTy(globalData_0057be10,localValue_178,localValue_f0,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_0057bdf8);
  Script_UndefinedParameterTy(globalData_0057be10,localValue_178,localValue_ec,unsignedValue1);
  unsignedValue1 = Param_RGB(7,0);
  Script_UndefinedParameterTy(globalData_0057be10,localValue_178,localValue_74,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_0057be70);
  Script_UndefinedParameterTy(globalData_0057be10,localValue_178,localValue_7c,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_0057be70);
  Script_UndefinedParameterTy(globalData_0057be10,localValue_178,localValue_78,unsignedValue1);
  unsignedValue1 = Param_Int32(7,&globalData_0057be68);
  Script_UndefinedParameterTy(globalData_0057be10,localValue_178,localValue_68,unsignedValue1);
  unsignedValue1 = Param_Int32(7,&globalData_0057be50);
  Script_UndefinedParameterTy(globalData_0057be10,localValue_178,localValue_60,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_0057bdd0);
  Script_UndefinedParameterTy(globalData_0057be10,localValue_178,localValue_f4,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_0057be38);
  Script_UndefinedParameterTy(globalData_0057be10,localValue_178,localValue_64,unsignedValue1);
  unsignedValue1 = Param_Angle(7,0);
  Script_UndefinedParameterTy(globalData_0057be10,localValue_178,localValue_58,unsignedValue1);
  unsignedValue1 = Param_Angle(7,0);
  Script_UndefinedParameterTy(globalData_0057be10,localValue_178,localValue_5c,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_0057be30);
  Script_UndefinedParameterTy(globalData_0057be10,localValue_178,localValue_54,unsignedValue1);
  unsignedValue1 = Param_Real64(7,&globalData_0057be20);
  Script_UndefinedParameterTy(globalData_0057be10,localValue_178,localValue_e0,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057be10,localValue_178,localValue_d4,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_0057be10,localValue_178,localValue_8,unsignedValue1);
  TaskType_Set(string_TASKTYPE_SMOKE_0053c164,_globalData_0057be00 & 0xffff);
  globalData_0057bdc8 = Game_AddSprite(string_fireball_spr_0053c154);
  globalData_0057be44 = Game_AddSprite(string_blood1_spr_0053c148);
  globalData_0057be4c = Game_AddSprite(string_smoke1_spr_0053c13c);
  globalData_0057be48 = Game_AddSprite(string_smoke2_spr_0053c130);
  return;
}
