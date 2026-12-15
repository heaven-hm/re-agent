/*
 * Project I.G.I. (2000) - decompiled function 00527C90
 *
 * Name      : GlobalLight_Open
 * Module    : globallight
 * Signature : void GlobalLight_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "globallight.h"

void GlobalLight_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t localValue_1d8;
  uint8_t *localValue_1d4;
  uint8_t localValue_1b8 [72];
  uint8_t localValue_170 [336];
  uint8_t localValue_20 [12];
  uint8_t localValue_14 [12];
  uint8_t localValue_8 [4];
  uint8_t localValue_4;
  uint8_t localValue_3 [3];

  unsignedValue1 = Task_GetRootType(0,0);
  globalData_00a8408c = TaskType_Register(string_GlobalLight_0054f18c,0x1b8,unsignedValue1);
  unsignedValue1 = Task_GetRootType(0,0);
  globalData_00a84374 = TaskType_Register(string_GlobalLightKeyframe_0054f178,0x1a4,unsignedValue1);
  QTask_RemoveEventCallback(globalData_00a8408c,0,RenderLight_Invoke9);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a8408c) & 0xFFFFULL))),1,AIGraph_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a8408c) & 0xFFFFULL))),2,GlobalLight_Delete);
  unsignedValue1 = Param_GetTableEvent(GlobalLight_GetParams);
  QTask_RemoveEventCallback(globalData_00a8408c,unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(GlobalLight_Setup);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a8408c) & 0xFFFFULL))),unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a84374) & 0xFFFFULL))),0,GlobalLightKeyframe_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a84374) & 0xFFFFULL))),2,GlobalLightKeyframe_Delete);
  unsignedValue1 = Param_GetTableEvent(GlobalLightKeyframe_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a84374) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(GlobalLight_Process);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a84374) & 0xFFFFULL))),unsignedValue1);
  globalData_00a84088 = ParamTable_New(6);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_00a84088,localValue_1b8,localValue_170,unsignedValue1);
  unsignedValue1 = Param_RGB(7,0);
  Script_UndefinedParameterTy(globalData_00a84088,localValue_1b8,localValue_20,unsignedValue1);
  unsignedValue1 = Param_RGB(7,0);
  Script_UndefinedParameterTy(globalData_00a84088,localValue_1b8,localValue_14,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_00534ca0);
  Script_UndefinedParameterTy(globalData_00a84088,localValue_1b8,localValue_8,unsignedValue1);
  unsignedValue1 = Param_PushButton(6,0);
  Script_UndefinedParameterTy(globalData_00a84088,localValue_1b8,localValue_3,unsignedValue1);
  unsignedValue1 = Param_PushButton(6,0);
  Script_UndefinedParameterTy(globalData_00a84088,localValue_1b8,&localValue_4,unsignedValue1);
  globalData_00a83f44 = ParamTable_New(0x28);
  unsignedValue1 = Param_PushButton(7,0);
  Script_UndefinedParameterTy(globalData_00a83f44,&globalData_00a84130,&globalData_00a842d0,unsignedValue1);
  integerValue3 = 0;
  do {
    if (integerValue3 == 0) {
      localValue_1d8 = globalData_0054f170;
      localValue_1d4 = globalPointer_globalData_0054f174;
    }
    else {
      Game_DataSymbolLoad(&localValue_1d8,string_object_category_d_0054f15c,integerValue3);
    }
    integerValue2 = integerValue3 * 0x20;
    Game_DataSymbolLoad(&globalData_00a83e00 + integerValue2,string_Ambient_color_s_0054f148,&localValue_1d8);
    Game_DataSymbolLoad(&globalData_00a842d4 + integerValue2,string_Fog_color_s_0054f138,&localValue_1d8);
    Game_DataSymbolLoad(&globalData_00a83fe8 + integerValue2,string_Fog_density_s_0054f128,&localValue_1d8);
    Game_DataSymbolLoad(&globalData_00a83ea4 + integerValue2,string_Scale_R_s_0054f11c,&localValue_1d8);
    Game_DataSymbolLoad(&globalData_00a83f48 + integerValue2,string_Scale_G_s_0054f110,&localValue_1d8);
    Game_DataSymbolLoad(&globalData_00a84090 + integerValue2,string_Scale_B_s_0054f104,&localValue_1d8);
    Game_DataSymbolLoad(&globalData_00a83d60 + integerValue2,string_Link_setting_s_0054f0f4,&localValue_1d8);
    integerValue2 = integerValue3 * 0x44;
    unsignedValue1 = Param_RGB(7,0);
    Script_UndefinedParameterTy(globalData_00a83f44,&globalData_00a84130,&globalData_00a8417c + integerValue2,unsignedValue1);
    unsignedValue1 = Param_RGB(7,0);
    Script_UndefinedParameterTy(globalData_00a83f44,&globalData_00a84130,&globalData_00a84188 + integerValue2,unsignedValue1);
    unsignedValue1 = Param_Real32(7,0);
    Script_UndefinedParameterTy(globalData_00a83f44,&globalData_00a84130,&globalData_00a84194 + integerValue2,unsignedValue1);
    unsignedValue1 = Param_Int32(7,0);
    Script_UndefinedParameterTy(globalData_00a83f44,&globalData_00a84130,&globalData_00a841bc + integerValue2,unsignedValue1);
    integerValue3 = integerValue3 + 1;
  } while (integerValue3 < 5);
  unsignedValue1 = Param_RGB(7,0);
  Script_UndefinedParameterTy(globalData_00a83f44,&globalData_00a84130,&globalData_00a84150,unsignedValue1);
  unsignedValue1 = Param_RGB(7,0);
  Script_UndefinedParameterTy(globalData_00a83f44,&globalData_00a84130,&globalData_00a8415c,unsignedValue1);
  unsignedValue1 = Param_RGB(7,0);
  Script_UndefinedParameterTy(globalData_00a83f44,&globalData_00a84130,&globalData_00a84168,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_00a83f44,&globalData_00a84130,&globalData_00a84174,unsignedValue1);
  Viewport_AddCallback(AIGraph_LoadParameters);
  return;
}
