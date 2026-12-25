/*
 * Project I.G.I. (2000) - decompiled function 0044E860
 *
 * Name      : AIFunction_IsEventBehind
 * Module    : ai
 * Signature : uint32_t AIFunction_IsEventBehind(uint32_t * param1)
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

uint32_t AIFunction_IsEventBehind(uint32_t * param1)
{
  rt_native_method_enter(0x0044E860u, "AIFunction_IsEventBehind", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(param1)));
  uint8_t * out = (uint8_t *)igi_ptr((uintptr_t)param1);
  uint8_t * state = (uint8_t *)igi_ptr((uintptr_t)globalData_005bda58);
  uint32_t node = *((uint32_t *)igi_ptr((uintptr_t)*((uint32_t *)igi_ptr((uintptr_t)0x005bda60u))));
  uint32_t next;
  union { __typeof__(1.0) value; uint64_t bits; } nx, ny, nz, sx, sy, sz;
  __typeof__(1.0) behind;
  int32_t isBehind = 0;

  if (node == 0u) {
    next = 0u;
  } else {
    next = *((uint32_t *)igi_ptr((uintptr_t)node));
  }
  while (next != 0u) {
    nx.bits = *((uint64_t *)igi_ptr((uintptr_t)(node + 0x10)));
    ny.bits = *((uint64_t *)igi_ptr((uintptr_t)(node + 0x18)));
    nz.bits = *((uint64_t *)igi_ptr((uintptr_t)(node + 0x20)));
    sx.bits = *((uint64_t *)igi_ptr((uintptr_t)(state + 0x38)));
    sy.bits = *((uint64_t *)igi_ptr((uintptr_t)(state + 0x40)));
    sz.bits = *((uint64_t *)igi_ptr((uintptr_t)(state + 0x48)));
    behind = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(state + 0x7c)))) * (nx.value - sx.value)
           + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(state + 0x88)))) * (ny.value - sy.value)
           + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(state + 0x94)))) * (nz.value - sz.value);
    if (!(behind >= 0.0)) {
      isBehind = 1;
      break;
    }
    node = next;
    next = *((uint32_t *)igi_ptr((uintptr_t)node));
  }
  *((uint32_t *)igi_ptr((uintptr_t)(out + 0x00))) = (uint32_t)isBehind;
  *((uint32_t *)igi_ptr((uintptr_t)(out + 0x04))) = 0u;
  *((uint32_t *)igi_ptr((uintptr_t)(out + 0x08))) = 0u;
  *((uint32_t *)igi_ptr((uintptr_t)(out + 0x0c))) = isBehind != 0 ? 0x3ff00000u : 0u;
  *((uint32_t *)igi_ptr((uintptr_t)(out + 0x10))) = 0x00567c74u;
  *((uint32_t *)igi_ptr((uintptr_t)(out + 0x14))) = 0u;
  return igi_guest_addr(((const void *)igi_ptr((uintptr_t)(param1))));
}
