/*
 * Project I.G.I. (2000) - decompiled function 004FE5D0
 *
 * Name      : Particle2D_SetAutoDelete
 * Module    : fx
 * Signature : uint32_t Particle2D_SetAutoDelete(int32_t particleSystem, uint32_t enabled)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t Particle2D_SetAutoDelete(int32_t particleSystem, uint32_t enabled)
{
  *((uint8_t *)igi_ptr((uintptr_t)((particleSystem + 0xfd)))) = enabled;
  return 0;
}
