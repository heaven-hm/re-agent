/*
 * Project I.G.I. (2000) - decompiled function 0052A1F0
 *
 * Name      : AnimCam_LoadState
 * Module    : anim
 * Signature : void AnimCam_LoadState(AnimCam * animCam, void ** msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimCam_LoadState(AnimCam * animCam, void ** msg)
{
  rt_native_method_enter(0x0052A1F0u, "AnimCam_LoadState", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(animCam)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(msg)));
  int32_t count = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((animCam)))));
  uint32_t message = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(msg))));
  uint32_t source;
  uint32_t destination;
  int32_t intValue1;

  source = *((uint32_t *)igi_ptr((uintptr_t)message));
  destination = (uint32_t)(count + 0x100);
  for (intValue1 = 0x2a; intValue1 != 0; intValue1 = intValue1 + -1) {
    *((uint32_t *)igi_ptr((uintptr_t)destination)) = *((uint32_t *)igi_ptr((uintptr_t)source));
    source = source + 4;
    destination = destination + 4;
  }
  return;

}
