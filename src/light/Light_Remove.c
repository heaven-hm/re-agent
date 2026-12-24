/*
 * Project I.G.I. (2000) - decompiled function 004DAAF0
 *
 * Name      : Light_Remove
 * Module    : light
 * Signature : void Light_Remove(Light * light_handle)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "light.h"

void Light_Remove(Light * light_handle)
{
  int32_t light_address = (int32_t)igi_guest_addr((const void *)(light_handle));
  int32_t light_index;
  uint32_t moved_light_index;
  int32_t last_light_index;
  int32_t last_entry_offset;

  light_index = *((int32_t *)igi_ptr((uintptr_t)((globalData_00b041f4 + light_address))));
  globalData_00b041e8 = globalData_00b041e8 + -1;
  if (light_index != globalData_00b041e8) {
    last_entry_offset = *(int32_t *)(uintptr_t)(int64_t)((((uint32_t *)((uint8_t *)(globalData_00b041e4) + (globalData_00b041e8 * 4))))) * globalData_00b041f0 + globalData_00b041e0;
    moved_light_index = *(uint32_t *)(uintptr_t)(int64_t)((((uint32_t *)((uint8_t *)(globalData_00b041e4) + (light_index * 4)))));
    last_light_index = *((int32_t *)igi_ptr((uintptr_t)((globalData_00b041f4 + last_entry_offset))));
    *(uint32_t *)(uintptr_t)(int64_t)((((uint32_t *)((uint8_t *)(globalData_00b041e4) + (light_index * 4))))) = *(uint32_t *)(uintptr_t)(int64_t)((((uint32_t *)((uint8_t *)(globalData_00b041e4) + (last_light_index * 4)))));
    *(uint32_t *)(uintptr_t)(int64_t)((((uint32_t *)((uint8_t *)(globalData_00b041e4) + (last_light_index * 4))))) = moved_light_index;
    *((int32_t *)igi_ptr((uintptr_t)((globalData_00b041f4 + last_entry_offset)))) = light_index;
  }
  return;

}
