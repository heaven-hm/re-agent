/*
 * Project I.G.I. (2000) - decompiled function 004A7E61
 *
 * Name      : Unresolved_004A7E61
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A7E61(uint32_t arg1, int32_t *arg2, int32_t *arg3)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004A7E61(uint32_t arg1, int32_t *arg2, int32_t *arg3)
{
  int32_t * ptrVal1;

  ptrVal1 = arg2 + 1;
  *ptrVal1 = *ptrVal1 + -1;
  if (*ptrVal1 < 0) {
    arg1 = crt_flsbuf(arg1,arg2);
  }
  else {
    *(uint8_t *)*arg2 = (uint8_t)arg1;
    *arg2 = *arg2 + 1;
    arg1 = arg1 & 0xff;
  }
  if (arg1 == 0xffffffff) {
    *arg3 = -1;
    return;
  }
  *arg3 = *arg3 + 1;
  return;
}
