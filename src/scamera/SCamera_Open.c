/*
 * Project I.G.I. (2000) - decompiled function 00440FD0
 *
 * Name      : SCamera_Open
 * Module    : scamera
 * Signature : void SCamera_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scamera.h"

void SCamera_Open(void)
{
  uint16_t unsignedValue1;
  uint32_t unsignedValue2;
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
  uint8_t localValue_1c8 [240];
  uint8_t localValue_d8 [24];
  uint8_t localValue_c0 [4];
  uint8_t localValue_bc [20];
  uint8_t localValue_a8 [4];
  uint8_t localValue_a4 [4];
  uint8_t localValue_a0 [16];
  uint8_t localValue_90 [16];
  uint8_t localValue_80 [2];
  uint8_t localValue_7e [2];
  uint8_t localValue_7c [4];
  uint8_t localValue_78 [4];
  uint8_t localValue_74 [2];
  uint8_t localValue_72 [2];
  uint8_t localValue_70 [28];
  uint8_t localValue_54 [84];

  unsignedValue2 = SoundSys_Update3DPosition(0,0);
  unsignedValue2 = TaskType_Register(string_SCamera_0053c5e0,0x1c8,unsignedValue2);
  globalData_0057c180 = (uint16_t)unsignedValue2;
  QTask_RemoveEventCallback(unsignedValue2,0,SCamera_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c180) & 0xFFFFULL))),1,SCamera_Setup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c180) & 0xFFFFULL))),2,SCamera_Process);
  unsignedValue2 = Param_GetTableEvent(SCamera_UpdateSweep);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c180) & 0xFFFFULL))),unsignedValue2);
  unsignedValue2 = Param_GetChangedEvent(SCamera_Parsed);
  QTask_RemoveEventCallback(globalData_0057c180,unsignedValue2);
  unsignedValue2 = Level_GetActivateEvent(SCamera_OnEvent);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c180) & 0xFFFFULL))),unsignedValue2);
  unsignedValue2 = Level_GetDeactivateEvent(SCamera_Action);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c180) & 0xFFFFULL))),unsignedValue2);
  unsignedValue2 = AIDetection_GetEvent1(SCamera_GetDetectInfo);
  QTask_RemoveEventCallback(globalData_0057c180,unsignedValue2);
  unsignedValue2 = AIDetection_GetEvent0(Car_CollFilter);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c180) & 0xFFFFULL))),unsignedValue2);
  unsignedValue2 = World_GetEvent1(SCamera_WorldRemove);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c180) & 0xFFFFULL))),unsignedValue2);
  unsignedValue2 = World_GetEvent0(SCamera_WorldAdd);
  QTask_RemoveEventCallback(globalData_0057c180,unsignedValue2);
  globalData_0057c184 = ParamTable_New(0xf);
  unsignedValue2 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_0057c184,localValue_1c8,localValue_d8,unsignedValue2);
  unsignedValue2 = Param_Angle(7,0);
  Script_UndefinedParameterTy(globalData_0057c184,localValue_1c8,localValue_c0,unsignedValue2);
  unsignedValue2 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_0057c184,localValue_1c8,localValue_bc,unsignedValue2);
  unsignedValue2 = Param_Angle(7,0);
  Script_UndefinedParameterTy(globalData_0057c184,localValue_1c8,localValue_a8,unsignedValue2);
  unsignedValue2 = Param_Angle(7,0);
  Script_UndefinedParameterTy(globalData_0057c184,localValue_1c8,localValue_a4,unsignedValue2);
  unsignedValue2 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_0057c184,localValue_1c8,localValue_a0,unsignedValue2);
  unsignedValue2 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_0057c184,localValue_1c8,localValue_90,unsignedValue2);
  unsignedValue2 = Param_Int16(7,0);
  Script_UndefinedParameterTy(globalData_0057c184,localValue_1c8,localValue_80,unsignedValue2);
  unsignedValue2 = Param_Int16(7,0);
  Script_UndefinedParameterTy(globalData_0057c184,localValue_1c8,localValue_7e,unsignedValue2);
  unsignedValue2 = Param_Int16(7,0);
  Script_UndefinedParameterTy(globalData_0057c184,localValue_1c8,localValue_7c,unsignedValue2);
  unsignedValue2 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_0057c184,localValue_1c8,localValue_78,unsignedValue2);
  unsignedValue2 = Param_Int16(7,0);
  Script_UndefinedParameterTy(globalData_0057c184,localValue_1c8,localValue_74,unsignedValue2);
  unsignedValue2 = Param_Int16(7,0);
  Script_UndefinedParameterTy(globalData_0057c184,localValue_1c8,localValue_72,unsignedValue2);
  unsignedValue2 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_0057c184,localValue_1c8,localValue_70,unsignedValue2);
  unsignedValue2 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057c184,localValue_1c8,localValue_54,unsignedValue2);
  unsignedValue2 = SoundSys_Update3DPosition(0,0);
  unsignedValue2 = TaskType_Register(string_SCameraLens_0053c5d4,0x25e8,unsignedValue2);
  globalData_0057c190 = (uint16_t)unsignedValue2;
  QTask_RemoveEventCallback(unsignedValue2,0,SCamera_DetectTarget);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c190) & 0xFFFFULL))),1,SCameraLens_Tick);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c190) & 0xFFFFULL))),2,SCameraLens_Delete);
  unsignedValue2 = Param_GetChangedEvent(SCameraLens_ParamsChanged);
  QTask_RemoveEventCallback(globalData_0057c190,unsignedValue2);
  unsignedValue2 = Game_GetEvent9(SCameraLens_Hit);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c190) & 0xFFFFULL))),unsignedValue2);
  unsignedValue2 = Game_GetEvent11(SCameraLens_Blast);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c190) & 0xFFFFULL))),unsignedValue2);
  unsignedValue2 = AIDetection_GetEvent0(DoorCabinet_Invoke13);
  QTask_RemoveEventCallback(globalData_0057c190,unsignedValue2);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c190) & 0xFFFFULL))),4,SCameraLens_Draw);
  unsignedValue2 = ComputerObject_GetEvent0(SCameraLens_DrawOnMap);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c190) & 0xFFFFULL))),unsignedValue2);
  unsignedValue2 = ComputerObject_GetEvent1(SCameraLens_DrawViewCone);
  QTask_RemoveEventCallback(globalData_0057c190,unsignedValue2);
  unsignedValue2 = World_GetEvent1(SCamera_WorldRemove);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c190) & 0xFFFFULL))),unsignedValue2);
  unsignedValue2 = World_GetEvent0(SCameraLens_WorldAdd);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c190) & 0xFFFFULL))),unsignedValue2);
  globalData_0057c17c = Game_AddSprite(string_alarmlight_spr_0053c25c);
  globalData_0057c18c = Mem_Alloc8(0x40);
  unsignedValue2 = MagicObj_GetTypeId(0,0);
  unsignedValue1 = TaskType_Register(string_SCameraLensViewCone_0053c5c0,0x138,unsignedValue2);
  _globalData_0057c188 = ((uint32_t)(((uint64_t)(globalData_0057c188_2) << 16) | ((uint64_t)(unsignedValue1) & 0xFFFFULL)));
  unsignedValue2 = Game_GetEvent9(0);
  QTask_RemoveEventCallback(_globalData_0057c188 & 0xffff,unsignedValue2);
  unsignedValue2 = Game_GetEvent11(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c188) & 0xFFFFULL))),unsignedValue2);
  unsignedValue2 = AIDetection_GetEvent0(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c188) & 0xFFFFULL))),unsignedValue2);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c188) & 0xFFFFULL))),0xc,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c188) & 0xFFFFULL))),10,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c188) & 0xFFFFULL))),0xb,0);
  unsignedValue2 = QCube_GetNearClipEvent(0);
  QTask_RemoveEventCallback(_globalData_0057c188 & 0xffff,unsignedValue2);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c188) & 0xFFFFULL))),9,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c188) & 0xFFFFULL))),8,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c188) & 0xFFFFULL))),0xc,0);
  unsignedValue2 = QCube_GetNearClipEvent(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c188) & 0xFFFFULL))),unsignedValue2);
  TaskType_Set(string_TASKTYPE_SCAMERALENSVIEWCONE_0053c5a0,_globalData_0057c188 & 0xffff);
  globalData_0057c198 = FX_AidetectionQtaskMask(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c180) & 0xFFFFULL))));
  return;
}
