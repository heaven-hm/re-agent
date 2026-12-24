/*
 * Project I.G.I. (2000) - decompiled function 00527160
 *
 * Name      : Dirlight_Create
 * Module    : render
 * Signature : void Dirlight_Create(Dirlight * dirlight)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Dirlight_Create(Dirlight * dirlight)
{
  rt_native_method_enter(0x00527160u, "Dirlight_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(dirlight)));
  uint32_t light_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dirlight)))));
  *((uint32_t *)igi_ptr((uintptr_t)(light_address + 0x20u))) = globalData_00a44344;
  *((uint32_t *)igi_ptr((uintptr_t)(light_address + 0x24u))) = 0u;
  *((uint32_t *)igi_ptr((uintptr_t)(light_address + 0x28u))) = 0u;
  *((uint32_t *)igi_ptr((uintptr_t)(light_address + 0x30u))) = 0u;
  *((uint32_t *)igi_ptr((uintptr_t)(light_address + 0x34u))) = 0u;
  *((uint32_t *)igi_ptr((uintptr_t)(light_address + 0x38u))) = 0u;
  *((uint32_t *)igi_ptr((uintptr_t)(light_address + 0x3cu))) = 0u;
  *((uint32_t *)igi_ptr((uintptr_t)(light_address + 0x40u))) = 0u;
  *((uint32_t *)igi_ptr((uintptr_t)(light_address + 0x44u))) = 0u;
  *((uint32_t *)igi_ptr((uintptr_t)(light_address + 0x48u))) = 0u;
  *((uint32_t *)igi_ptr((uintptr_t)(light_address + 0x2cu))) = 0x3F800000u;
  *((uint8_t *)igi_ptr((uintptr_t)(light_address + 0x4cu))) = 1u;
  *((uint8_t *)igi_ptr((uintptr_t)(light_address + 0x4du))) = 1u;
  uint32_t light_index = globalData_00ba1e08;
  uint32_t slot_table = globalData_00ba1e04;
  uint32_t slot_entry = *((uint32_t *)igi_ptr((uintptr_t)(slot_table + light_index * 4u)));
  uint32_t slot_offset = slot_entry * globalData_00ba1e10 + globalData_00ba1e00;
  *((uint32_t *)igi_ptr((uintptr_t)(globalData_00ba1e14 + slot_offset))) = light_index;
  globalData_00ba1e08 = light_index + 1u;
  *((uint32_t *)igi_ptr((uintptr_t)(light_address + 0x60u))) = slot_offset;
  *((uint32_t *)igi_ptr((uintptr_t)(slot_offset))) = light_address;
  LightSource_Add((void *)igi_ptr((uintptr_t)(light_address)));
  return;
}
