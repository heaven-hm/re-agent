/*
 * Project I.G.I. (2000) - decompiled function 0043BFD0
 *
 * Name      : ExplodeMagicObj_Init
 * Module    : fx
 * Signature : uint32_t ExplodeMagicObj_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t ExplodeMagicObj_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;

  uVal1 = MagicObj_GetType(0,0);
  uVal1 = TaskType_New(string_ExplodeMagicObj_0053c354,0x150,uVal1);
  _globalData_0057bf7c = ((uint32_t)(((uint64_t)(globalData_0057bf7c_2) << 16) | ((uint64_t)((int16_t)uVal1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(uVal1,0,ExplodeMagicObj_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057bf7c) & 0xFFFFULL))),1,ExplodeMagicObj_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057bf7c) & 0xFFFFULL))),2,Glass_Delete);
  uVal1 = RigidDynCubeObj_GetEvent0(ExplodeMagicObj_ParseArgs);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057bf7c) & 0xFFFFULL))),uVal1);
  uVal1 = RigidDynCubeObj_GetEvent1(ExplodeMagicObj_GetArgSize);
  QTask_RemoveEventCallback(_globalData_0057bf7c & 0xffff,uVal1);
  uVal1 = Game_GetEvent9(ExplodeMagicObj_Hit);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057bf7c) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent11(ExplodeMagicObj_Update);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057bf7c) & 0xFFFFULL))),uVal1);
  Script_RegisterConstant(string_TASKTYPE_EXPLODEMAGICOBJ_0053c338,_globalData_0057bf7c & 0xffff);
  return;
}
