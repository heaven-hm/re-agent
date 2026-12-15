/*
 * Project I.G.I. (2000) - decompiled function 005317D0
 *
 * Name      : BoneMagicObj_Init
 * Module    : anim
 * Signature : void BoneMagicObj_Init(void)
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

void BoneMagicObj_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = BoneDynCubeObj_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_BoneMagicObj_0054f864,0x130,unsignedValue1);
  _globalData_0054f848 = ((uint32_t)(((uint64_t)(globalData_0054f848_2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,4,0);
  unsignedValue1 = RigidDynCubeObj_GetEvent2(BoneMagicObj_Enter);
  QTask_RemoveEventCallback(_globalData_0054f848 & 0xffff,unsignedValue1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054f848) & 0xFFFFULL))),1,BoneMagicObj_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054f848) & 0xFFFFULL))),0,BoneMagicObj_Setup);
  unsignedValue1 = MagicObj_GetEventId(BoneMagicObj_Process);
  QTask_RemoveEventCallback(_globalData_0054f848 & 0xffff,unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054f848) & 0xFFFFULL))),0xc,RenderLight_InvokeGetArg);
  unsignedValue1 = RigidDynCubeObj_GetEvent0(BoneMagicObj_Update);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054f848) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent1(HitZone_GetArgSize);
  QTask_RemoveEventCallback(_globalData_0054f848 & 0xffff,unsignedValue1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054f848) & 0xFFFFULL))),2,BoneMagicObj_OnEvent);
  TaskType_Set(string_TASKTYPE_BONEMAGICOBJ_0054f84c,_globalData_0054f848 & 0xffff);
  return;
}
