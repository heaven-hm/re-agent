/*
 * Project I.G.I. (2000) - decompiled function 00463760
 *
 * Name      : HumanViewCam
 * Module    : human
 * Signature : void HumanViewCam(Human * h, int arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanViewCam(Human * h, int arg2)
{
  rt_native_method_enter(0x00463760u, "HumanViewCam", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(h)), (uint64_t)(uint32_t)(arg2));
  int32_t human = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((h)))));
  uint32_t mode = (uint32_t)(arg2);
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0x4f0)))) = mode;
  return;

}
