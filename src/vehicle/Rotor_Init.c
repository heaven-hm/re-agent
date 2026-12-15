/*
 * Project I.G.I. (2000) - decompiled function 0042D2B0
 *
 * Name      : Rotor_Init
 * Module    : vehicle
 * Signature : uint32_t Rotor_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Rotor_Init(void)
{
  uint16_t uVal1;
  uint32_t uVal2;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint16_t extraOutVar06;
  uint16_t extraOutVar07;

  uVal2 = MagicObj_GetType(0,0);
  uVal1 = TaskType_New(string_Rotor_0053bda0,0x140,uVal2);
  _globalData_0057bd10 = ((uint32_t)(((uint64_t)(globalData_0057bd10_2) << 16) | ((uint64_t)(uVal1) & 0xFFFFULL)));
  globalData_0057bd14 = Primitive_Register(string_RotorPrimitive_0053bd90);
  Primitive_SetHandler(globalData_0057bd14,Rotor_DrawPrim);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057bd10) & 0xFFFFULL))),0,Rotor_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057bd10) & 0xFFFFULL))),1,Rotor_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0057bd10) & 0xFFFFULL))),2,EditorMagicObj_Delete);
  uVal2 = MagicObj_GetMoveEvent(Rotor_Update);
  QTask_RemoveEventCallback(_globalData_0057bd10 & 0xffff,uVal2);
  uVal2 = Game_GetEvent9(Rotor_ForwardEvent9);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057bd10) & 0xFFFFULL))),uVal2);
  uVal2 = Game_GetEvent11(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0057bd10) & 0xFFFFULL))),uVal2);
  uVal2 = PhysicsObjType_GetParseEvent(Rotor_ParseDef);
  QTask_RemoveEventCallback(_globalData_0057bd10 & 0xffff,uVal2);
  uVal2 = PhysicsObjType_GetSizeEvent(Rotor_GetDefSize);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057bd10) & 0xFFFFULL))),uVal2);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_0057bd10) & 0xFFFFULL))),4,Rotor_Draw);
  uVal2 = Screen_GetDrawEvent(0);
  QTask_TriggerEvent(_globalData_0057bd10 & 0xffff,uVal2);
  uVal2 = RigidDynCubeObj_GetEvent2(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057bd10) & 0xFFFFULL))),uVal2);
  uVal2 = PhysicsObjType_GetFreeEvent(Rotor_FreeDef);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_0057bd10) & 0xFFFFULL))),uVal2);
  uVal2 = BulletHole_GetEvent(0);
  QTask_RemoveEventCallback(_globalData_0057bd10 & 0xffff,uVal2);
  Script_RegisterConstant(string_TASKTYPE_ROTOR_0053bd80,_globalData_0057bd10 & 0xffff);
  return;
}
