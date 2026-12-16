/*
 * Project I.G.I. (2000) - decompiled function 0042D2B0
 *
 * Name      : Rotor_Init
 * Module    : vehicle
 * Signature : void Rotor_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Rotor_Init(void)
{
  uint16_t uintValue1;
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint16_t extraOutVar06;
  uint16_t extraOutVar07;

  type = MagicObj_GetType(0,0);
  uintValue1 = TaskType_New(string_Rotor_0053bda0,0x140,type);
  _globalData_0057bd10 = ((uint32_t)(((uint64_t)(globalData_0057bd10_2) << 16) | ((uint64_t)(uintValue1) & 0xFFFFULL)));
  globalData_0057bd14 = Primitive_Register((const char *)(uintptr_t)(string_RotorPrimitive_0053bd90));
  Primitive_SetHandler((int)(globalData_0057bd14), (void *)(uintptr_t)(Rotor_DrawPrim));
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057bd10) & 0xFFFFULL))),0,Rotor_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057bd10) & 0xFFFFULL))),1,Rotor_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0057bd10) & 0xFFFFULL))),2,EditorMagicObj_Delete);
  type = MagicObj_GetMoveEvent(Rotor_Move);
  TaskType_SetHandler(_globalData_0057bd10 & 0xffff,type);
  type = Game_GetEvent9(Rotor_ForwardEvent9);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057bd10) & 0xFFFFULL))),type);
  type = Game_GetEvent11(0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0057bd10) & 0xFFFFULL))),type);
  type = PhysicsObjType_GetParseEvent(Rotor_ParseDef);
  TaskType_SetHandler(_globalData_0057bd10 & 0xffff,type);
  type = PhysicsObjType_GetSizeEvent(Rotor_GetDefSize);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057bd10) & 0xFFFFULL))),type);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_0057bd10) & 0xFFFFULL))),4,Rotor_Draw);
  type = Screen_GetDrawEvent(0);
  TaskType_SetHandler2(_globalData_0057bd10 & 0xffff,type);
  type = RigidDynCubeObj_GetEvent2(0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057bd10) & 0xFFFFULL))),type);
  type = PhysicsObjType_GetFreeEvent(Rotor_FreeDef);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_0057bd10) & 0xFFFFULL))),type);
  type = BulletHole_GetEvent(0);
  TaskType_SetHandler(_globalData_0057bd10 & 0xffff,type);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_ROTOR_0053bd80), (int)(_globalData_0057bd10 & 0xffff));
  return;

}
