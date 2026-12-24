/*
 * Project I.G.I. (2000) - decompiled function 00518A00
 *
 * Name      : Water_PreDraw
 * Module    : fx
 * Signature : void Water_PreDraw(Water * water)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Water_PreDraw(Water * water)
{
  rt_native_method_enter(0x00518A00u, "Water_PreDraw", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(water)));
  uint32_t weight = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(water))));
  uint8_t * object = (uint8_t *)igi_ptr((uintptr_t)water);
  uint32_t level_index;
  union { __typeof__(1.0) value; uint64_t bits; } level;
  __typeof__(1.0) half = (__typeof__(1.0))igi_bits_float(0x3f000000u);

  Level_IsRunning();
  *((uint32_t *)igi_ptr((uintptr_t)(object + 0x4b4c))) = *((uint32_t *)igi_ptr((uintptr_t)0x00b818a0u));
  *((uint32_t *)igi_ptr((uintptr_t)(object + 0x4b50))) = *((uint32_t *)igi_ptr((uintptr_t)0x00b818a4u));
  *((uint32_t *)igi_ptr((uintptr_t)(object + 0x4b54))) = *((uint32_t *)igi_ptr((uintptr_t)0x00b818a8u));
  *((uint32_t *)igi_ptr((uintptr_t)(object + 0x4b58))) = *((uint32_t *)igi_ptr((uintptr_t)0x00ba2030u));
  *((uint32_t *)igi_ptr((uintptr_t)(object + 0x4b5c))) = *((uint32_t *)igi_ptr((uintptr_t)0x00ba2034u));
  *((uint32_t *)igi_ptr((uintptr_t)(object + 0x4b60))) = *((uint32_t *)igi_ptr((uintptr_t)0x00ba2038u));
  *((uint32_t *)igi_ptr((uintptr_t)(object + 0x4b4c))) = igi_float_bits(half *
      (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(object + 0x4b4c)))));
  *((uint32_t *)igi_ptr((uintptr_t)(object + 0x4b50))) = igi_float_bits(half *
      (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(object + 0x4b50)))));
  *((uint32_t *)igi_ptr((uintptr_t)(object + 0x4b54))) = igi_float_bits(half *
      (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(object + 0x4b54)))));
  level.value = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(object + 0x4c1c))));
  *((uint64_t *)igi_ptr((uintptr_t)0x00ba2040u)) = level.bits;
  *((uint32_t *)igi_ptr((uintptr_t)((uint32_t)globalData_00a44344 + 0xdfc))) = 0x00ba2040u;
  level_index = (uint32_t)globalData_00a81020 + 1u;
  globalData_00a81020 = (int32_t)level_index;
  *((uint32_t *)igi_ptr((uintptr_t)(0x00a80308u + level_index * 4u))) = weight;
  return;

}
