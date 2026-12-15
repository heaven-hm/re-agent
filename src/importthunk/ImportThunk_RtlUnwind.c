/*
 * Project I.G.I. (2000) - decompiled function 004AE670
 *
 * Name      : ImportThunk_RtlUnwind
 * Module    : importthunk
 * Signature : uint32_t ImportThunk_RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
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

uint32_t ImportThunk_RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
{
                    // WARNING: Could not recover jumptable at 0x004ae670. Too many branches
                    // WARNING: Treating indirect jump as call
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return 0;
}
