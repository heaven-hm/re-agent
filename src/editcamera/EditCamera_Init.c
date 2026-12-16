/*
 * Project I.G.I. (2000) - decompiled function 00507F10
 *
 * Name      : EditCamera_Init
 * Module    : editcamera
 * Signature : void EditCamera_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editcamera.h"

void EditCamera_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint8_t localVar_e8 [32];
  uint8_t localVar_c8 [24];
  uint8_t localVar_b0 [4];
  uint8_t localVar_ac [4];
  uint8_t localVar_a8 [4];
  uint8_t localVar_a4 [68];
  uint8_t localVar_60 [4];
  uint8_t localVar_5c [4];
  uint8_t localVar_58 [4];
  uint8_t localVar_54;
  uint8_t localVar_53;
  uint8_t localVar_5 [2];
  uint8_t localVar_50 [17];
  uint8_t localVar_3f [39];
  uint8_t localVar_18 [4];
  uint8_t localVar_14 [12];
  uint8_t localVar_8 [8];

  ParamEnum_Init((ParamEnum *)(uintptr_t)(&globalData_00a7b268));
  ParamEnum_AddConstants((ParamEnum *)(uintptr_t)(&globalData_00a7b268), (const char *)(uintptr_t)(string_CAMERAFILTER_TYPE_0054e818));
  _globalData_00a7b290 = VirModel_Add((const char *)(uintptr_t)(string_1717_01_1_0054e80c));
  type = EditorRigidObj_GetType(0,0);
  type = TaskType_New(string_EditCamera_0054e800,0xe8,type);
  _globalData_00a7b260 = ((uint32_t)(((uint64_t)(globalData_00a7b260_2) << 16) | ((uint64_t)((int16_t)type) & 0xFFFFULL)));
  TaskType_SetHandler(type,0,EditCamera_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a7b260) & 0xFFFFULL))),2,EditCamera_Delete);
  type = Param_GetTableEvent(EditCamera_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a7b260) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(EditCamera_Changed);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00a7b260) & 0xFFFFULL))),type);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a7b260) & 0xFFFFULL))),1,SubLevel_Run);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00a7b260) & 0xFFFFULL))),4,0);
  globalData_00a7b278 = ParamTable_New((int)(0x11));
  _globalData_00a7b280 = 0;
  _globalData_00a7b284 = 0x3f800000;
  _globalData_00a7b288 = 0;
  _globalData_00a7b28c = 0x3f800000;
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_00a7b278,localVar_e8,localVar_c8,type);
  type = Param_Angle(7,0);
  ParamTable_Add(globalData_00a7b278,localVar_e8,localVar_ac,type);
  type = Param_Angle(7,0);
  ParamTable_Add(globalData_00a7b278,localVar_e8,localVar_a8,type);
  type = Param_Angle(7,0);
  ParamTable_Add(globalData_00a7b278,localVar_e8,localVar_a4,type);
  type = Param_Real32(7,0);
  ParamTable_Add(globalData_00a7b278,localVar_e8,localVar_60,type);
  type = Param_Real32(7,0);
  ParamTable_Add(globalData_00a7b278,localVar_e8,localVar_b0,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_00a7b278,localVar_e8,localVar_5c,type);
  type = Param_Bool8(7,0);
  ParamTable_Add(globalData_00a7b278,localVar_e8,&localVar_53,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_00a7b278,localVar_e8,localVar_58,type);
  type = Param_Bool8(7,0);
  ParamTable_Add(globalData_00a7b278,localVar_e8,localVar_5,type);
  type = Param_Bool8(7,0);
  ParamTable_Add(globalData_00a7b278,localVar_e8,&localVar_54,type);
  type = Param_Real32(7,0);
  ParamTable_Add(globalData_00a7b278,localVar_e8,localVar_50,type);
  type = EditCamera_GetFilterEnum();
  type = Param_EnumString32(7,type);
  ParamTable_Add(globalData_00a7b278,localVar_e8,localVar_3f,type);
  type = Param_Real32(7,&globalData_00a7b280);
  ParamTable_Add(globalData_00a7b278,localVar_e8,localVar_18,type);
  type = Param_RGB(7,0);
  ParamTable_Add(globalData_00a7b278,localVar_e8,localVar_14,type);
  type = Param_Real32(7,&globalData_00a7b288);
  ParamTable_Add(globalData_00a7b278,localVar_e8,localVar_8,type);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_EDITCAMERA_0054e7ec), (int)(_globalData_00a7b260 & 0xffff));
  return;

}
