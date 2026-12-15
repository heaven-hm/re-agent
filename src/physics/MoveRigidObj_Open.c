/*
 * Project I.G.I. (2000) - decompiled function 0051F580
 *
 * Name      : MoveRigidObj_Open
 * Module    : physics
 * Signature : uint32_t MoveRigidObj_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t MoveRigidObj_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint8_t * uPtr2;
  uint8_t * uPtr3;
  int32_t iVal4;
  int32_t iVal5;
  uint8_t local_208 [240];
  uint8_t local_118 [104];
  uint8_t local_b0 [40];
  uint8_t local_88 [32];
  uint8_t local_68 [16];
  uint8_t local_58 [4];
  uint8_t local_54 [84];

  uVal1 = RigidDynCubeObj_GetType(0,0);
  uVal1 = TaskType_New(string_MoveRigidObj_0054efe0,0x208,uVal1);
  _globalData_00a837cc = ((uint32_t)(((uint64_t)(globalData_00a837cc_2) << 16) | ((uint64_t)((int16_t)uVal1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(uVal1,0,MoveRigidObj_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a837cc) & 0xFFFFULL))),1,MoveRigidObj_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a837cc) & 0xFFFFULL))),2,MoveRigidObj_Delete);
  uVal1 = Param_GetTableEvent(MoveRigidObj_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00a837cc) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(MoveRigidObj_Changed);
  QTask_RemoveEventCallback(_globalData_00a837cc & 0xffff,uVal1);
  uVal1 = Level_GetActivateEvent(MoveRigidObj_Activate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a837cc) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetDeactivateEvent(MoveRigidObj_Deactivate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00a837cc) & 0xFFFFULL))),uVal1);
  globalData_00a837d0 = ParamTable_New(0x14);
  iVal5 = 0;
  uPtr2 = local_b0;
  uPtr3 = local_118;
  iVal4 = 0;
  do {
    Game_DataSymbolLoad(&globalData_00a83814 + iVal4,string_Position_d_0054efd4,iVal5);
    Game_DataSymbolLoad(&globalData_00a837d4 + iVal4,string_Alpha_d_0054efc8,iVal5);
    Game_DataSymbolLoad(&globalData_00a837ac + iVal4,string_Beta_d_0054efc0,iVal5);
    Game_DataSymbolLoad(&globalData_00a837f4 + iVal4,string_Gamma_d_0054efb4,iVal5);
    uVal1 = Param_ObjectPos(7,0);
    ParamTable_Add(globalData_00a837d0,local_208,uPtr3,uVal1);
    uVal1 = Param_Angle(7,0);
    ParamTable_Add(globalData_00a837d0,local_208,uPtr2 + -8,uVal1);
    uVal1 = Param_Angle(7,0);
    ParamTable_Add(globalData_00a837d0,local_208,uPtr2,uVal1);
    uVal1 = Param_Angle(7,0);
    ParamTable_Add(globalData_00a837d0,local_208,uPtr2 + 8,uVal1);
    iVal4 = iVal4 + 0x10;
    iVal5 = iVal5 + 1;
    uPtr3 = uPtr3 + 0x18;
    uPtr2 = uPtr2 + 4;
  } while (iVal4 < 0x20);
  uVal1 = Param_String16(3,0);
  ParamTable_Add(globalData_00a837d0,local_208,local_88,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_00a837d0,local_208,local_54,uVal1);
  uVal1 = Param_Real64(3,0);
  ParamTable_Add(globalData_00a837d0,local_208,local_68,uVal1);
  uVal1 = Param_Bool8(3,0);
  ParamTable_Add(globalData_00a837d0,local_208,local_58,uVal1);
  Script_RegisterConstant(string_TASKTYPE_MOVERIGIDOBJ_0054ef9c,_globalData_00a837cc & 0xffff);
  return;
}
