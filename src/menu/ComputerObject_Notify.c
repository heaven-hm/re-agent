/*
 * Project I.G.I. (2000) - decompiled function 00467900
 *
 * Name      : ComputerObject_Notify
 * Module    : menu
 * Signature : void ComputerObject_Notify(ObjList * objList)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerObject_Notify(ObjList * objList)
{
  rt_native_method_enter(0x00467900u, "ComputerObject_Notify", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(objList)));
  uint32_t list = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((objList)))));
  for (uint32_t index = 0u; ; index = index + 1u) {
    if (!((int32_t)index < *(int32_t *)igi_ptr((uintptr_t)(list + 4u))))
      break;
    uint32_t entry = *(uint32_t *)igi_ptr((uintptr_t)list) + index * 8u;
    if (*(uint8_t *)igi_ptr((uintptr_t)entry) == 4u) {
      uint32_t node = *(uint32_t *)igi_ptr((uintptr_t)(entry + 4u));
      uint32_t event_id = (uint32_t)ComputerObject_GetEvent2() & 0xffu;
      uint32_t slot = event_id * 0x180u + (uint32_t)(uint16_t)*(uint32_t *)igi_ptr((uintptr_t)(node + 0x1cu));
      GuestCodePointer handler = igi_guest_code_pointer(0x00A96AE0u + slot * 4u);
      if (handler != 0u) {
        uint32_t arguments[2] = { node, 0u };
        (void)igi_call_guest(handler, 2u, arguments);
      }
    }
  }
  return;
}
