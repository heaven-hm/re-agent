/*
 * Project I.G.I. (2000) - decompiled function 0043F900
 *
 * Name      : Fence_Open
 * Module    : world
 * Signature : void Fence_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Fence_Open(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint8_t localVar_178 [240];
  uint8_t localVar_88 [24];
  uint8_t localVar_70 [4];
  uint8_t localVar_6c [20];
  uint8_t localVar_58 [88];

  type = RigidDynCubeObj_GetType(0,0);
  type = TaskType_New(string_Fence_0053c510,0x178,type);
  _globalData_0057c154 = ((uint32_t)(((uint64_t)(globalData_0057c154_2) << 16) | ((uint64_t)((int16_t)type) & 0xFFFFULL)));
  TaskType_SetHandler(type,0,Fence_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057c154) & 0xFFFFULL))),1,Fence_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057c154) & 0xFFFFULL))),2,Fence_Delete);
  type = Param_GetTableEvent(Fence_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057c154) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(Fence_ParamsChanged);
  TaskType_SetHandler(_globalData_0057c154 & 0xffff,type);
  type = Game_GetEvent0(Fence_Touch);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057c154) & 0xFFFFULL))),type);
  type = Game_GetEvent2(Fence_Use);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0057c154) & 0xFFFFULL))),type);
  type = Game_GetEvent3(ParamGraphEnvelope_ArgCount);
  TaskType_SetHandler(_globalData_0057c154 & 0xffff,type);
  type = Game_GetEvent4(Task_Nothing);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057c154) & 0xFFFFULL))),type);
  type = Game_GetEvent6(Fence_DrawIcon);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0057c154) & 0xFFFFULL))),type);
  globalData_0057c150 = ParamTable_New((int)(4));
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057c150,localVar_178,localVar_88,type);
  type = Param_Angle(7,0);
  ParamTable_Add(globalData_0057c150,localVar_178,localVar_70,type);
  type = Param_String16(7,0);
  ParamTable_Add(globalData_0057c150,localVar_178,localVar_6c,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057c150,localVar_178,localVar_58,type);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_FENCE_0053c500), (int)(_globalData_0057c154 & 0xffff));
  return;

}
