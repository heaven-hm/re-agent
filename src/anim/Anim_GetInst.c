/*
 * Project I.G.I. (2000) - decompiled function 004D6460
 *
 * Name      : Anim_GetInst
 * Module    : anim
 * Signature : AnimInst * Anim_GetInst(BoneObj * boneObj, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

AnimInst * Anim_GetInst(BoneObj * boneObj, int intValue)
{
  rt_native_method_enter(0x004D6460u, "Anim_GetInst", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(boneObj)), (uint64_t)(uint32_t)(intValue));
  int32_t object = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((boneObj)))));
  int32_t track = (int32_t)(intValue);
  uint32_t uintValue1;
  uint32_t uintValue2;
  int32_t entryOffset;

  uintValue2 = 0;
  entryOffset = *((int32_t *)igi_ptr((uintptr_t)((object + 8)))) + track * 0x84;
  uintValue1 = *((uint32_t *)igi_ptr((uintptr_t)((entryOffset + 4))));
  if (((uintValue1 & 0x20000) != 0) && (entryOffset = *((int32_t *)igi_ptr((uintptr_t)((entryOffset + 0x80)))), entryOffset != 0)) {
    while ((uintValue1 & 0x10000) != 0) {
      if (*((int32_t *)igi_ptr((uintptr_t)((entryOffset + 0x24)))) == 1) {
        return ((AnimInst *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(*((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((entryOffset + 0x28)))) + 0x10)))))))));
      }
      entryOffset = *((int32_t *)igi_ptr((uintptr_t)((entryOffset + 0x28))));
      if (entryOffset == 0) {
        return ((AnimInst *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(uintValue2)))));
      }
    }
    uintValue2 = *((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((entryOffset + 0x20)))) + 0x10))));
  }
  return ((AnimInst *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(uintValue2)))));

}
