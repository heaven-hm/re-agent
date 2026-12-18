/*
 * Project I.G.I. (2000) - decompiled function 00406200
 *
 * Name      : Profile_SetKeyCount
 * Module    : core
 * Signature : void Profile_SetKeyCount(int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"
#include "../us_guest_types.h"

void Profile_SetKeyCount(int intValue)
{
  rt_native_method_enter(0x00406200u, "Profile_SetKeyCount", 1u, (uint64_t)(uint32_t)(intValue));
  uint32_t count = (uint32_t)(intValue);
  GuestPlayerProfile *table = (GuestPlayerProfile *)igi_ptr((uintptr_t)US_PROFILE_TABLE_BASE);
  int32_t index = *(int32_t *)igi_ptr((uintptr_t)US_PROFILE_INDEX_ADDR);
  uint8_t *field = (uint8_t *)&table[(uint32_t)index] + US_PROFILE_KEYCOUNT_OFFSET;
  *((uint32_t *)igi_ptr((uintptr_t)(uintptr_t)field)) = count;
  return;
}
