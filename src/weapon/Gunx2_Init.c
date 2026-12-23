/*
 * Project I.G.I. (2000) - decompiled function 0046DD00
 *
 * Name      : Gunx2_Init
 * Module    : weapon
 * Signature : void Gunx2_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gunx2_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;

  type = MagicObj_GetType(0,0);
  type = TaskType_New(string_Gunx2_0053fe7c,0x138,type);
  _globalData_0053fe68 = ((uint32_t)(((uint64_t)(globalData_0053fe68_2) << 16) | ((uint64_t)((int16_t)type) & 0xFFFFULL)));
  TaskType_SetHandler(type,0,Gunx2_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053fe68) & 0xFFFFULL))),1,Gunx2_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053fe68) & 0xFFFFULL))),2,Gunx2_Destroy);
  type = Param_GetChangedEvent(Task_Nothing);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053fe68) & 0xFFFFULL))),type);
  type = RigidDynCubeObj_GetEvent2(GunCABarrel_Follow);
  TaskType_SetHandler(_globalData_0053fe68 & 0xffff,type);
  type = Game_GetEvent7(Human_ClearResult);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053fe68) & 0xFFFFULL))),type);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_GUNX2_0053fe6c), (int)(_globalData_0053fe68 & 0xffff));
  return;

}
