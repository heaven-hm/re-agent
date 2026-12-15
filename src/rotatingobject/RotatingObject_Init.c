/*
 * Project I.G.I. (2000) - decompiled function 00438DF0
 *
 * Name      : RotatingObject_Init
 * Module    : rotatingobject
 * Signature : uint32_t RotatingObject_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "rotatingobject.h"

uint32_t RotatingObject_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint8_t localVar_200 [240];
  uint8_t localVar_110 [32];
  uint8_t localVar_f0 [16];
  uint8_t localVar_e0 [4];
  uint8_t localVar_dc [4];
  uint8_t localVar_d8 [4];
  uint8_t localVar_d4 [4];
  uint8_t localVar_d0 [4];
  uint8_t localVar_cc [4];
  uint8_t localVar_c8 [40];
  uint8_t localVar_a0 [40];
  uint8_t localVar_78 [36];
  uint8_t localVar_54 [84];

  type = RigidDynCubeObj_GetType(0,0);
  type = TaskType_New(string_RotatingObject_0053c1f4,0x200,type);
  globalData_0057be98 = (uint16_t)type;
  TaskType_SetHandler(type,0,RotatingObject_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057be98) & 0xFFFFULL))),1,RotatingObject_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057be98) & 0xFFFFULL))),2,RotatingObject_Delete);
  type = Param_GetChangedEvent(RotatingObject_Changed);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057be98) & 0xFFFFULL))),type);
  type = Game_GetEvent9(RotatingObject_Stop);
  TaskType_SetHandler(globalData_0057be98,type);
  type = Sound_GetInfoEvent(RotatingObject_GetSoundInfo);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057be98) & 0xFFFFULL))),type);
  type = Param_GetTableEvent(RotatingObject_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057be98) & 0xFFFFULL))),type);
  globalData_0057be90 = ParamTable_New(0xc);
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057be90,localVar_200,localVar_78,type);
  type = Param_Real32x9(7,0);
  ParamTable_Add(globalData_0057be90,localVar_200,localVar_a0,type);
  type = Param_String16(7,0);
  ParamTable_Add(globalData_0057be90,localVar_200,localVar_f0,type);
  type = Param_String16(7,0);
  ParamTable_Add(globalData_0057be90,localVar_200,localVar_110,type);
  type = Param_Degrees(7,0);
  ParamTable_Add(globalData_0057be90,localVar_200,localVar_e0,type);
  type = Param_Degrees(7,0);
  ParamTable_Add(globalData_0057be90,localVar_200,localVar_dc,type);
  type = Param_Degrees(7,0);
  ParamTable_Add(globalData_0057be90,localVar_200,localVar_d8,type);
  type = Param_Degrees(7,0);
  ParamTable_Add(globalData_0057be90,localVar_200,localVar_d4,type);
  type = Param_Degrees(7,0);
  ParamTable_Add(globalData_0057be90,localVar_200,localVar_d0,type);
  type = Param_Degrees(7,0);
  ParamTable_Add(globalData_0057be90,localVar_200,localVar_cc,type);
  type = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057be90,localVar_200,localVar_c8,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057be90,localVar_200,localVar_54,type);
  return 0;
}
