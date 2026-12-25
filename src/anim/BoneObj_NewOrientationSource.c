/*
 * Project I.G.I. (2000) - decompiled function 004D5700
 *
 * Name      : BoneObj_NewOrientationSource
 * Module    : anim
 * Signature : BlendSource * BoneObj_NewOrientationSource(int intValue, int intValue2, const Quat * quat2)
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

BlendSource * BoneObj_NewOrientationSource(int intValue, int intValue2, const Quat * quat2)
{
  rt_native_method_enter(0x004D5700u, "BoneObj_NewOrientationSource", 3u, (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)(intValue2), (uint64_t)(uint32_t)igi_guest_addr((const void *)(quat2)));
  uint32_t bone = (uint32_t)(intValue);
  uint32_t mode = (uint32_t)(intValue2);
  uint32_t quat = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((quat2)))));
  uint32_t allocBlendSource;
  uint32_t allocOrientation;

  allocBlendSource = BoneObj_AllocBlendSource();
  allocOrientation = BoneObj_AllocOrientation();
  BoneObj_SetOrientation(((OrientData *)igi_ptr((uintptr_t)((allocOrientation)))), (int)(bone), (int)(mode), ((const Quat *)igi_ptr((uintptr_t)((quat)))));
  BoneObj_SetBlendSource(((BlendSource *)igi_ptr((uintptr_t)((allocBlendSource)))), ((void *)igi_ptr((uintptr_t)((0)))), ((void *)igi_ptr((uintptr_t)igi_guest_function("BoneObj_GetOrientationCB"))), ((void *)igi_ptr((uintptr_t)((0)))), ((void *)igi_ptr((uintptr_t)igi_guest_function("BoneObj_FreeOrientation"))), ((void *)igi_ptr((uintptr_t)((allocOrientation)))));
  return ((BlendSource *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(allocBlendSource)))));

}
