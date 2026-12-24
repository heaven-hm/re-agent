/*
 * Project I.G.I. (2000) - decompiled function 004D4F20
 *
 * Name      : BoneObj_AllocAnimInst
 * Module    : anim
 * Signature : AnimInst * BoneObj_AllocAnimInst(void)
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

AnimInst * BoneObj_AllocAnimInst(void)
{
  rt_native_method_enter(0x004D4F20u, "BoneObj_AllocAnimInst", 0u);
  int32_t entry_index;
  int32_t slot_address;

  entry_index = globalData_00a54628;
  slot_address = *((int32_t *)igi_ptr((uintptr_t)((globalData_00a54624 + entry_index * 4)))) * globalData_00a54630 + globalData_00a54620;
  *((int32_t *)igi_ptr((uintptr_t)((globalData_00a54634 + slot_address)))) = entry_index;
  globalData_00a54628 = entry_index + 1;
  /* Retail returns the slot address eax holds after the table add (0x004D4F31). */
  return ((AnimInst *)igi_ptr((uintptr_t)(slot_address)));

}
