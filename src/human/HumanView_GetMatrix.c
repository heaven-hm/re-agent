/*
 * Project I.G.I. (2000) - decompiled function 00465880
 *
 * Name      : HumanView_GetMatrix
 * Module    : human
 * Signature : void HumanView_GetMatrix(Matrix * matrix, HumanView * humanView)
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

void HumanView_GetMatrix(Matrix * matrix, HumanView * humanView)
{
  rt_native_method_enter(0x00465880u, "HumanView_GetMatrix", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(matrix)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanView)));
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(matrix));
  uint32_t view = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanView)))));

  out[0] = *(uint32_t *)igi_ptr((uintptr_t)(view + 0xf8));
  out[1] = *(uint32_t *)igi_ptr((uintptr_t)(view + 0xfc));
  out[2] = *(uint32_t *)igi_ptr((uintptr_t)(view + 0x100));
  out[3] = *(uint32_t *)igi_ptr((uintptr_t)(view + 0x104));
  out[4] = *(uint32_t *)igi_ptr((uintptr_t)(view + 0x108));
  out[5] = *(uint32_t *)igi_ptr((uintptr_t)(view + 0x10c));
  out[6] = *(uint32_t *)igi_ptr((uintptr_t)(view + 0x110));
  out[7] = *(uint32_t *)igi_ptr((uintptr_t)(view + 0x114));
  out[8] = *(uint32_t *)igi_ptr((uintptr_t)(view + 0x118));
  out[9] = *(uint32_t *)igi_ptr((uintptr_t)(view + 0x11c));
  return;

}
