/*
 * Project I.G.I. (2000) - decompiled function 004FBF00
 *
 * Name      : PhysicsObj_ContactImpulse
 * Module    : physics
 * Signature : uint32_t PhysicsObj_ContactImpulse(int32_t param1, uint32_t param2, uint32_t param3, uint32_t * param4, uint32_t param5, int32_t param6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t PhysicsObj_ContactImpulse(int32_t param1, uint32_t param2, uint32_t param3, uint32_t * param4, uint32_t param5, int32_t param6)
{
  Body_ApplyImpulse((Body *)(uintptr_t)(param1 + 0xf0), (const float *)(uintptr_t)(param1 + 0x70), (const float *)(uintptr_t)(param2), (const float *)(uintptr_t)(param3), (float)(*param4), (float)(param5), (float)(*(uint32_t *)(param1 + 0x1c4 + param6 * 0x38)));
  return 0;
}
