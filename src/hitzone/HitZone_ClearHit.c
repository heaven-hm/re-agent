/*
 * Project I.G.I. (2000) - decompiled function 00427F90
 *
 * Name      : HitZone_ClearHit
 * Module    : hitzone
 * Signature : uint32_t HitZone_ClearHit(uint32_t task, int32_t * arg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "hitzone.h"

uint32_t HitZone_ClearHit(uint32_t task, int32_t * arg)
{
  *((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((*arg + 0x20)))) + 0x58)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((*arg + 0x20)))) + 0x50)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((*arg + 0x20)))) + 0x4c)))) = 0;
  return 0;
}
