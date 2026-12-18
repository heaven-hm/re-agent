/*
 * Project I.G.I. (2000) - decompiled function 004F1CB0
 *
 * Name      : Param_Range0100
 * Module    : script
 * Signature : ParamRange * Param_Range0100(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"
#include "../us_guest_types.h"

ParamRange * Param_Range0100(void)
{
  rt_native_method_enter(0x004F1CB0u, "Param_Range0100", 0u);
  GuestParamRange *r = (GuestParamRange *)igi_ptr((uintptr_t)US_PARAM_RANGE_0100_BASE);
  r->min_bits = 0;
  r->max_bits = US_PARAM_RANGE_0100_MAX;
  return ((ParamRange *)igi_ptr((uintptr_t)US_PARAM_RANGE_0100_BASE));
}
