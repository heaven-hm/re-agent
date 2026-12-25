/*
 * Project I.G.I. (2000) - decompiled function 004D5790
 *
 * Name      : BoneObj_SetOrientation
 * Module    : anim
 * Signature : void BoneObj_SetOrientation(OrientData * orientData, int intValue, int intValue2, const Quat * quat2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_SetOrientation(OrientData * orientData, int intValue, int intValue2, const Quat * quat2)
{
  rt_native_method_enter(0x004D5790u, "BoneObj_SetOrientation", 4u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(orientData)), (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)(intValue2), (uint64_t)(uint32_t)igi_guest_addr((const void *)(quat2)));
  rt_native_method_enter(0x004D5790u, "BoneObj_SetOrientation", 4u,
                         (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((orientData))))),
                         (uint64_t)(uint32_t)intValue,
                         (uint64_t)(uint32_t)intValue2,
                         (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((quat2))))));
  uint32_t target = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((orientData)))));
  uint32_t source = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((quat2)))));
  int32_t index;

  /* Retail stores the bone word at +0, the mode word at +4 and copies the five
     quaternion dwords to +8; eax is left untouched. */
  *(uint32_t *)igi_ptr((uintptr_t)(target)) = (uint32_t)intValue;
  *(uint32_t *)igi_ptr((uintptr_t)(target + 4u)) = (uint32_t)intValue2;
  for (index = 0; index != 5; index = index + 1)
    *(uint32_t *)igi_ptr((uintptr_t)(target + 8u + (uint32_t)index * 4u)) =
        *(const uint32_t *)igi_ptr((uintptr_t)(source + (uint32_t)index * 4u));
  return;
}
