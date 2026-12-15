/*
 * Project I.G.I. (2000) - decompiled function 0046DF10
 *
 * Name      : KnifeStab_Init
 * Module    : weapon
 * Signature : void KnifeStab_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void KnifeStab_Init(void)
{
  uint16_t unsignedValue1;
  uint32_t unsignedValue2;

  unsignedValue2 = Vehicle_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_KnifeStab_0053fe9c,0x20,unsignedValue2);
  _globalData_0053fe84 = ((uint32_t)(((uint64_t)(globalData_0053fe84_2) << 16) | ((uint64_t)(unsignedValue1) & 0xFFFFULL)));
  unsignedValue2 = Weapon_GetFireEvent(PickupTrigger_InvokeUpdate);
  QTask_RemoveEventCallback(_globalData_0053fe84 & 0xffff,unsignedValue2);
  TaskType_Set(string_TASKTYPE_KNIFESTAB_0053fe88,_globalData_0053fe84 & 0xffff);
  return;
}
