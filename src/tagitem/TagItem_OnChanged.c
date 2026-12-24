/*
 * Project I.G.I. (2000) - decompiled function 004FEA60
 *
 * Name      : TagItem_OnChanged
 * Module    : tagitem
 * Signature : void TagItem_OnChanged(TagItem * tagItem)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "tagitem.h"

void TagItem_OnChanged(TagItem * tagItem)
{
  rt_native_method_enter(0x004FEA60u, "TagItem_OnChanged", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((tagItem))))));
  uint32_t tag = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((tagItem)))));
  uint32_t changedObject = *(uint32_t *)igi_ptr((uintptr_t)(tag + 0x14u));

  if (changedObject != 0u) {
    uint32_t event = *(uint32_t *)igi_ptr((uintptr_t)0x00A7A4F4u) & 0xFFu;
    uint32_t slotAddress = 0x00A96AE0u +
        (event * 0x180u + (uint32_t)*(uint16_t *)igi_ptr((uintptr_t)(changedObject + 0x1Cu))) * 4u;
    GuestCodePointer handler = igi_guest_code_pointer(slotAddress);
    if (handler != 0u) {
      uint32_t arguments[2] = { changedObject, tag };
      (void)igi_call_guest(handler, 2u, arguments);
    }
  }
  return;
}
