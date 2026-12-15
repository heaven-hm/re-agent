/*
 * Project I.G.I. (2000) - decompiled function 004258C0
 *
 * Name      : CarAI_IsMoveCmd
 * Module    : vehicle
 * Signature : uint32_t CarAI_IsMoveCmd(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t CarAI_IsMoveCmd(int32_t parameter1)
{
  if ((parameter1 == 2) || (parameter1 == 3)) {
    return 1;
  }
  return 0;
}
