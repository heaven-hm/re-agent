/*
 * Project I.G.I. (2000) - decompiled function 0043A840
 *
 * Name      : MineField_Init
 * Module    : object
 * Signature : uint32_t MineField_Init(void)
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

uint32_t MineField_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint8_t local_d0 [32];
  uint8_t local_b0 [24];
  uint8_t local_98 [80];
  uint8_t local_48 [4];
  uint8_t local_44 [4];
  uint8_t local_40 [4];
  uint8_t local_3c [4];
  uint8_t local_38 [4];
  uint8_t local_34 [4];
  uint8_t local_30 [32];
  uint8_t local_10 [4];
  uint8_t local_c [4];
  uint8_t local_8 [8];

  uVal1 = EditorRigidObj_GetType(0,0);
  uVal1 = TaskType_New(string_MineField_0053c2d4,0xd0,uVal1);
  globalData_0053c2d0 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,MineField_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053c2d0) & 0xFFFFULL))),1,MineField_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053c2d0) & 0xFFFFULL))),2,MineField_Delete);
  uVal1 = Param_GetTableEvent(MineField_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053c2d0) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(MineField_Changed);
  QTask_RemoveEventCallback(globalData_0053c2d0,uVal1);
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
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057bef4,local_d0,local_b0,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bef4,local_d0,local_98,uVal1);
  uVal1 = Param_Real32(7,&globalData_0057bec0);
  ParamTable_Add(globalData_0057bef4,local_d0,local_48,uVal1);
  uVal1 = Param_Real32(7,&globalData_0057bee0);
  ParamTable_Add(globalData_0057bef4,local_d0,local_44,uVal1);
  uVal1 = Param_Real32(7,&globalData_0057bed0);
  ParamTable_Add(globalData_0057bef4,local_d0,local_40,uVal1);
  uVal1 = Param_Real32(7,&globalData_0057bee8);
  ParamTable_Add(globalData_0057bef4,local_d0,local_3c,uVal1);
  uVal1 = Param_Int32(7,&globalData_0057bec8);
  ParamTable_Add(globalData_0057bef4,local_d0,local_38,uVal1);
  uVal1 = Param_Int32(7,&globalData_0057beb8);
  ParamTable_Add(globalData_0057bef4,local_d0,local_34,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_0057bef4,local_d0,local_30,uVal1);
  uVal1 = Param_Int32(7,&globalData_0057beb0);
  ParamTable_Add(globalData_0057bef4,local_d0,local_10,uVal1);
  uVal1 = Param_Real32(7,&globalData_0057bed8);
  ParamTable_Add(globalData_0057bef4,local_d0,local_c,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057bef4,local_d0,local_8,uVal1);
  return;
}
