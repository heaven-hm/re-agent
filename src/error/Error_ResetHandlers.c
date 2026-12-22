/*
 * Project I.G.I. (2000) - decompiled function 004AF8C0
 *
 * Name      : Error_ResetHandlers
 * Module    : error
 * Signature : void Error_ResetHandlers(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "error.h"

void Error_ResetHandlers(void)
{
  rt_native_method_enter(0x004AF8C0u, "Error_ResetHandlers", 0u);
  Error_SetHandler(0);
  Error_SetExitHandler(0);
  Error_SetUnusedHandler(((void *)igi_ptr((uintptr_t)((0)))));
  Warning_SetHandler(0);
  Error_SetMessageBoxHandler(0);
  Error_SetUnusedFlag((int)(0));
  return;

}
