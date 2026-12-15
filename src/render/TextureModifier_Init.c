/*
 * Project I.G.I. (2000) - decompiled function 00505F60
 *
 * Name      : TextureModifier_Init
 * Module    : render
 * Signature : void TextureModifier_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void TextureModifier_Init(void)
{
  uint16_t extraOutputRegister;
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_f0 [112];
  uint8_t localValue_80 [72];
  uint8_t localValue_38 [4];
  uint8_t localValue_34 [8];
  uint8_t localValue_2c [12];
  uint8_t localValue_20;
  uint8_t localValue_1f [4];
  uint8_t localValue_1b [3];
  uint8_t localValue_18 [8];
  uint8_t localValue_10 [16];

  Random_Init(&globalData_00a7acf8);
  Random_Seed(&globalData_00a7acf8,0x19111911);
  unsignedValue1 = TaskType_Register(string_TextureModifier_0054e7a4,0xf0,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054875c) & 0xFFFFULL))),0,0)
  ;
  globalData_00a7a8f0 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0xd,TextureModifier_Collect);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),0,TextureModifier_Create);
  QTask_RemoveEventCallback
            (((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),0x10,TextureModifier_Create_00505ED0);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),2,WeatherLightmap_Invoke9);
  unsignedValue1 = Param_GetTableEvent(TextureModifier_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(TextureModifier_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),10,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),0xb,0);
  unsignedValue1 = QCube_GetNearClipEvent(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),0xc,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),0xf,TextureModifier_Push);
  unsignedValue1 = DynCubeObj_GetMaskVisibleEvent(Task_ReturnZero);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),8,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),4,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),5,0);
  globalData_00a7a8ec = ParamTable_New(9);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_00a7a8ec,localValue_f0,localValue_80,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a7a8ec,localValue_f0,localValue_38,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a7a8ec,localValue_f0,localValue_2c,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a7a8ec,localValue_f0,localValue_34,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a7a8ec,localValue_f0,localValue_18,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_00a7a8ec,localValue_f0,&localValue_20,unsignedValue1);
  unsignedValue1 = Param_PushButton(6,0);
  Script_UndefinedParameterTy(globalData_00a7a8ec,localValue_f0,localValue_1f,unsignedValue1);
  unsignedValue1 = Param_PushButton(6,0);
  Script_UndefinedParameterTy(globalData_00a7a8ec,localValue_f0,localValue_10,unsignedValue1);
  unsignedValue1 = Param_Bool8(6,0);
  Script_UndefinedParameterTy(globalData_00a7a8ec,localValue_f0,localValue_1b,unsignedValue1);
  globalData_00b97df8 = 0;
  return;
}
