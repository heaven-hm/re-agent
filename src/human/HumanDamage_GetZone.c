/*
 * Project I.G.I. (2000) - decompiled function 00489E10
 *
 * Name      : HumanDamage_GetZone
 * Module    : human
 * Signature : int32_t HumanDamage_GetZone(int32_t data, int32_t zone)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

#define DAMAGE_ZONE_STRIDE 0x10
#define DAMAGE_ZONES_OFFSET 8

int32_t HumanDamage_GetZone(int32_t data, int32_t zone)
{
  rt_native_method_enter(0x00489E10u, "HumanDamage_GetZone", 2u, (uint64_t)(uint32_t)(data), (uint64_t)(uint32_t)(zone));
  const int32_t *zones = (const int32_t *)igi_ptr((uintptr_t)(data));

  return zone * DAMAGE_ZONE_STRIDE + zones[DAMAGE_ZONES_OFFSET / 4];
}
