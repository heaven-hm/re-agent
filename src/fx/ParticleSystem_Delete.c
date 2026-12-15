/*
 * Project I.G.I. (2000) - decompiled function 00531090
 *
 * Name      : ParticleSystem_Delete
 * Module    : fx
 * Signature : uint32_t ParticleSystem_Delete(int32_t particleSystem)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t ParticleSystem_Delete(int32_t particleSystem)
{
  DynCube_ListRemove(*((uint32_t *)igi_ptr((uintptr_t)((particleSystem + 0x80)))),particleSystem,0);
  Mem_Free(*((uint32_t *)igi_ptr((uintptr_t)((particleSystem + 0x7c)))));
  *((uint32_t *)igi_ptr((uintptr_t)((particleSystem + 0x7c)))) = 0;
  return 0;
}
