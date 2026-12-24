/*
 * Project I.G.I. (2000) - decompiled function 004AF860
 *
 * Name      : Error_SetHandler
 * Module    : error
 * Signature : uint32_t Error_SetHandler(uint32_t callback)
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

uint32_t Error_SetHandler(uint32_t callback)
{
  rt_native_method_enter(0x004AF860u, "Error_SetHandler", 1u, (uint64_t)(uint32_t)(callback));
  /* Retail stores 32 bits: mov [0x00936268], eax. */
  *((uint32_t *)igi_ptr((uintptr_t)(0x00936268u))) = callback;
  return callback;
}
