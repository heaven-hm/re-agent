/*
 * Project I.G.I. (2000) - decompiled function 0042BEB0
 *
 * Name      : Afterburner_Init
 * Module    : afterburner
 * Signature : void Afterburner_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "afterburner.h"

void Afterburner_Init(void)
{
  uint16_t unsignedValue1;
  uint32_t unsignedValue2;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue2 = MagicObj_GetTypeId(0,0);
  unsignedValue1 = TaskType_Register(string_Afterburner_0053bd74,0x140,unsignedValue2);
  _globalData_0057bcf8 = ((uint32_t)(((uint64_t)(globalData_0057bcf8_2) << 16) | ((uint64_t)(unsignedValue1) & 0xFFFFULL)));
  globalData_00bc2364 = Primitive_Register(string_AfterburnerPrimitive_0053bd5c);
  Primitive_SetHandler(globalData_00bc2364,Afterburner_DrawPrim);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bcf8) & 0xFFFFULL))),0,Afterburner_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bcf8) & 0xFFFFULL))),1,Afterburner_Setup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bcf8) & 0xFFFFULL))),2,EditorMagicObj_Delete);
  unsignedValue2 = MagicObj_GetEventId(Afterburner_Process);
  QTask_RemoveEventCallback(_globalData_0057bcf8 & 0xffff,unsignedValue2);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bcf8) & 0xFFFFULL))),4,Afterburner_Update);
  unsignedValue2 = StatusScreen_GetEvent_004E7530(0);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bcf8) & 0xFFFFULL))),unsignedValue2);
  unsignedValue2 = RigidDynCubeObj_GetEvent2(0);
  QTask_RemoveEventCallback(_globalData_0057bcf8 & 0xffff,unsignedValue2);
  TaskType_Set(string_TASKTYPE_AFTERBURNER_0053bd44,_globalData_0057bcf8 & 0xffff);
  return;
}
