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
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editcamera.h"

void EditCamera_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_e8 [32];
  uint8_t localValue_c8 [24];
  uint8_t localValue_b0 [4];
  uint8_t localValue_ac [4];
  uint8_t localValue_a8 [4];
  uint8_t localValue_a4 [68];
  uint8_t localValue_60 [4];
  uint8_t localValue_5c [4];
  uint8_t localValue_58 [4];
  uint8_t localValue_54;
  uint8_t localValue_53;
  uint8_t localValue_52 [2];
  uint8_t localValue_50 [17];
  uint8_t localValue_3f [39];
  uint8_t localValue_18 [4];
  uint8_t localValue_14 [12];
  uint8_t localValue_8 [8];

  ParamEnum_Init(&globalData_00a7b268);
  ParamEnum_AddConstants(&globalData_00a7b268,string_CAMERAFILTER_TYPE_0054e818);
  _globalData_00a7b290 = DynObj_MtpNlodvirmodelD(string_1717_01_1_0054e80c);
  unsignedValue1 = EditorRigidObj_OnEvent(0,0);
  unsignedValue1 = TaskType_Register(string_EditCamera_0054e800,0xe8,unsignedValue1);
  _globalData_00a7b260 = ((uint32_t)(((uint64_t)(globalData_00a7b260_2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,EditCamera_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7b260) & 0xFFFFULL))),2,EditCamera_LoadParameters);
  unsignedValue1 = Param_GetTableEvent(AnimSpline_Invoke22);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7b260) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(EditCamera_OnParsed);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7b260) & 0xFFFFULL))),unsignedValue1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7b260) & 0xFFFFULL))),1,SubLevel_Run);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7b260) & 0xFFFFULL))),4,0);
  globalData_00a7b278 = ParamTable_New(0x11);
  _globalData_00a7b280 = 0;
  _globalData_00a7b284 = 0x3f800000;
  _globalData_00a7b288 = 0;
  _globalData_00a7b28c = 0x3f800000;
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_00a7b278,localValue_e8,localValue_c8,unsignedValue1);
  unsignedValue1 = Param_Angle(7,0);
  Script_UndefinedParameterTy(globalData_00a7b278,localValue_e8,localValue_ac,unsignedValue1);
  unsignedValue1 = Param_Angle(7,0);
  Script_UndefinedParameterTy(globalData_00a7b278,localValue_e8,localValue_a8,unsignedValue1);
  unsignedValue1 = Param_Angle(7,0);
  Script_UndefinedParameterTy(globalData_00a7b278,localValue_e8,localValue_a4,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_00a7b278,localValue_e8,localValue_60,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_00a7b278,localValue_e8,localValue_b0,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a7b278,localValue_e8,localValue_5c,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_00a7b278,localValue_e8,&localValue_53,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a7b278,localValue_e8,localValue_58,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_00a7b278,localValue_e8,localValue_52,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_00a7b278,localValue_e8,&localValue_54,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_00a7b278,localValue_e8,localValue_50,unsignedValue1);
  unsignedValue1 = EditCamera_GetFilterEnum();
  unsignedValue1 = Param_EnumString32(7,unsignedValue1);
  Script_UndefinedParameterTy(globalData_00a7b278,localValue_e8,localValue_3f,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_00a7b280);
  Script_UndefinedParameterTy(globalData_00a7b278,localValue_e8,localValue_18,unsignedValue1);
  unsignedValue1 = Param_RGB(7,0);
  Script_UndefinedParameterTy(globalData_00a7b278,localValue_e8,localValue_14,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_00a7b288);
  Script_UndefinedParameterTy(globalData_00a7b278,localValue_e8,localValue_8,unsignedValue1);
  TaskType_Set(string_TASKTYPE_EDITCAMERA_0054e7ec,_globalData_00a7b260 & 0xffff);
  return;
}
