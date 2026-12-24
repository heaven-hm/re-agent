/*
 * Project I.G.I. (2000) - decompiled function 004D63B0
 *
 * Name      : BoneObj_FadeSelectCB
 * Module    : anim
 * Signature : int BoneObj_FadeSelectCB(Fade * fade)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

int BoneObj_FadeSelectCB(Fade * fade)
{
  rt_native_method_enter(0x004D63B0u, "BoneObj_FadeSelectCB", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(fade)));
  uint8_t * entry = (uint8_t *)igi_ptr((uintptr_t)fade);
  __typeof__(1.0) step = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((entry))))) + 1.0;
  __typeof__(1.0) limit = igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((entry + 4)))));

  *((uint32_t *)igi_ptr((uintptr_t)((entry)))) = igi_float_bits(step);
  if (!igi_nan_cmp(step) && !igi_nan_cmp(limit) && !(step < limit)) {
    *((uint32_t *)igi_ptr((uintptr_t)((entry + 8)))) = 0;
    return *((int32_t *)igi_ptr((uintptr_t)((entry + 0xc))));
  }
  *((uint32_t *)igi_ptr((uintptr_t)((entry + 8)))) = igi_float_bits(1.0 - step / limit);
  return -1;

}
