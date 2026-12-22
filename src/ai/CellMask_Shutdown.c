/*
 * Project I.G.I. (2000) - decompiled function 004E55F0
 *
 * Name      : CellMask_Shutdown
 * Module    : ai
 * Signature : void CellMask_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"
#include "../us_guest_types.h"

void CellMask_Shutdown(void)
{
  rt_native_method_enter(0x004E55F0u, "CellMask_Shutdown", 0u);
  Pool_Free((Pool *)igi_ptr((uintptr_t)US_CELLMASK_POOL_ADDR));
  TaskEvent_Free(*(uint8_t *)igi_ptr((uintptr_t)US_CELLMASK_EVENT_ADDR));
  return;
}
