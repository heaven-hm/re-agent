/*
 * Project I.G.I. (2000) - decompiled function 004D2F80
 *
 * Name      : Bone_Init
 * Module    : anim
 * Signature : void Bone_Init(Bone * bone, Bone * bone2)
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

void Bone_Init(Bone * bone, Bone * bone2)
{
  rt_native_method_enter(0x004D2F80u, "Bone_Init", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(bone)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(bone2)));
  uint32_t bone_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((bone)))));
  uint32_t parent_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((bone2)))));
  int32_t word_index;

  for (word_index = 0; word_index < 0x21; word_index = word_index + 1) {
    *(uint32_t *)igi_ptr((uintptr_t)(bone_address + word_index * 4)) = 0;
  }
  *(uint32_t *)igi_ptr((uintptr_t)(bone_address + 0x78)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(bone_address + 0x74)) = parent_address;
  *(uint32_t *)igi_ptr((uintptr_t)(bone_address + 0x7c)) =
      *(uint32_t *)igi_ptr((uintptr_t)(parent_address + 0x78));
  *(uint32_t *)igi_ptr((uintptr_t)(parent_address + 0x78)) = bone_address;
  return;
}
