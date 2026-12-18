/*
 * Project I.G.I. (2000) - decompiled function 00531CA0
 *
 * Name      : BoneMagicObj_IsOther
 * Module    : anim
 * Signature : int BoneMagicObj_IsOther(BoneMagicObj * boneMagicObj, BoneIgnoreArgs * boneIgnoreArgs)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

int BoneMagicObj_IsOther(BoneMagicObj * boneMagicObj, BoneIgnoreArgs * boneIgnoreArgs)
{
  rt_native_method_enter(0x00531CA0u, "BoneMagicObj_IsOther", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(boneMagicObj)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(boneIgnoreArgs)));
  int32_t object = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((boneMagicObj)))));
  uint8_t * valueA = (uint8_t *)igi_ptr((uintptr_t)(boneIgnoreArgs));
  if ((object == *((int32_t *)igi_ptr((uintptr_t)((valueA + 4))))) || (*((int32_t *)igi_ptr((uintptr_t)((object + 0x118)))) == *((int32_t *)igi_ptr((uintptr_t)((valueA + 4)))))) {
    *valueA = 0;
    return (int)(0);
  }
  *valueA = 1;
  return (int)(0);

}
