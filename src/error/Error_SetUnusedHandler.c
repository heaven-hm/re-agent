/*
 * Project I.G.I. (2000) - decompiled function 004AF870
 *
 * Name      : Error_SetUnusedHandler
 * Module    : error
 * Signature : uint32_t Error_SetUnusedHandler(void * handler_data)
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

uint32_t Error_SetUnusedHandler(void * handler_data)
{
  rt_native_method_enter(0x004AF870u, "Error_SetUnusedHandler", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((handler_data))))));
  uint32_t handler = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((handler_data)))));
  _globalData_00936270 = handler;
  return handler;
}
