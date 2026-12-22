/*
 * Project I.G.I. (2000) - decompiled function 004D4780
 *
 * Name      : BoneObj_ParentOrientationCB
 * Module    : anim
 * Signature : int BoneObj_ParentOrientationCB(Quat * quat, Bone * bone2, Bone * bone3)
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

int BoneObj_ParentOrientationCB(Quat * quat, Bone * bone2, Bone * bone3)
{
  rt_native_method_enter(0x004D4780u, "BoneObj_ParentOrientationCB", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(quat)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(bone2)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(bone3)));
  uint32_t out = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((quat)))));
  uint32_t bone = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((bone2)))));
  uint32_t self = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((bone3)))));
  int32_t blendParent;

  blendParent = BoneObj_FindBlendParent(((Bone *)igi_ptr((uintptr_t)((self)))));
  BoneObj_GetNodeOrientation(((Quat *)igi_ptr((uintptr_t)((out)))), ((Bone *)igi_ptr((uintptr_t)((bone)))), ((BlendNode *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((blendParent + 0x80)))))))));
  return (int)(0);

}
