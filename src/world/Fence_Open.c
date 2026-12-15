/*
 * Project I.G.I. (2000) - decompiled function 0043F900
 *
 * Name      : Fence_Open
 * Module    : world
 * Signature : uint32_t Fence_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Fence_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint8_t local_178 [240];
  uint8_t local_88 [24];
  uint8_t local_70 [4];
  uint8_t local_6c [20];
  uint8_t local_58 [88];

  uVal1 = RigidDynCubeObj_GetType(0,0);
  uVal1 = TaskType_New(string_Fence_0053c510,0x178,uVal1);
  _globalData_0057c154 = ((uint32_t)(((uint64_t)(globalData_0057c154_2) << 16) | ((uint64_t)((int16_t)uVal1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(uVal1,0,Fence_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057c154) & 0xFFFFULL))),1,Fence_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057c154) & 0xFFFFULL))),2,Fence_Delete);
  uVal1 = Param_GetTableEvent(Fence_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057c154) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(Fence_ParamsChanged);
  QTask_RemoveEventCallback(_globalData_0057c154 & 0xffff,uVal1);
  uVal1 = Game_GetEvent0(Fence_Touch);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057c154) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent2(Fence_Use);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0057c154) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent3(ParamGraphEnvelope_ArgCount);
  QTask_RemoveEventCallback(_globalData_0057c154 & 0xffff,uVal1);
  uVal1 = Game_GetEvent4(Task_Nothing);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057c154) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent6(Fence_DrawIcon);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0057c154) & 0xFFFFULL))),uVal1);
  globalData_0057c150 = ParamTable_New(4);
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057c150,local_178,local_88,uVal1);
  uVal1 = Param_Angle(7,0);
  ParamTable_Add(globalData_0057c150,local_178,local_70,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_0057c150,local_178,local_6c,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057c150,local_178,local_58,uVal1);
  Script_RegisterConstant(string_TASKTYPE_FENCE_0053c500,_globalData_0057c154 & 0xffff);
  return;
}
