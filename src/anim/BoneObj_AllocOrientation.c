/*
 * Project I.G.I. (2000) - decompiled function 004D5750
 *
 * Name      : BoneObj_AllocOrientation
 * Module    : anim
 * Signature : OrientData * BoneObj_AllocOrientation(void)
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

OrientData * BoneObj_AllocOrientation(void)
{
  rt_native_method_enter(0x004D5750u, "BoneObj_AllocOrientation", 0u);
  int32_t entry_index;
  int32_t slot_address;

  entry_index = globalData_00a54610;
  slot_address = *((int32_t *)igi_ptr((uintptr_t)((globalData_00a5460c + entry_index * 4)))) * globalData_00a54618 + globalData_00a54608;
  *((int32_t *)igi_ptr((uintptr_t)((globalData_00a5461c + slot_address)))) = entry_index;
  globalData_00a54610 = entry_index + 1;
  /* Retail returns the slot address eax holds after the table add (0x004D5761). */
  return ((OrientData *)igi_ptr((uintptr_t)(slot_address)));

}
