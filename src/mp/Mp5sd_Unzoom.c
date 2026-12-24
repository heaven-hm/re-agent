/*
 * Project I.G.I. (2000) - decompiled function 00473990
 *
 * Name      : Mp5sd_Unzoom
 * Module    : mp
 * Signature : void Mp5sd_Unzoom(ZoomGun * zoomGun)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "mp.h"

void Mp5sd_Unzoom(ZoomGun * zoomGun)
{
  rt_native_method_enter(0x00473990u, "Mp5sd_Unzoom", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((zoomGun))))));
  uint32_t group = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((zoomGun)))));
  *(uint32_t *)igi_ptr((uintptr_t)(group + 0x1B0u)) = 0u;
  uint32_t type = (uint32_t)Gun_GetType();
  uint32_t deselectEvent = Weapon_GetDeselectEvent();
  uint32_t slotAddress = 0x00A96AE0u +
      (deselectEvent * 0x180u + (type & 0xFFFFu)) * 4u;
  GuestCodePointer handler = igi_guest_code_pointer(slotAddress);
  uint32_t arguments[1] = { group };
  (void)igi_call_guest(handler, 1u, arguments);
  return;
}
