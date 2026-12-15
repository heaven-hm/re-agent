/*
 * Project I.G.I. (2000) - decompiled function 00447D50
 *
 * Name      : Door_IsPickable
 * Module    : world
 * Signature : uint8_t Door_IsPickable(int32_t data)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint8_t Door_IsPickable(int32_t data)
{
  return *((uint8_t *)igi_ptr((uintptr_t)((data + 0x13c))));
}
