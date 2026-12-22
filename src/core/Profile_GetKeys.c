/*
 * Project I.G.I. (2000) - decompiled function 004061C0
 *
 * Name      : Profile_GetKeys
 * Module    : core
 * Signature : uint32_t * Profile_GetKeys(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

/* Player-profile table: the active index selects one 0x564-byte profile and
 * the key array lives at +0x234. Retail computes ecx*0x159 dwords (0x564
 * bytes) and returns 0x00BC25BC + index*0x564. */
#define US_PROFILE_INDEX_ADDR 0x00BC2384u
#define US_PROFILE_TABLE_BASE 0x00BC2388u
#define US_PROFILE_STRIDE 0x564u
#define US_PROFILE_KEYS_OFFSET 0x234u
#define US_PROFILE_KEYS_BASE (US_PROFILE_TABLE_BASE + US_PROFILE_KEYS_OFFSET)

typedef struct GuestPlayerProfile {
    uint8_t bytes[US_PROFILE_STRIDE];
} GuestPlayerProfile;

_Static_assert(US_PROFILE_KEYS_BASE == 0x00BC25BCu, "profile key array must start at 0x00BC25BC");

uint32_t * Profile_GetKeys(void)
{
  rt_native_method_enter(0x004061C0u, "Profile_GetKeys", 0u);
  uint32_t index = (uint32_t)*(const int32_t *)igi_ptr(US_PROFILE_INDEX_ADDR);
  GuestPlayerProfile *profile =
      (GuestPlayerProfile *)igi_ptr(US_PROFILE_TABLE_BASE + index * US_PROFILE_STRIDE);
  return ((uint32_t *)igi_ptr((uintptr_t)(((void *)igi_ptr((uintptr_t)((profile->bytes + US_PROFILE_KEYS_OFFSET)))))));
}
