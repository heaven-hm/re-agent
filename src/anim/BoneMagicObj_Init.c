/*
 * Project I.G.I. (2000) - decompiled function 005317D0
 *
 * Name      : BoneMagicObj_Init
 * Module    : anim
 * Signature : uint32_t BoneMagicObj_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t BoneMagicObj_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;

  uVal1 = BoneDynCubeObj_GetType(0,0);
  uVal1 = TaskType_New(string_BoneMagicObj_0054f864,0x130,uVal1);
  _globalData_0054f848 = ((uint32_t)(((uint64_t)(globalData_0054f848_2) << 16) | ((uint64_t)((int16_t)uVal1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(uVal1,4,0);
  uVal1 = RigidDynCubeObj_GetEvent2(BoneMagicObj_Enter);
  QTask_RemoveEventCallback(_globalData_0054f848 & 0xffff,uVal1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054f848) & 0xFFFFULL))),1,BoneMagicObj_Run);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0054f848) & 0xFFFFULL))),0,BoneMagicObj_Create);
  uVal1 = MagicObj_GetMoveEvent(BoneMagicObj_Move);
  QTask_RemoveEventCallback(_globalData_0054f848 & 0xffff,uVal1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054f848) & 0xFFFFULL))),0xc,BoneMagicObj_IsOther);
  uVal1 = RigidDynCubeObj_GetEvent0(BoneMagicObj_ReadArgs);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0054f848) & 0xFFFFULL))),uVal1);
  uVal1 = RigidDynCubeObj_GetEvent1(HitZone_GetArgSize);
  QTask_RemoveEventCallback(_globalData_0054f848 & 0xffff,uVal1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054f848) & 0xFFFFULL))),2,BoneMagicObj_Delete);
  Script_RegisterConstant(string_TASKTYPE_BONEMAGICOBJ_0054f84c,_globalData_0054f848 & 0xffff);
  return;
}
