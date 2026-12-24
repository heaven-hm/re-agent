/*
 * Project I.G.I. (2000) - decompiled function 0043B850
 *
 * Name      : SimpointObjGenerator_Init
 * Module    : simpointobjgenerator
 * Signature : void SimpointObjGenerator_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "simpointobjgenerator.h"

void SimpointObjGenerator_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint8_t param_name_buffer [32];
  uint8_t default_object_pos [80];
  uint8_t default_rotation [132];
  uint8_t default_model_string [16];
  uint8_t default_group_string [16];
  uint8_t default_spare_string [16];
  uint8_t default_count [4];
  uint8_t default_interval [4];
  uint8_t default_real_a [4];
  uint8_t default_real_b [4];
  uint8_t default_real_c [8];
  uint8_t default_vector [12];
  uint8_t default_vector2 [16];

  type = RigidDynCubeObj_GetType(0,0);
  type = TaskType_New(string_SimpointObjGenerator_0053c320,0x158,type);
  globalData_0053c31c = (uint16_t)type;
  TaskType_SetHandler(type,0,SimpointObjGenerator_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053c31c) & 0xFFFFULL))),1,SimpointObjGenerator_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053c31c) & 0xFFFFULL))),2,VehiclePart_Delete);
  type = Param_GetTableEvent(SimpointObjGenerator_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053c31c) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(SimpointObjGenerator_Changed);
  TaskType_SetHandler(globalData_0053c31c,type);
  globalData_0057bf60 = ParamTable_New((int)(0xd));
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
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057bf60,param_name_buffer,default_object_pos,type);
  type = Param_Real32x9(7,0);
  ParamTable_Add(globalData_0057bf60,param_name_buffer,default_rotation,type);
  type = Param_String16(7,0);
  ParamTable_Add(globalData_0057bf60,param_name_buffer,default_model_string,type);
  type = Param_String16(7,0);
  ParamTable_Add(globalData_0057bf60,param_name_buffer,default_group_string,type);
  type = Param_String16(7,0);
  ParamTable_Add(globalData_0057bf60,param_name_buffer,default_spare_string,type);
  type = Param_Int32(7,&globalData_0057bf58);
  ParamTable_Add(globalData_0057bf60,param_name_buffer,default_count,type);
  type = Param_Int32(7,&globalData_0057bf50);
  ParamTable_Add(globalData_0057bf60,param_name_buffer,default_interval,type);
  type = Param_Real32(7,&globalData_0057bf48);
  ParamTable_Add(globalData_0057bf60,param_name_buffer,default_real_a,type);
  type = Param_Real32(7,&globalData_0057bf68);
  ParamTable_Add(globalData_0057bf60,param_name_buffer,default_real_b,type);
  type = Param_Real32(7,&globalData_0057bf70);
  ParamTable_Add(globalData_0057bf60,param_name_buffer,default_real_c,type);
  type = Param_Real32x3(7,0);
  ParamTable_Add(globalData_0057bf60,param_name_buffer,default_vector,type);
  type = Param_Real32x3(7,0);
  ParamTable_Add(globalData_0057bf60,param_name_buffer,default_vector2,type);
  return;

}
