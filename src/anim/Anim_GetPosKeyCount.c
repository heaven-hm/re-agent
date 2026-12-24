/*
 * Project I.G.I. (2000) - decompiled function 004D7020
 *
 * Name      : Anim_GetPosKeyCount
 * Module    : anim
 * Signature : int Anim_GetPosKeyCount(int intValue, int intValue2)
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

int Anim_GetPosKeyCount(int intValue, int intValue2)
{
  rt_native_method_enter(0x004D7020u, "Anim_GetPosKeyCount", 2u, (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)(intValue2));
  int32_t skeleton_index = (int32_t)intValue;
  int32_t track_index = (int32_t)intValue2;
  uint32_t skeleton_table_address = 0x00A538F4u;
  uint32_t entry = *((uint32_t *)igi_ptr((uintptr_t)(skeleton_table_address + (uint32_t)skeleton_index * 40u)));
  uint32_t slot = *((uint32_t *)igi_ptr((uintptr_t)(entry + (uint32_t)track_index * 4u)));
  uint32_t node = *((uint32_t *)igi_ptr((uintptr_t)(slot + 8u)));
  return (int)*((uint32_t *)igi_ptr((uintptr_t)(node)));
}
