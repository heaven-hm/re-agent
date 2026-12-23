/*
 * Project I.G.I. (2000) - decompiled function 004A5DAA
 *
 * Name      : Unresolved_004A5DAA
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A5DAA(void)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004A5DAA(void)
{
  uint32_t uintValue1;

  uintValue1 = 0;
  if ((*(CodePointer **)((int32_t)ExceptionList + 4) == MathSys_Invoke7) &&
     (*(int32_t *)igi_ptr((uintptr_t)((intptr_t)ExceptionList + 8)) == *(int32_t *)igi_ptr((uintptr_t)(*(int32_t *)((intptr_t)ExceptionList + 0xc) + 0xc)))) {
    uintValue1 = 1;
  }
  return uintValue1;
}
