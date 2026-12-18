/*
 * Project I.G.I. (2000) - decompiled function 00406220
 *
 * Name      : Profile_GetActive
 * Module    : core
 * Signature : PlayerProfile * Profile_GetActive(void)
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

PlayerProfile * Profile_GetActive(void)
{
  rt_native_method_enter(0x00406220u, "Profile_GetActive", 0u);
  GuestPlayerProfile *table = (GuestPlayerProfile *)igi_ptr((uintptr_t)US_PROFILE_TABLE_BASE);
  int32_t index = *(int32_t *)igi_ptr((uintptr_t)US_PROFILE_INDEX_ADDR);
  return ((PlayerProfile *)&table[(uint32_t)index]);
}
