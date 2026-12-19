/*
 * Project I.G.I. (2000) - decompiled function 004028F0
 *
 * Name      : Flow_PauseEnd
 * Module    : core
 * Signature : void Flow_PauseEnd(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"
#include "../us_guest_types.h"

void Flow_PauseEnd(void)
{
  rt_native_method_enter(0x004028F0u, "Flow_PauseEnd", 0u);
  int32_t *pauseCount = (int32_t *)igi_ptr((uintptr_t)US_FLOW_PAUSE_COUNT_ADDR);
  int32_t *pauseStart = (int32_t *)igi_ptr((uintptr_t)US_FLOW_PAUSE_START_ADDR);
  GuestFlow *flow = (GuestFlow *)igi_ptr((uintptr_t)us_guest_read_u32_global(US_FLOW_PTR_ADDR));

  *pauseCount = *pauseCount - 1;
  if (*pauseCount == 0) {
    int32_t now = Timer_GetMs();
    flow->pauseAccum = flow->pauseAccum + (now - *pauseStart);
    *pauseStart = 0;
  }
  return;
}
