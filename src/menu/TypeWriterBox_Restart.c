/*
 * Project I.G.I. (2000) - decompiled function 0041A9F0
 *
 * Name      : TypeWriterBox_Restart
 * Module    : menu
 * Signature : void TypeWriterBox_Restart(TypeWriterBox * typeWriterBox)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void TypeWriterBox_Restart(TypeWriterBox * typeWriterBox)
{
  rt_native_method_enter(0x0041A9F0u, "TypeWriterBox_Restart", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(typeWriterBox)));
  uint32_t box = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((typeWriterBox)))));
  uint32_t node = *(uint32_t *)igi_ptr((uintptr_t)(box + 8u));
  if (node != 0u && *(uint32_t *)igi_ptr((uintptr_t)node) != 0u) {
    do {
      uint32_t first = *(uint32_t *)igi_ptr((uintptr_t)node);
      uint32_t value = 0u;
      if (first != 0u && *(uint32_t *)igi_ptr((uintptr_t)first) != 0u)
        value = first;
      *(uint32_t *)igi_ptr((uintptr_t)(0x00AFA6E0u + globalData_00afa7e0 * 4u)) = value;
      globalData_00afa7e0 = globalData_00afa7e0 + 1u;
      uint32_t event_id = MenuWindow_GetLoadEvent() & 0xffu;
      uint32_t event_slot = event_id * 0x180u + (uint32_t)(uint16_t)*(uint32_t *)igi_ptr((uintptr_t)(node + 0x1cu));
      GuestCodePointer handler = igi_guest_code_pointer(0x00A96AE0u + event_slot * 4u);
      if (handler != 0u) {
        uint32_t arguments[2] = { node, 0u };
        (void)igi_call_guest(handler, 1u, arguments);
      }
      globalData_00afa7e0 = globalData_00afa7e0 - 1u;
      node = *(uint32_t *)igi_ptr((uintptr_t)(0x00AFA6E0u + globalData_00afa7e0 * 4u));
    } while (node != 0u);
  }
  *(uint32_t *)igi_ptr((uintptr_t)(box + 0x68u)) = 0u;
  *(uint32_t *)igi_ptr((uintptr_t)(box + 0x60u)) = 0u;
  *(uint32_t *)igi_ptr((uintptr_t)(box + 0x64u)) = 0u;
  *(uint32_t *)igi_ptr((uintptr_t)(box + 0x70u)) = 0u;
  *(uint32_t *)igi_ptr((uintptr_t)(box + 0x74u)) = 0u;
  *(uint32_t *)igi_ptr((uintptr_t)(box + 0x6cu)) = 0x10u;
  return;
}
