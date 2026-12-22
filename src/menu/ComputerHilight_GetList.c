/*
 * Project I.G.I. (2000) - decompiled function 004688A0
 *
 * Name      : ComputerHilight_GetList
 * Module    : menu
 * Signature : QTaskList * ComputerHilight_GetList(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
/* Guest-pointer slot resolved by ComputerHilight_GetList. */
#define US_COMPUTERHILIGHT_GETLIST_ADDR 0x005BDC80u
#define US_COMPUTERHILIGHT_GETLIST_OFFSET 0x0u

#include "menu.h"

QTaskList * ComputerHilight_GetList(void)
{
  rt_native_method_enter(0x004688A0u, "ComputerHilight_GetList", 0u);
  /* The slot holds a 32-bit guest address; igi_ptr resolves it to a host pointer. */
  return (QTaskList *)igi_ptr((uintptr_t)(globalData_005bdc80 + US_COMPUTERHILIGHT_GETLIST_OFFSET));
}
