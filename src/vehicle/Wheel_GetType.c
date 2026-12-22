/*
 * Project I.G.I. (2000) - decompiled function 00430950
 *
 * Name      : Wheel_GetType
 * Module    : vehicle
 * Signature : uint16_t Wheel_GetType(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"
#include "../us_guest_types.h"

uint16_t Wheel_GetType(void)
{
  rt_native_method_enter(0x00430950u, "Wheel_GetType", 0u);
  return *(uint16_t *)igi_ptr((uintptr_t)US_WHEEL_TYPE_ADDR);
}
