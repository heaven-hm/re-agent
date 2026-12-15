/*
 * Project I.G.I. (2000) - decompiled function 004361D0
 *
 * Name      : Rudder_Init
 * Module    : misc
 * Signature : void Rudder_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Rudder_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = MagicObj_GetType(0,0);
  unsignedValue1 = TaskType_New(string_Rudder_0053c084,0x140,unsignedValue1);
  _globalData_0057bd74 = ((uint32_t)(((uint64_t)(globalData_0057bd74_2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,Rudder_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bd74) & 0xFFFFULL))),1,SubLevel_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bd74) & 0xFFFFULL))),2,EditorMagicObj_Delete);
  unsignedValue1 = MagicObj_GetMoveEvent(Rudder_Move);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bd74) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent0(Rudder_ParseDef);
  QTask_RemoveEventCallback(_globalData_0057bd74 & 0xffff,unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent1(HitZone_GetArgSize);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bd74) & 0xFFFFULL))),unsignedValue1);
  Script_RegisterConstant(string_TASKTYPE_RUDDER_0053c074,_globalData_0057bd74 & 0xffff);
  Script_RegisterConstant(string_RUDDER_TAILERON_LEFT_0053c05c,1);
  Script_RegisterConstant(string_RUDDER_TAILERON_RIGHT_0053c044,2);
  Script_RegisterConstant(string_RUDDER_AILERON_0053c034,0);
  Script_RegisterConstant(string_RUDDER_GAMMA_0053c024,3);
  return;
}
