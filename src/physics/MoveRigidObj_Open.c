/*
 * Project I.G.I. (2000) - decompiled function 0051F580
 *
 * Name      : MoveRigidObj_Open
 * Module    : physics
 * Signature : void MoveRigidObj_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

void MoveRigidObj_Open(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint8_t * uintPtr2;
  uint8_t * uintPtr3;
  int32_t intValue4;
  int32_t intValue5;
  uint8_t localVar_208 [240];
  uint8_t localVar_118 [104];
  uint8_t localVar_b0 [40];
  uint8_t localVar_88 [32];
  uint8_t localVar_68 [16];
  uint8_t localVar_58 [4];
  uint8_t localVar_54 [84];

  type = RigidDynCubeObj_GetType(0,0);
  type = TaskType_New(string_MoveRigidObj_0054efe0,0x208,type);
  _globalData_00a837cc = ((uint32_t)(((uint64_t)(globalData_00a837cc_2) << 16) | ((uint64_t)((int16_t)type) & 0xFFFFULL)));
  TaskType_SetHandler(type,0,MoveRigidObj_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a837cc) & 0xFFFFULL))),1,MoveRigidObj_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a837cc) & 0xFFFFULL))),2,MoveRigidObj_Delete);
  type = Param_GetTableEvent(MoveRigidObj_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00a837cc) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(MoveRigidObj_Changed);
  TaskType_SetHandler(_globalData_00a837cc & 0xffff,type);
  type = Level_GetActivateEvent(MoveRigidObj_Activate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a837cc) & 0xFFFFULL))),type);
  type = Level_GetDeactivateEvent(MoveRigidObj_Deactivate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00a837cc) & 0xFFFFULL))),type);
  globalData_00a837d0 = ParamTable_New((int)(0x14));
  intValue5 = 0;
  uintPtr2 = localVar_b0;
  uintPtr3 = localVar_118;
  intValue4 = 0;
  do {
    Game_DataSymbolLoad(&globalData_00a83814 + intValue4,string_Position_d_0054efd4,intValue5);
    Game_DataSymbolLoad(&globalData_00a837d4 + intValue4,string_Alpha_d_0054efc8,intValue5);
    Game_DataSymbolLoad(&globalData_00a837ac + intValue4,string_Beta_d_0054efc0,intValue5);
    Game_DataSymbolLoad(&globalData_00a837f4 + intValue4,string_Gamma_d_0054efb4,intValue5);
    type = Param_ObjectPos(7,0);
    ParamTable_Add(globalData_00a837d0,localVar_208,uintPtr3,type);
    type = Param_Angle(7,0);
    ParamTable_Add(globalData_00a837d0,localVar_208,uintPtr2 + -8,type);
    type = Param_Angle(7,0);
    ParamTable_Add(globalData_00a837d0,localVar_208,uintPtr2,type);
    type = Param_Angle(7,0);
    ParamTable_Add(globalData_00a837d0,localVar_208,uintPtr2 + 8,type);
    intValue4 = intValue4 + 0x10;
    intValue5 = intValue5 + 1;
    uintPtr3 = uintPtr3 + 0x18;
    uintPtr2 = uintPtr2 + 4;
  } while (intValue4 < 0x20);
  type = Param_String16(3,0);
  ParamTable_Add(globalData_00a837d0,localVar_208,localVar_88,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_00a837d0,localVar_208,localVar_54,type);
  type = Param_Real64(3,0);
  ParamTable_Add(globalData_00a837d0,localVar_208,localVar_68,type);
  type = Param_Bool8(3,0);
  ParamTable_Add(globalData_00a837d0,localVar_208,localVar_58,type);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_MOVERIGIDOBJ_0054ef9c), (int)(_globalData_00a837cc & 0xffff));
  return;

}
