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
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "rotatingobject.h"

uint32_t RotatingObject_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint8_t local_200 [240];
  uint8_t local_110 [32];
  uint8_t local_f0 [16];
  uint8_t local_e0 [4];
  uint8_t local_dc [4];
  uint8_t local_d8 [4];
  uint8_t local_d4 [4];
  uint8_t local_d0 [4];
  uint8_t local_cc [4];
  uint8_t local_c8 [40];
  uint8_t local_a0 [40];
  uint8_t local_78 [36];
  uint8_t local_54 [84];

  uVal1 = RigidDynCubeObj_GetType(0,0);
  uVal1 = TaskType_New(string_RotatingObject_0053c1f4,0x200,uVal1);
  globalData_0057be98 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,RotatingObject_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057be98) & 0xFFFFULL))),1,RotatingObject_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057be98) & 0xFFFFULL))),2,RotatingObject_Delete);
  uVal1 = Param_GetChangedEvent(RotatingObject_Changed);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057be98) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent9(RotatingObject_Stop);
  QTask_RemoveEventCallback(globalData_0057be98,uVal1);
  uVal1 = Sound_GetInfoEvent(RotatingObject_GetSoundInfo);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057be98) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetTableEvent(RotatingObject_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057be98) & 0xFFFFULL))),uVal1);
  globalData_0057be90 = ParamTable_New(0xc);
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057be90,local_200,local_78,uVal1);
  uVal1 = Param_Real32x9(7,0);
  ParamTable_Add(globalData_0057be90,local_200,local_a0,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_0057be90,local_200,local_f0,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_0057be90,local_200,local_110,uVal1);
  uVal1 = Param_Degrees(7,0);
  ParamTable_Add(globalData_0057be90,local_200,local_e0,uVal1);
  uVal1 = Param_Degrees(7,0);
  ParamTable_Add(globalData_0057be90,local_200,local_dc,uVal1);
  uVal1 = Param_Degrees(7,0);
  ParamTable_Add(globalData_0057be90,local_200,local_d8,uVal1);
  uVal1 = Param_Degrees(7,0);
  ParamTable_Add(globalData_0057be90,local_200,local_d4,uVal1);
  uVal1 = Param_Degrees(7,0);
  ParamTable_Add(globalData_0057be90,local_200,local_d0,uVal1);
  uVal1 = Param_Degrees(7,0);
  ParamTable_Add(globalData_0057be90,local_200,local_cc,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057be90,local_200,local_c8,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057be90,local_200,local_54,uVal1);
  return;
}
