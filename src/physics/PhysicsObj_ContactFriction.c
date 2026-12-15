/*
 * Project I.G.I. (2000) - decompiled function 004FBF50
 *
 * Name      : PhysicsObj_ContactFriction
 * Module    : physics
 * Signature : uint32_t PhysicsObj_ContactFriction(int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, int32_t arg5, uint32_t arg6, uint32_t arg7)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t PhysicsObj_ContactFriction(int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, int32_t arg5, uint32_t arg6, uint32_t arg7)
{
  Body_ApplyFriction(arg1 + 0xf0,arg3,arg4,
                     *(uint32_t *)(arg1 + 0x1dc + arg5 * 0x38),arg7);
  return;
}
