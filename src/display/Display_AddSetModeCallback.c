/*
 * Project I.G.I. (2000) - decompiled function 00491630
 *
 * Name      : Display_AddSetModeCallback
 * Module    : display
 * Signature : uint32_t Display_AddSetModeCallback(uint32_t callback)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

uint32_t Display_AddSetModeCallback(uint32_t callback)
{
  rt_native_method_enter(0x00491630u, "Display_AddSetModeCallback", 1u, (uint64_t)(uint32_t)(callback));
  /* Retail pushes the table head and this argument, calls <callee> and returns, so
   * eax is the pool slot the callee handed back -- not a value of this body's own. */
  return Display_AddCallback(callback, ((void *)igi_ptr((uintptr_t)((int32_t *)&globalData_00bcadec))));
}
