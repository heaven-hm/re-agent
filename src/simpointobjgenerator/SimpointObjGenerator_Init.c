/*
 * Project I.G.I. (2000) - decompiled function 0043B850
 *
 * Name      : SimpointObjGenerator_Init
 * Module    : simpointobjgenerator
 * Signature : uint32_t SimpointObjGenerator_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "simpointobjgenerator.h"

uint32_t SimpointObjGenerator_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint8_t local_158 [32];
  uint8_t local_138 [80];
  uint8_t local_e8 [132];
  uint8_t local_64 [16];
  uint8_t local_54 [16];
  uint8_t local_44 [16];
  uint8_t local_34 [4];
  uint8_t local_30 [4];
  uint8_t local_2c [4];
  uint8_t local_28 [4];
  uint8_t local_24 [8];
  uint8_t local_1c [12];
  uint8_t local_10 [16];

  uVal1 = RigidDynCubeObj_GetType(0,0);
  uVal1 = TaskType_New(string_SimpointObjGenerator_0053c320,0x158,uVal1);
  globalData_0053c31c = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,SimpointObjGenerator_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053c31c) & 0xFFFFULL))),1,SimpointObjGenerator_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053c31c) & 0xFFFFULL))),2,VehiclePart_Delete);
  uVal1 = Param_GetTableEvent(SimpointObjGenerator_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053c31c) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(SimpointObjGenerator_Changed);
  QTask_RemoveEventCallback(globalData_0053c31c,uVal1);
  globalData_0057bf60 = ParamTable_New(0xd);
  _globalData_0057bf48 = 0;
  _globalData_0057bf4c = 0x3f800000;
  _globalData_0057bf68 = 0;
  _globalData_0057bf6c = 0x3f800000;
  _globalData_0057bf70 = 0;
  _globalData_0057bf74 = 0x447a0000;
  _globalData_0057bf58 = 0;
  _globalData_0057bf5c = 600;
  _globalData_0057bf50 = 0;
  _globalData_0057bf54 = 300;
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057bf60,local_158,local_138,uVal1);
  uVal1 = Param_Real32x9(7,0);
  ParamTable_Add(globalData_0057bf60,local_158,local_e8,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_0057bf60,local_158,local_64,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_0057bf60,local_158,local_54,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_0057bf60,local_158,local_44,uVal1);
  uVal1 = Param_Int32(7,&globalData_0057bf58);
  ParamTable_Add(globalData_0057bf60,local_158,local_34,uVal1);
  uVal1 = Param_Int32(7,&globalData_0057bf50);
  ParamTable_Add(globalData_0057bf60,local_158,local_30,uVal1);
  uVal1 = Param_Real32(7,&globalData_0057bf48);
  ParamTable_Add(globalData_0057bf60,local_158,local_2c,uVal1);
  uVal1 = Param_Real32(7,&globalData_0057bf68);
  ParamTable_Add(globalData_0057bf60,local_158,local_28,uVal1);
  uVal1 = Param_Real32(7,&globalData_0057bf70);
  ParamTable_Add(globalData_0057bf60,local_158,local_24,uVal1);
  uVal1 = Param_Real32x3(7,0);
  ParamTable_Add(globalData_0057bf60,local_158,local_1c,uVal1);
  uVal1 = Param_Real32x3(7,0);
  ParamTable_Add(globalData_0057bf60,local_158,local_10,uVal1);
  return;
}
