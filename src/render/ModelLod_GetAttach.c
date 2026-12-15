/*
 * Project I.G.I. (2000) - decompiled function 004D0CF0
 *
 * Name      : ModelLod_GetAttach
 * Module    : render
 * Signature : int32_t ModelLod_GetAttach(int32_t length, int32_t index)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

int32_t ModelLod_GetAttach(int32_t length, int32_t index)
{
  return *((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((length + 0xc)))) + 0xc)))) + 0x8c)))) + index * 0x44;
}
