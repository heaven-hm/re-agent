/*
 * Project I.G.I. (2000) - decompiled function 0043EFF0
 *
 * Name      : Wire_Open
 * Module    : render
 * Signature : uint32_t Wire_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t Wire_Open(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint16_t extraOutVar06;
  uint16_t extraOutVar07;
  uint8_t localVar_138 [240];
  uint8_t localVar_48 [24];
  uint8_t localVar_30 [24];
  uint8_t localVar_18 [24];

  type = RigidDynCubeObj_GetType(0,0);
  type = TaskType_New(&globalData_0053c4dc,0x138,type);
  globalData_0057c144 = (uint16_t)type;
  TaskType_SetHandler(type,0,Wire_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057c144) & 0xFFFFULL))),1,Wire_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057c144) & 0xFFFFULL))),2,Wire_Delete);
  type = Param_GetTableEvent(Wire_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0057c144) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(Wire_ParamsChanged);
  TaskType_SetHandler(globalData_0057c144,type);
  type = Game_GetEvent2(Wire_Use);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057c144) & 0xFFFFULL))),type);
  type = Game_GetEvent3(Wire_GetUseKind);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0057c144) & 0xFFFFULL))),type);
  type = Game_GetEvent4(Wire_SetInUse);
  TaskType_SetHandler(globalData_0057c144,type);
  type = Game_GetEvent6(Wire_DrawIcon);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057c144) & 0xFFFFULL))),type);
  type = Game_GetEvent8(Human_ClearResult);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_0057c144) & 0xFFFFULL))),type);
  type = Level_GetActivateEvent(Wire_Activate);
  TaskType_SetHandler2(globalData_0057c144,type);
  type = Level_GetDeactivateEvent(Wire_Deactivate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057c144) & 0xFFFFULL))),type);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_0057c144) & 0xFFFFULL))),8,0);
  type = BulletHole_GetEvent(0);
  TaskType_SetHandler(globalData_0057c144,type);
  globalData_0057c148 = ParamTable_New(3);
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057c148,localVar_138,localVar_48,type);
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057c148,localVar_138,localVar_30,type);
  type = Param_String16(7,0);
  ParamTable_Add(globalData_0057c148,localVar_138,localVar_18,type);
  return 0;
}
