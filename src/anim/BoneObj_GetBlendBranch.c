/*
 * Project I.G.I. (2000) - decompiled function 004D3720
 *
 * Name      : BoneObj_GetBlendBranch
 * Module    : anim
 * Signature : BlendBranch * BoneObj_GetBlendBranch(BlendNode * blendNode, int intValue)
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

BlendBranch * BoneObj_GetBlendBranch(BlendNode * blendNode, int intValue)
{
  rt_native_method_enter(0x004D3720u, "BoneObj_GetBlendBranch", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(blendNode)), (uint64_t)(uint32_t)(intValue));
  int32_t node = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((blendNode)))));
  int32_t index = (int32_t)(intValue);
  return ((BlendBranch *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(node + 0x1c + index * 8)))));

}
