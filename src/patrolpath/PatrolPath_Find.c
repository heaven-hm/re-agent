/*
 * Project I.G.I. (2000) - decompiled function 00453840
 *
 * Name      : PatrolPath_Find
 * Module    : patrolpath
 * Signature : PatrolPath * PatrolPath_Find(int item_id)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "patrolpath.h"

PatrolPath * PatrolPath_Find(int item_id)
{
  rt_native_method_enter(0x00453840u, "PatrolPath_Find", 1u, (uint64_t)(uint32_t)(item_id));
  int32_t wanted_id = item_id;
  uint32_t * next_entry;
  uint32_t * current_entry;
  uint32_t * cursor_entry;
  int32_t path_address;

  /* Retail starts at the node address held in global 0x005BDA70 and walks `node = *(node)`
     while the next word is non-zero. PatrolPath_FromNode answers the path at node-0x20 and
     the first path whose id word at path+0x28 matches item_id is returned (else null). */
  cursor_entry = ((uint32_t *)igi_ptr((uintptr_t)((*(const uint32_t *)igi_ptr((uintptr_t)globalData_005bda70)))));
  current_entry = ((uint32_t *)igi_ptr((uintptr_t)(globalData_005bda70)));
  while (cursor_entry != (uint32_t *)0x0) {
    next_entry = cursor_entry;
    path_address = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(PatrolPath_FromNode((Node *)igi_ptr((uintptr_t)(current_entry)))))));
    if (*(const int32_t *)igi_ptr((uintptr_t)(path_address + 0x28)) == wanted_id)
      return ((PatrolPath *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)path_address))));
    cursor_entry = ((uint32_t *)igi_ptr((uintptr_t)((*(const uint32_t *)igi_ptr((uintptr_t)(next_entry))))));
    current_entry = next_entry;
  }
  return ((PatrolPath *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(0)))));
}
