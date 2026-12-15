/*
 * Project I.G.I. (2000) - decompiled function 0043B850
 *
 * Name      : SimpointObjGenerator_Init
 * Module    : simpointobjgenerator
 * Signature : uint32_t SimpointObjGenerator_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "simpointobjgenerator.h"

uint32_t SimpointObjGenerator_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint8_t localVar_158 [32];
  uint8_t localVar_138 [80];
  uint8_t localVar_e8 [132];
  uint8_t localVar_64 [16];
  uint8_t localVar_54 [16];
  uint8_t localVar_44 [16];
  uint8_t localVar_34 [4];
  uint8_t localVar_30 [4];
  uint8_t localVar_2c [4];
  uint8_t localVar_28 [4];
  uint8_t localVar_24 [8];
  uint8_t localVar_1c [12];
  uint8_t localVar_10 [16];

  type = RigidDynCubeObj_GetType(0,0);
  type = TaskType_New(string_SimpointObjGenerator_0053c320,0x158,type);
  globalData_0053c31c = (uint16_t)type;
  TaskType_SetHandler(type,0,SimpointObjGenerator_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053c31c) & 0xFFFFULL))),1,SimpointObjGenerator_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053c31c) & 0xFFFFULL))),2,VehiclePart_Delete);
  type = Param_GetTableEvent(SimpointObjGenerator_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053c31c) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(SimpointObjGenerator_Changed);
  TaskType_SetHandler(globalData_0053c31c,type);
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
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057bf60,localVar_158,localVar_138,type);
  type = Param_Real32x9(7,0);
  ParamTable_Add(globalData_0057bf60,localVar_158,localVar_e8,type);
  type = Param_String16(7,0);
  ParamTable_Add(globalData_0057bf60,localVar_158,localVar_64,type);
  type = Param_String16(7,0);
  ParamTable_Add(globalData_0057bf60,localVar_158,localVar_54,type);
  type = Param_String16(7,0);
  ParamTable_Add(globalData_0057bf60,localVar_158,localVar_44,type);
  type = Param_Int32(7,&globalData_0057bf58);
  ParamTable_Add(globalData_0057bf60,localVar_158,localVar_34,type);
  type = Param_Int32(7,&globalData_0057bf50);
  ParamTable_Add(globalData_0057bf60,localVar_158,localVar_30,type);
  type = Param_Real32(7,&globalData_0057bf48);
  ParamTable_Add(globalData_0057bf60,localVar_158,localVar_2c,type);
  type = Param_Real32(7,&globalData_0057bf68);
  ParamTable_Add(globalData_0057bf60,localVar_158,localVar_28,type);
  type = Param_Real32(7,&globalData_0057bf70);
  ParamTable_Add(globalData_0057bf60,localVar_158,localVar_24,type);
  type = Param_Real32x3(7,0);
  ParamTable_Add(globalData_0057bf60,localVar_158,localVar_1c,type);
  type = Param_Real32x3(7,0);
  ParamTable_Add(globalData_0057bf60,localVar_158,localVar_10,type);
  return 0;
}
