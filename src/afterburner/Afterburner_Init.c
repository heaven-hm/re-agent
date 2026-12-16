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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "afterburner.h"

void Afterburner_Init(void)
{
  uint16_t uintValue1;
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;

  type = MagicObj_GetType(0,0);
  uintValue1 = TaskType_New(string_Afterburner_0053bd74,0x140,type);
  _globalData_0057bcf8 = ((uint32_t)(((uint64_t)(globalData_0057bcf8_2) << 16) | ((uint64_t)(uintValue1) & 0xFFFFULL)));
  globalData_00bc2364 = Primitive_Register((const char *)(uintptr_t)(string_AfterburnerPrimitive_0053bd5c));
  Primitive_SetHandler((int)(globalData_00bc2364), (void *)(uintptr_t)(Afterburner_DrawPrim));
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057bcf8) & 0xFFFFULL))),0,Afterburner_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057bcf8) & 0xFFFFULL))),1,Afterburner_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057bcf8) & 0xFFFFULL))),2,EditorMagicObj_Delete);
  type = MagicObj_GetMoveEvent(Afterburner_Move);
  TaskType_SetHandler(_globalData_0057bcf8 & 0xffff,type);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057bcf8) & 0xFFFFULL))),4,Afterburner_Draw);
  type = Screen_GetDrawEvent(0);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057bcf8) & 0xFFFFULL))),type);
  type = RigidDynCubeObj_GetEvent2(0);
  TaskType_SetHandler(_globalData_0057bcf8 & 0xffff,type);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_AFTERBURNER_0053bd44), (int)(_globalData_0057bcf8 & 0xffff));
  return;

}
