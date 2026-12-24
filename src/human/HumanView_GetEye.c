/*
 * Project I.G.I. (2000) - decompiled function 00465800
 *
 * Name      : HumanView_GetEye
 * Module    : human
 * Signature : void HumanView_GetEye(double * doublePtr, HumanView * humanView)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanView_GetEye(double * doublePtr, HumanView * humanView)
{
  rt_native_method_enter(0x00465800u, "HumanView_GetEye", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(doublePtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanView)));
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(doublePtr));
  uint32_t view = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanView)))));

  out[0] = *(uint32_t *)igi_ptr((uintptr_t)(view + 0xe0));
  out[1] = *(uint32_t *)igi_ptr((uintptr_t)(view + 0xe4));
  out[2] = *(uint32_t *)igi_ptr((uintptr_t)(view + 0xe8));
  out[3] = *(uint32_t *)igi_ptr((uintptr_t)(view + 0xec));
  out[4] = *(uint32_t *)igi_ptr((uintptr_t)(view + 0xf0));
  out[5] = *(uint32_t *)igi_ptr((uintptr_t)(view + 0xf4));
  return;

}
