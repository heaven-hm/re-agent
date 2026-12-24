/*
 * Project I.G.I. (2000) - decompiled function 0043AD80
 *
 * Name      : Radio_Init
 * Module    : radio
 * Signature : void Radio_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "radio.h"

void Radio_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint8_t * default_sound_value;
  uint8_t * sound_binding;
  int32_t sound_index;
  uint8_t param_name_buffer [580];
  uint8_t default_var_string [80];
  uint8_t default_sound_values [64];
  uint8_t default_spare_sound [20];

  type = ExplodeObject_GetType(0,0);
  type = TaskType_New(string_Radio_0053c2f4,0x2e8,type);
  globalData_0053c2e0 = (uint16_t)type;
  TaskType_SetHandler(type,0,Radio_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053c2e0) & 0xFFFFULL))),1,Radio_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053c2e0) & 0xFFFFULL))),2,Radio_Delete);
  type = Param_GetTableEvent(Radio_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053c2e0) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(Radio_Changed);
  TaskType_SetHandler(globalData_0053c2e0,type);
  type = Level_GetActivateEvent(Radio_Activate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053c2e0) & 0xFFFFULL))),type);
  type = Level_GetDeactivateEvent(Radio_Deactivate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0053c2e0) & 0xFFFFULL))),type);
  type = ComputerObject_GetEvent0();
  TaskType_SetHandler(globalData_0053c2e0,type);
  type = ExplodeObject_GetParams();
  globalData_0057bef8 = ParamTable_Extend((ParamTable *)(uintptr_t)((ParamTable *)(type)), (int)((int)0));
  sound_index = 0;
  default_sound_value = default_sound_values;
  sound_binding = &globalData_0057befc;
  do {
    Game_DataSymbolLoad(sound_binding,string_Radio_sound_d_0053c2e4,sound_index);
    type = Param_String16(7,0);
    ParamTable_Add(globalData_0057bef8,param_name_buffer,default_sound_value,type);
    sound_binding = sound_binding + 0xf;
    sound_index = sound_index + 1;
    default_sound_value = default_sound_value + 0x10;
  } while ((int32_t)sound_binding < 0x57bf38);
  type = Param_String16(7,0);
  ParamTable_Add(globalData_0057bef8,param_name_buffer,default_spare_sound,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bef8,param_name_buffer,default_var_string,type);
  return;

}
