/*
 * Project I.G.I. (2000) - decompiled function 00490360
 *
 * Name      : Timer_Open
 * Module    : qtask
 * Signature : void Timer_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void Timer_Open(void)
{
  rt_native_method_enter(0x00490360u, "Timer_Open", 0u);
  _globalData_005c8e34 = GetTickCount();
  return;

}
