/*
 * Project I.G.I. (2000) - decompiled function 0042BEB0
 *
 * Name      : Afterburner_Init
 * Module    : afterburner
 * Signature : uint32_t Afterburner_Init(void)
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

uint32_t Afterburner_Init(void)
{
  uint16_t uVal1;
  uint32_t uVal2;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;

  uVal2 = MagicObj_GetType(0,0);
  uVal1 = TaskType_New(string_Afterburner_0053bd74,0x140,uVal2);
  _globalData_0057bcf8 = ((uint32_t)(((uint64_t)(globalData_0057bcf8_2) << 16) | ((uint64_t)(uVal1) & 0xFFFFULL)));
  globalData_00bc2364 = Primitive_Register(string_AfterburnerPrimitive_0053bd5c);
  Primitive_SetHandler(globalData_00bc2364,Afterburner_DrawPrim);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057bcf8) & 0xFFFFULL))),0,Afterburner_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057bcf8) & 0xFFFFULL))),1,Afterburner_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057bcf8) & 0xFFFFULL))),2,EditorMagicObj_Delete);
  uVal2 = MagicObj_GetMoveEvent(Afterburner_Move);
  QTask_RemoveEventCallback(_globalData_0057bcf8 & 0xffff,uVal2);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057bcf8) & 0xFFFFULL))),4,Afterburner_Draw);
  uVal2 = Screen_GetDrawEvent(0);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057bcf8) & 0xFFFFULL))),uVal2);
  uVal2 = RigidDynCubeObj_GetEvent2(0);
  QTask_RemoveEventCallback(_globalData_0057bcf8 & 0xffff,uVal2);
  Script_RegisterConstant(string_TASKTYPE_AFTERBURNER_0053bd44,_globalData_0057bcf8 & 0xffff);
  return;
}
