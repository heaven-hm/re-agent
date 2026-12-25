/*
 * Project I.G.I. (2000) - decompiled function 004D46E0
 *
 * Name      : BoneObj_NewParentSource
 * Module    : anim
 * Signature : BlendSource * BoneObj_NewParentSource(Bone * bone2)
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

BlendSource * BoneObj_NewParentSource(Bone * bone2)
{
  rt_native_method_enter(0x004D46E0u, "BoneObj_NewParentSource", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(bone2)));
  uint32_t bone = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((bone2)))));
  uint32_t allocBlendSource;

  allocBlendSource = BoneObj_AllocBlendSource();
  BoneObj_SetBlendSource(((BlendSource *)igi_ptr((uintptr_t)((allocBlendSource)))), ((void *)igi_ptr((uintptr_t)((0)))), ((void *)igi_ptr((uintptr_t)igi_guest_function("BoneObj_ParentOrientationCB"))), ((void *)igi_ptr((uintptr_t)((0)))), ((void *)igi_ptr((uintptr_t)((0)))), ((void *)igi_ptr((uintptr_t)((bone)))));
  return ((BlendSource *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(allocBlendSource)))));

}
