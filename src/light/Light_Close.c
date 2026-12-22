/*
 * Project I.G.I. (2000) - decompiled function 004DA8A0
 *
 * Name      : Light_Close
 * Module    : light
 * Signature : void Light_Close(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "light.h"
#include "../us_guest_types.h"

void Light_Close(void)
{
  rt_native_method_enter(0x004DA8A0u, "Light_Close", 0u);
  Pool_Free((Pool *)igi_ptr(US_LIGHT_POOL_ADDR));
  return;
}
