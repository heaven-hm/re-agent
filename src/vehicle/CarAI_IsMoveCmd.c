/*
 * Project I.G.I. (2000) - decompiled function 004258C0
 *
 * Name      : CarAI_IsMoveCmd
 * Module    : vehicle
 * Signature : int CarAI_IsMoveCmd(int intValue)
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

int CarAI_IsMoveCmd(int intValue)
{
  rt_native_method_enter(0x004258C0u, "CarAI_IsMoveCmd", 1u, (uint64_t)(uint32_t)(intValue));
  int32_t type = (int32_t)(intValue);
  if ((type == 2) || (type == 3)) {
    return (int)(1);
  }
  return (int)(0);

}
