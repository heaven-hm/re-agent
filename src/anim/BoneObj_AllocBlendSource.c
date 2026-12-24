/*
 * Project I.G.I. (2000) - decompiled function 004D4710
 *
 * Name      : BoneObj_AllocBlendSource
 * Module    : anim
 * Signature : BlendSource * BoneObj_AllocBlendSource(void)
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

BlendSource * BoneObj_AllocBlendSource(void)
{
  rt_native_method_enter(0x004D4710u, "BoneObj_AllocBlendSource", 0u);
  int32_t entry_index;
  int32_t slot_address;

  entry_index = globalData_00a545f8;
  slot_address = *((int32_t *)igi_ptr((uintptr_t)((globalData_00a545f4 + entry_index * 4)))) * globalData_00a54600 + globalData_00a545f0;
  *((int32_t *)igi_ptr((uintptr_t)((globalData_00a54604 + slot_address)))) = entry_index;
  globalData_00a545f8 = entry_index + 1;
  /* Retail returns the slot address eax holds after the table add (0x004D4721). */
  return ((BlendSource *)igi_ptr((uintptr_t)(slot_address)));

}
