/*
 * Project I.G.I. (2000) - decompiled function 00447D20
 *
 * Name      : Door_GetType
 * Module    : world
 * Signature : uint16_t Door_GetType(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"
#include "../us_guest_types.h"

uint16_t Door_GetType(void)
{
  rt_native_method_enter(0x00447D20u, "Door_GetType", 0u);
  return *(uint16_t *)igi_ptr((uintptr_t)US_DOOR_TYPE_ADDR);
}
