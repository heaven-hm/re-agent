/*
 * Project I.G.I. (2000) - decompiled function 004EB620
 *
 * Name      : SoundDefGroup_Info
 * Module    : sound
 * Signature : void SoundDefGroup_Info(SoundDefGroup * soundDefGroup, SoundInfo * soundInfo)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"
void SoundDefGroup_Info(SoundDefGroup * soundDefGroup, SoundInfo * soundInfo)
{
  rt_native_method_enter(0x004EB620u, "SoundDefGroup_Info", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(soundDefGroup)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(soundInfo)));
  int32_t group = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((soundDefGroup)))));
  uint32_t * info = (uint32_t *)igi_ptr((uintptr_t)(soundInfo));
  int32_t intValue1 = *(int32_t *)igi_ptr((uintptr_t)(group + 0x14));
  uint32_t infoEvent = Sound_GetInfoEvent();
  uint32_t type = (uint32_t)*(uint16_t *)igi_ptr((uintptr_t)(intValue1 + 0x1c));
  uint32_t slot = 0x00a96ae0u + ((infoEvent & 0xff) * 0x180 + type) * 4u;
  if (igi_guest_code_pointer(slot) != 0u) {
    GuestCodePointer handler = igi_guest_code_pointer(slot);
    uint32_t arguments[2] = { (uint32_t)intValue1, (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(info)))) };
    (void)igi_call_guest(handler, 2u, arguments);
  }
  if (*info == 0) {
    *info = (uint32_t)(group + 0x48);
  }
  return;
}
