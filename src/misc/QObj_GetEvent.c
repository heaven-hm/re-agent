/*
 * Project I.G.I. (2000) - decompiled function 004D97E0
 *
 * Name      : QObj_GetEvent
 * Module    : misc
 * Signature : uint8_t QObj_GetEvent(void)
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
#include "../us_guest_types.h"

uint8_t QObj_GetEvent(void)
{
  rt_native_method_enter(0x004D97E0u, "QObj_GetEvent", 0u);
  return *((const uint8_t *)igi_ptr((uintptr_t)((g_mem + US_QOBJ_EVENT_ADDR))));
}
