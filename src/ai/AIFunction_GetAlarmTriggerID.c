/*
 * Project I.G.I. (2000) - decompiled function 0044E3F0
 *
 * Name      : AIFunction_GetAlarmTriggerID
 * Module    : ai
 * Signature : uint32_t AIFunction_GetAlarmTriggerID(int32_t * param1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIFunction_GetAlarmTriggerID(int32_t * param1)
{
  rt_native_method_enter(0x0044E3F0u, "AIFunction_GetAlarmTriggerID", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(param1)));
  uint8_t * out = (uint8_t *)igi_ptr((uintptr_t)param1);
  int32_t value = *((int32_t *)igi_ptr((uintptr_t)((uint32_t)globalData_005bda58 + 0x3ac0)));
  union { __typeof__(1.0) value; uint64_t bits; } widened;

  widened.value = (__typeof__(1.0))value;
  *((uint32_t *)igi_ptr((uintptr_t)(out + 0x00))) = (uint32_t)value;
  *((uint32_t *)igi_ptr((uintptr_t)(out + 0x04))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)(out + 0x08))) = (uint32_t)widened.bits;
  *((uint32_t *)igi_ptr((uintptr_t)(out + 0x0c))) = (uint32_t)(widened.bits >> 32);
  *((uint32_t *)igi_ptr((uintptr_t)(out + 0x10))) = 0x00567c74u;
  *((uint32_t *)igi_ptr((uintptr_t)(out + 0x14))) = 0;
  return igi_guest_addr(((const void *)igi_ptr((uintptr_t)(param1))));
}
