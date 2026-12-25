/*
 * Project I.G.I. (2000) - decompiled function 0047CE00
 *
 * Name      : AmmoList_Add
 * Module    : weapon
 * Signature : void AmmoList_Add(AmmoList * ammoList, int intValue, int intValue2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void AmmoList_Add(AmmoList * ammoList, int intValue, int intValue2)
{
  rt_native_method_enter(0x0047CE00u, "AmmoList_Add", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(ammoList)), (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)(intValue2));
  uint32_t list_address = igi_guest_addr((const void *)igi_ptr((uintptr_t)(ammoList)));
  int32_t item_id = (int32_t)intValue;
  int32_t amount = (int32_t)intValue2;
  int32_t count = (int32_t)*(uint32_t *)igi_ptr((uintptr_t)(list_address));
  int32_t entry = -1;
  for (int32_t index = 0; index < count; index += 1) {
    int32_t stored_id = (int32_t)*(uint32_t *)igi_ptr((uintptr_t)(list_address + 4u + (uint32_t)index * 12u));
    if (stored_id == item_id) {
      entry = 1 + index * 3;
      break;
    }
  }
  if (entry < 0) {
    entry = 1 + count * 3;
    *(uint32_t *)igi_ptr((uintptr_t)(list_address + (uint32_t)entry * 4u)) = (uint32_t)item_id;
    *(uint32_t *)igi_ptr((uintptr_t)(list_address + (uint32_t)(entry + 1) * 4u)) = (uint32_t)amount;
    *(uint32_t *)igi_ptr((uintptr_t)(list_address)) = (uint32_t)(count + 1);
  }
  else {
    int32_t current = (int32_t)*(uint32_t *)igi_ptr((uintptr_t)(list_address + (uint32_t)(entry + 1) * 4u));
    *(uint32_t *)igi_ptr((uintptr_t)(list_address + (uint32_t)(entry + 1) * 4u)) = (uint32_t)(current + amount);
  }
  int32_t limit = (int32_t)*(uint32_t *)igi_ptr((uintptr_t)(list_address + (uint32_t)(entry + 2) * 4u));
  if (limit != -1) {
    int32_t value = (int32_t)*(uint32_t *)igi_ptr((uintptr_t)(list_address + (uint32_t)(entry + 1) * 4u));
    if (value < 0) {
      *(uint32_t *)igi_ptr((uintptr_t)(list_address + (uint32_t)(entry + 1) * 4u)) = 0;
      return;
    }
    if (limit < value) {
      *(uint32_t *)igi_ptr((uintptr_t)(list_address + (uint32_t)(entry + 1) * 4u)) = (uint32_t)limit;
    }
  }
}
