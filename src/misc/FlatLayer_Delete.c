/*
 * Project I.G.I. (2000) - decompiled function 0051EC30
 *
 * Name      : FlatLayer_Delete
 * Module    : misc
 * Signature : uint32_t FlatLayer_Delete(int32_t length)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t FlatLayer_Delete(int32_t length)
{
  if (*((int32_t *)igi_ptr((uintptr_t)((length + 0x44)))) != 0) {
    Texture_Free(length + 0x20);
    *((uint32_t *)igi_ptr((uintptr_t)((length + 0x44)))) = 0;
  }
  return 0;
}
