/*
 * Project I.G.I. (2000) - decompiled function 004D63F0
 *
 * Name      : BoneObj_FadeFreeCB
 * Module    : anim
 * Signature : void BoneObj_FadeFreeCB(Fade * fade)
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

void BoneObj_FadeFreeCB(Fade * fade)
{
  rt_native_method_enter(0x004D63F0u, "BoneObj_FadeFreeCB", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(fade)));
  uint32_t filePtr = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((fade)))));
  BoneObj_FreeFade(((Fade *)igi_ptr((uintptr_t)((filePtr)))));
  return;

}
