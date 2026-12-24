/*
 * Project I.G.I. (2000) - decompiled function 004645D0
 *
 * Name      : HumanView_SoundInfoHandler
 * Module    : human
 * Signature : void HumanView_SoundInfoHandler(HumanView * v, void * earArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"
#include "../us_guest_types.h"

void HumanView_SoundInfoHandler(HumanView * view, void * earArg)
{
  rt_native_method_enter(0x004645D0u, "HumanView_SoundInfoHandler", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((view))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((earArg))))));
  GuestHumanView *self = (GuestHumanView *)igi_ptr((uintptr_t)(view));
  uint32_t *ear = (uint32_t *)igi_ptr((uintptr_t)(earArg));
  uint32_t viewAddress = igi_guest_addr(self);
  ear[0] = viewAddress + (uint32_t)offsetof(GuestHumanView, eye);
  ear[1] = viewAddress + (uint32_t)offsetof(GuestHumanView, cam);
  ear[2] = 0;
  return;

}
