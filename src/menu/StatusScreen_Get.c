/*
 * Project I.G.I. (2000) - decompiled function 00487180
 *
 * Name      : StatusScreen_Get
 * Module    : menu
 * Signature : StatusScreen * StatusScreen_Get(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

/* Guest-pointer slot holding the active status screen. */
#define US_STATUS_SCREEN_PTR_ADDR 0x005C8A48u

StatusScreen * StatusScreen_Get(void)
{
  rt_native_method_enter(0x00487180u, "StatusScreen_Get", 0u);
  /* The slot holds a 32-bit guest address; igi_ptr resolves it to a host pointer. */
  return (StatusScreen *)igi_ptr((uintptr_t)globalData_005c8a48);
}
