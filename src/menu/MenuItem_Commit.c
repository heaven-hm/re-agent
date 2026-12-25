/*
 * Project I.G.I. (2000) - decompiled function 00505710
 *
 * Name      : MenuItem_Commit
 * Module    : menu
 * Signature : void MenuItem_Commit(MenuItem * menuItem, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuItem_Commit(MenuItem * menuItem, void * dataPtr)
{
  rt_native_method_enter(0x00505710u, "MenuItem_Commit", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(menuItem)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr)));
  uint32_t item = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuItem)))));
  uint32_t arg = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  uint32_t committed = 1u;
  if (*(uint8_t *)igi_ptr((uintptr_t)(item + 0x4du)) == 0u)
    committed = (uint32_t)(int32_t)(int8_t)*(uint8_t *)igi_ptr((uintptr_t)(item + 0x4eu));
  uint32_t node = *(uint32_t *)igi_ptr((uintptr_t)(item + 8u));
  *(uint8_t *)igi_ptr((uintptr_t)(item + 0x4eu)) = (uint8_t)committed;
  if (node != 0u && *(uint32_t *)igi_ptr((uintptr_t)node) != 0u) {
    do {
      uint32_t first = *(uint32_t *)igi_ptr((uintptr_t)node);
      uint32_t value = 0u;
      if (first != 0u && *(uint32_t *)igi_ptr((uintptr_t)first) != 0u)
        value = first;
      *(uint32_t *)igi_ptr((uintptr_t)(0x00AFA6E0u + globalData_00afa7e0 * 4u)) = value;
      globalData_00afa7e0 = globalData_00afa7e0 + 1u;
      uint32_t event_id = MenuItem_GetCommitEvent() & 0xffu;
      uint32_t event_slot = event_id * 0x180u + (uint32_t)(uint16_t)*(uint32_t *)igi_ptr((uintptr_t)(node + 0x1cu));
      GuestCodePointer handler = igi_guest_code_pointer(0x00A96AE0u + event_slot * 4u);
      if (handler != 0u) {
        uint32_t arguments[2] = { node, arg };
        (void)igi_call_guest(handler, 2u, arguments);
      }
      globalData_00afa7e0 = globalData_00afa7e0 - 1u;
      node = *(uint32_t *)igi_ptr((uintptr_t)(0x00AFA6E0u + globalData_00afa7e0 * 4u));
    } while (node != 0u);
  }
  *(uint8_t *)igi_ptr((uintptr_t)(item + 0x4du)) = 0u;
  return;
}
