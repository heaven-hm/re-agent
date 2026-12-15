/*
 * Project I.G.I. (2000) - decompiled function 00504C50
 *
 * Name      : EditRigidObjAttachedToBone_Open
 * Module    : editrigidobjattachedtobone
 * Signature : void EditRigidObjAttachedToBone_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editrigidobjattachedtobone.h"

void EditRigidObjAttachedToBone_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_138 [240];
  uint8_t localValue_48 [12];
  uint8_t localValue_3c [40];
  uint8_t localValue_14 [4];
  uint8_t localValue_10 [16];

  unsignedValue1 = RigidDynCubeObj_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_EditRigidObjAttachedToBone_0054e6ec,0x138,unsignedValue1);
  globalData_00ba8084 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,EditRigidObjAttachedToBone_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00ba8084) & 0xFFFFULL))),2,EditorMagicObj_Delete);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00ba8084) & 0xFFFFULL))),1,AnimSound_LoadParameters);
  unsignedValue1 = Param_GetChangedEvent(EditRigidObjAttachedToBone_Process);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00ba8084) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetTableEvent(WeatherLightmap_Invoke5);
  QTask_RemoveEventCallback(globalData_00ba8084,unsignedValue1);
  globalData_00ba8080 = ParamTable_New(4);
  unsignedValue1 = Param_Real32x3(7,0);
  Script_UndefinedParameterTy(globalData_00ba8080,localValue_138,localValue_48,unsignedValue1);
  unsignedValue1 = Param_Real32x9(7,0);
  Script_UndefinedParameterTy(globalData_00ba8080,localValue_138,localValue_3c,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00ba8080,localValue_138,localValue_14,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_00ba8080,localValue_138,localValue_10,unsignedValue1);
  return;
}
