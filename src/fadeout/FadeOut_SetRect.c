/*
 * Project I.G.I. (2000) - decompiled function 004E90C0
 *
 * Name      : FadeOut_SetRect
 * Module    : fadeout
 * Signature : void FadeOut_SetRect(FadeOut * fade_out)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fadeout.h"
extern uint32_t scratch_alloc(uint32_t size, uint32_t align);

void FadeOut_SetRect(FadeOut * fade_out)
{
  rt_native_method_enter(0x004E90C0u, "FadeOut_SetRect", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(fade_out)));
  uint32_t fadeAddress = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(fade_out))));
  uint32_t rect = scratch_alloc(16u, 4u);

  *((uint32_t *)igi_ptr((uintptr_t)(rect + 0x00u))) = *((uint32_t *)igi_ptr((uintptr_t)0x00bcabb8u));
  *((uint32_t *)igi_ptr((uintptr_t)(rect + 0x04u))) = *((uint32_t *)igi_ptr((uintptr_t)0x00bcabbcu));
  *((uint32_t *)igi_ptr((uintptr_t)(rect + 0x08u))) = *((uint32_t *)igi_ptr((uintptr_t)0x00bcabc0u));
  *((uint32_t *)igi_ptr((uintptr_t)(rect + 0x0cu))) = *((uint32_t *)igi_ptr((uintptr_t)0x00bcabc4u));
  Scene_SetRect(((Scene *)igi_ptr((uintptr_t)((fadeAddress + 0x30u)))), igi_ptr((uintptr_t)rect));
  return;
}
