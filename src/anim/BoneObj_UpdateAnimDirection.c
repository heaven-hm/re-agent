/*
 * Project I.G.I. (2000) - decompiled function 004D6550
 *
 * Name      : BoneObj_UpdateAnimDirection
 * Module    : anim
 * Signature : void BoneObj_UpdateAnimDirection(AnimInst * animInst)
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

void BoneObj_UpdateAnimDirection(AnimInst * animInst)
{
  rt_native_method_enter(0x004D6550u, "BoneObj_UpdateAnimDirection", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(animInst)));
  int32_t inst = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((animInst)))));
  uint32_t directionBits = *((uint32_t *)igi_ptr((uintptr_t)((inst + 0x28))));
  if (igi_bits_float(directionBits) < igi_bits_float(0u) || igi_nan_cmp(igi_bits_float(directionBits))) {
    *((uint32_t *)igi_ptr((uintptr_t)((inst + 8)))) = *((uint32_t *)igi_ptr((uintptr_t)((inst + 8)))) | 2;
    return;
  }
  *((uint32_t *)igi_ptr((uintptr_t)((inst + 8)))) = *((uint32_t *)igi_ptr((uintptr_t)((inst + 8)))) & 0xfffffffd;
  return;

}
