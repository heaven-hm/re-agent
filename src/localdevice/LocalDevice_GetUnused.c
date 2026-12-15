/*
 * Project I.G.I. (2000) - decompiled function 0050A5A0
 *
 * Name      : LocalDevice_GetUnused
 * Module    : localdevice
 * Signature : uint32_t LocalDevice_GetUnused(uint32_t dev, int32_t filePtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "localdevice.h"

uint32_t LocalDevice_GetUnused(uint32_t dev, int32_t filePtr)
{
  return *((uint32_t *)igi_ptr((uintptr_t)((filePtr + 0xa0))));
}
