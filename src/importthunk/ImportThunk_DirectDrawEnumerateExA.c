/*
 * Project I.G.I. (2000) - decompiled function 004AF74C
 *
 * Name      : ImportThunk_DirectDrawEnumerateExA
 * Module    : importthunk
 * Signature : uint32_t ImportThunk_DirectDrawEnumerateExA(void)
 * Evidence  : CFG gate FAIL, structural score n/a, confidence 4/6
 * Naming    : us-pe-iat-thunk (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "importthunk.h"

uint32_t ImportThunk_DirectDrawEnumerateExA(void)
{
                    // WARNING: Could not recover jumptable at 0x004af74c. Too many branches
                    // WARNING: Treating indirect jump as call
  DirectDrawEnumerateExA();
  return 0;
}
