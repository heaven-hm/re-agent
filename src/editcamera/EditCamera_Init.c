/*
 * Project I.G.I. (2000) - decompiled function 00507F10
 *
 * Name      : EditCamera_Init
 * Module    : editcamera
 * Signature : uint32_t EditCamera_Init(void)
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

uint32_t EditCamera_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint8_t local_e8 [32];
  uint8_t local_c8 [24];
  uint8_t local_b0 [4];
  uint8_t local_ac [4];
  uint8_t local_a8 [4];
  uint8_t local_a4 [68];
  uint8_t local_60 [4];
  uint8_t local_5c [4];
  uint8_t local_58 [4];
  uint8_t local_54;
  uint8_t local_53;
  uint8_t local_52 [2];
  uint8_t local_50 [17];
  uint8_t local_3f [39];
  uint8_t local_18 [4];
  uint8_t local_14 [12];
  uint8_t local_8 [8];

  ParamEnum_Init(&globalData_00a7b268);
  ParamEnum_AddConstants(&globalData_00a7b268,string_CAMERAFILTER_TYPE_0054e818);
  _globalData_00a7b290 = VirModel_Add(string_1717_01_1_0054e80c);
  uVal1 = EditorRigidObj_GetType(0,0);
  uVal1 = TaskType_New(string_EditCamera_0054e800,0xe8,uVal1);
  _globalData_00a7b260 = ((uint32_t)(((uint64_t)(globalData_00a7b260_2) << 16) | ((uint64_t)((int16_t)uVal1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(uVal1,0,EditCamera_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a7b260) & 0xFFFFULL))),2,EditCamera_Delete);
  uVal1 = Param_GetTableEvent(EditCamera_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a7b260) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(EditCamera_Changed);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00a7b260) & 0xFFFFULL))),uVal1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a7b260) & 0xFFFFULL))),1,SubLevel_Run);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00a7b260) & 0xFFFFULL))),4,0);
  globalData_00a7b278 = ParamTable_New(0x11);
  _globalData_00a7b280 = 0;
  _globalData_00a7b284 = 0x3f800000;
  _globalData_00a7b288 = 0;
  _globalData_00a7b28c = 0x3f800000;
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_00a7b278,local_e8,local_c8,uVal1);
  uVal1 = Param_Angle(7,0);
  ParamTable_Add(globalData_00a7b278,local_e8,local_ac,uVal1);
  uVal1 = Param_Angle(7,0);
  ParamTable_Add(globalData_00a7b278,local_e8,local_a8,uVal1);
  uVal1 = Param_Angle(7,0);
  ParamTable_Add(globalData_00a7b278,local_e8,local_a4,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_00a7b278,local_e8,local_60,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_00a7b278,local_e8,local_b0,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00a7b278,local_e8,local_5c,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_00a7b278,local_e8,&local_53,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00a7b278,local_e8,local_58,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_00a7b278,local_e8,local_52,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_00a7b278,local_e8,&local_54,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_00a7b278,local_e8,local_50,uVal1);
  uVal1 = EditCamera_GetFilterEnum();
  uVal1 = Param_EnumString32(7,uVal1);
  ParamTable_Add(globalData_00a7b278,local_e8,local_3f,uVal1);
  uVal1 = Param_Real32(7,&globalData_00a7b280);
  ParamTable_Add(globalData_00a7b278,local_e8,local_18,uVal1);
  uVal1 = Param_RGB(7,0);
  ParamTable_Add(globalData_00a7b278,local_e8,local_14,uVal1);
  uVal1 = Param_Real32(7,&globalData_00a7b288);
  ParamTable_Add(globalData_00a7b278,local_e8,local_8,uVal1);
  Script_RegisterConstant(string_TASKTYPE_EDITCAMERA_0054e7ec,_globalData_00a7b260 & 0xffff);
  return;
}
