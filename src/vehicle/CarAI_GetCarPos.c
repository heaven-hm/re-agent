/*
 * Project I.G.I. (2000) - decompiled function 00425B70
 *
 * Name      : CarAI_GetCarPos
 * Module    : vehicle
 * Signature : int32_t CarAI_GetCarPos(int32_t aiState)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

int32_t CarAI_GetCarPos(int32_t aiState)
{
  return *((int32_t *)igi_ptr((uintptr_t)((aiState + 0x4c)))) + 0x20;
}
