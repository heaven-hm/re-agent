/*
 * Project I.G.I. (2000) - decompiled function 004A7E61
 *
 * Name      : Unresolved_004A7E61
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A7E61(uint32_t param1, int32_t * param2, int32_t * param3)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004A7E61(uint32_t param1, int32_t * param2, int32_t * param3)
{
  int32_t * ptrVal1;

  ptrVal1 = param2 + 1;
  *ptrVal1 = *ptrVal1 + -1;
  if (*ptrVal1 < 0) {
    param1 = crt_flsbuf((int)(param1), (CrtFile *)(uintptr_t)(param2));
  }
  else {
    *(uint8_t *)*param2 = (uint8_t)param1;
    *param2 = *param2 + 1;
    param1 = param1 & 0xff;
  }
  if (param1 == 0xffffffff) {
    *param3 = -1;
    return 0;
  }
  *param3 = *param3 + 1;
  return 0;
}
