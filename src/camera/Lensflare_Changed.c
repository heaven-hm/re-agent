/*
 * Project I.G.I. (2000) - decompiled function 00520F50
 *
 * Name      : Lensflare_Changed
 * Module    : camera
 * Signature : void Lensflare_Changed(Lensflare * l)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void Lensflare_Changed(Lensflare * l)
{
  rt_native_method_enter(0x00520F50u, "Lensflare_Changed", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(l)));
  int32_t length = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((l)))));
  int16_t type;
  int32_t byId;

  if (*((int32_t *)igi_ptr((uintptr_t)((length + 0x84)))) == -1) {
    byId = *((int32_t *)igi_ptr((uintptr_t)((length + 0x14))));
    if (byId != 0) {
      type = Dirlight_GetType();
      if (*((int16_t *)igi_ptr((uintptr_t)((byId + 0x1c)))) == type) {
        *((uint32_t *)igi_ptr((uintptr_t)((length + 0x6c)))) = *((uint32_t *)igi_ptr((uintptr_t)((byId + 0x24))));
        *((uint32_t *)igi_ptr((uintptr_t)((length + 0x70)))) = *((uint32_t *)igi_ptr((uintptr_t)((byId + 0x28))));
        *((uint32_t *)igi_ptr((uintptr_t)((length + 0x74)))) = *((uint32_t *)igi_ptr((uintptr_t)((byId + 0x2c))));
        *((uint32_t *)igi_ptr((uintptr_t)((length + 0x78)))) = *((uint32_t *)igi_ptr((uintptr_t)((byId + 0x30))));
        *((uint32_t *)igi_ptr((uintptr_t)((length + 0x7c)))) = *((uint32_t *)igi_ptr((uintptr_t)((byId + 0x34))));
        *((uint32_t *)igi_ptr((uintptr_t)((length + 0x80)))) = *((uint32_t *)igi_ptr((uintptr_t)((byId + 0x38))));
      }
    }
  }
  else {
    byId = Task_FindById((int)(*((int32_t *)igi_ptr((uintptr_t)((length + 0x84))))));
    if (byId != 0) {
      type = Dirlight_GetType();
      if (*((int16_t *)igi_ptr((uintptr_t)((byId + 0x1c)))) == type) {
        *((uint32_t *)igi_ptr((uintptr_t)((length + 0x6c)))) = *((uint32_t *)igi_ptr((uintptr_t)((byId + 0x24))));
        *((uint32_t *)igi_ptr((uintptr_t)((length + 0x70)))) = *((uint32_t *)igi_ptr((uintptr_t)((byId + 0x28))));
        *((uint32_t *)igi_ptr((uintptr_t)((length + 0x74)))) = *((uint32_t *)igi_ptr((uintptr_t)((byId + 0x2c))));
        *((uint32_t *)igi_ptr((uintptr_t)((length + 0x78)))) = *((uint32_t *)igi_ptr((uintptr_t)((byId + 0x30))));
        *((uint32_t *)igi_ptr((uintptr_t)((length + 0x7c)))) = *((uint32_t *)igi_ptr((uintptr_t)((byId + 0x34))));
        *((uint32_t *)igi_ptr((uintptr_t)((length + 0x80)))) = *((uint32_t *)igi_ptr((uintptr_t)((byId + 0x38))));
        return;
      }
    }
  }
  return;

}
