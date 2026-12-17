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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void KnifeStab_Init(void)
{
  uint16_t uintValue1;
  uint32_t type;

  type = Vehicle_GetType(0,0);
  uintValue1 = TaskType_New(string_KnifeStab_0053fe9c,0x20,type);
  _globalData_0053fe84 = ((uint32_t)(((uint64_t)(globalData_0053fe84_2) << 16) | ((uint64_t)(uintValue1) & 0xFFFFULL)));
  type = Weapon_GetFireEvent(KnifeStab_Fire);
  TaskType_SetHandler(_globalData_0053fe84 & 0xffff,type);
  Script_RegisterConstant(((const char *)igi_ptr((uintptr_t)((string_TASKTYPE_KNIFESTAB_0053fe88)))), (int)(_globalData_0053fe84 & 0xffff));
  return;

}
