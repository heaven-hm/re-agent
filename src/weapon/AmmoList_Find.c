/*
 * Project I.G.I. (2000) - decompiled function 0047CEE0
 *
 * Name      : AmmoList_Find
 * Module    : weapon
 * Signature : AmmoEntry * AmmoList_Find(AmmoList * ammoList, int intValue)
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

AmmoEntry * AmmoList_Find(AmmoList * ammoList, int intValue)
{
  rt_native_method_enter(0x0047CEE0u, "AmmoList_Find", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((ammoList))))), (uint64_t)(uint32_t)(intValue));
  int32_t list_address = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((ammoList)))));
  uint32_t item_id = (uint32_t)intValue;
  int32_t entry_count = (int32_t)*((uint32_t *)igi_ptr((uintptr_t)(list_address)));
  uint32_t entry_address = (uint32_t)(list_address + 4);
  int32_t entry_index = 0;
  while (entry_index < entry_count) {
    if (*((uint32_t *)igi_ptr((uintptr_t)(entry_address))) == item_id) {
      return (AmmoEntry *)igi_ptr((uintptr_t)(igi_guest_ptr(entry_address)));
    }
    entry_index += 1;
    entry_address += 0xc;
  }
  return (AmmoEntry *)0;
}
