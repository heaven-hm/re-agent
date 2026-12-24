/*
 * Project I.G.I. (2000) - decompiled function 004DA880
 *
 * Name      : Light_Open
 * Module    : light
 * Signature : void Light_Open(void)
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

#define LIGHT_POOL_ADDR 0x00B041E0u

void Light_Open(void)
{
  rt_native_method_enter(0x004DA880u, "Light_Open", 0u);
  /* The light pool lives at a fixed guest address, so retail passes its host
   * mirror through the guest-pointer adapter rather than the address of a global. */
  Pool_Init((int32_t *)igi_ptr((uintptr_t)(LIGHT_POOL_ADDR)), 0x28, 3, 4);
}
