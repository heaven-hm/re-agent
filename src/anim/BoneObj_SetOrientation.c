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
  uint32_t data_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((orientData)))));
  uint32_t quat_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((quat2)))));
  int32_t word_index;

  *(uint32_t *)igi_ptr((uintptr_t)(data_address)) = (uint32_t)(intValue);
  *(uint32_t *)igi_ptr((uintptr_t)(data_address + 4)) = (uint32_t)(intValue2);
  for (word_index = 0; word_index < 5; word_index = word_index + 1) {
    *(uint32_t *)igi_ptr((uintptr_t)(data_address + 8 + word_index * 4)) =
        *(uint32_t *)igi_ptr((uintptr_t)(quat_address + word_index * 4));
  }
  return;
}
