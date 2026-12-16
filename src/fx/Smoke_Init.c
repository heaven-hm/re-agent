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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Smoke_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint8_t localVar_178 [40];
  uint8_t localVar_150 [84];
  uint8_t localVar_fc [4];
  uint8_t localVar_f8 [4];
  uint8_t localVar_f4 [4];
  uint8_t localVar_f0 [4];
  uint8_t localVar_ec [4];
  uint8_t localVar_e8 [4];
  uint8_t localVar_e4 [4];
  uint8_t localVar_e0 [12];
  uint8_t localVar_d4 [84];
  uint8_t localVar_80 [4];
  uint8_t localVar_7c [4];
  uint8_t localVar_78 [4];
  uint8_t localVar_74 [12];
  uint8_t localVar_68 [4];
  uint8_t localVar_64 [4];
  uint8_t localVar_60 [4];
  uint8_t localVar_5c [4];
  uint8_t localVar_58 [4];
  uint8_t localVar_54 [76];
  uint8_t localVar_8 [8];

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
  _globalData_0057be40 = VirModel_Add((const char *)(uintptr_t)(string_1729_01_1_0053c174));
  type = EditorRigidObj_GetType(0,0);
  type = TaskType_New(string_Smoke_0053c128,0x178,type);
  _globalData_0057be00 = ((uint32_t)(((uint64_t)(globalData_0057be00_2) << 16) | ((uint64_t)((int16_t)type) & 0xFFFFULL)));
  TaskType_SetHandler(type,0,Smoke_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057be00) & 0xFFFFULL))),1,Smoke_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057be00) & 0xFFFFULL))),2,Smoke_Delete);
  type = Param_GetTableEvent(Smoke_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057be00) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(Smoke_Changed);
  TaskType_SetHandler(_globalData_0057be00 & 0xffff,type);
  type = Level_GetActivateEvent(Smoke_Activate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057be00) & 0xFFFFULL))),type);
  type = Level_GetDeactivateEvent(Smoke_Deactivate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0057be00) & 0xFFFFULL))),type);
  type = RigidDynCubeObj_GetEvent4(Smoke_Move);
  TaskType_SetHandler(_globalData_0057be00 & 0xffff,type);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057be00) & 0xFFFFULL))),4,0);
  globalData_0057be10 = ParamTable_New((int)(0x15));
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057be10,localVar_178,localVar_150,type);
  type = Param_Angle(7,&globalData_0057be08);
  ParamTable_Add(globalData_0057be10,localVar_178,localVar_fc,type);
  type = Param_Angle(7,&globalData_0057bdd8);
  ParamTable_Add(globalData_0057be10,localVar_178,localVar_f8,type);
  type = Param_Int32(7,&globalData_0057be58);
  ParamTable_Add(globalData_0057be10,localVar_178,localVar_80,type);
  type = Param_Real32(7,&globalData_0057be18);
  ParamTable_Add(globalData_0057be10,localVar_178,localVar_e4,type);
  type = Param_Angle(7,0);
  ParamTable_Add(globalData_0057be10,localVar_178,localVar_e8,type);
  type = Param_Real32(7,&globalData_0057bdf8);
  ParamTable_Add(globalData_0057be10,localVar_178,localVar_f0,type);
  type = Param_Real32(7,&globalData_0057bdf8);
  ParamTable_Add(globalData_0057be10,localVar_178,localVar_ec,type);
  type = Param_RGB(7,0);
  ParamTable_Add(globalData_0057be10,localVar_178,localVar_74,type);
  type = Param_Real32(7,&globalData_0057be70);
  ParamTable_Add(globalData_0057be10,localVar_178,localVar_7c,type);
  type = Param_Real32(7,&globalData_0057be70);
  ParamTable_Add(globalData_0057be10,localVar_178,localVar_78,type);
  type = Param_Int32(7,&globalData_0057be68);
  ParamTable_Add(globalData_0057be10,localVar_178,localVar_68,type);
  type = Param_Int32(7,&globalData_0057be50);
  ParamTable_Add(globalData_0057be10,localVar_178,localVar_60,type);
  type = Param_Real32(7,&globalData_0057bdd0);
  ParamTable_Add(globalData_0057be10,localVar_178,localVar_f4,type);
  type = Param_Real32(7,&globalData_0057be38);
  ParamTable_Add(globalData_0057be10,localVar_178,localVar_64,type);
  type = Param_Angle(7,0);
  ParamTable_Add(globalData_0057be10,localVar_178,localVar_58,type);
  type = Param_Angle(7,0);
  ParamTable_Add(globalData_0057be10,localVar_178,localVar_5c,type);
  type = Param_Real32(7,&globalData_0057be30);
  ParamTable_Add(globalData_0057be10,localVar_178,localVar_54,type);
  type = Param_Real64(7,&globalData_0057be20);
  ParamTable_Add(globalData_0057be10,localVar_178,localVar_e0,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057be10,localVar_178,localVar_d4,type);
  type = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057be10,localVar_178,localVar_8,type);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_SMOKE_0053c164), (int)(_globalData_0057be00 & 0xffff));
  globalData_0057bdc8 = Game_AddSprite((const char *)(uintptr_t)(string_fireball_spr_0053c154));
  globalData_0057be44 = Game_AddSprite((const char *)(uintptr_t)(string_blood1_spr_0053c148));
  globalData_0057be4c = Game_AddSprite((const char *)(uintptr_t)(string_smoke1_spr_0053c13c));
  globalData_0057be48 = Game_AddSprite((const char *)(uintptr_t)(string_smoke2_spr_0053c130));
  return;

}
