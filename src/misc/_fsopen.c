/*
 * Project I.G.I. (2000) - decompiled function 004A5330
 *
 * Name      : _fsopen
 * Module    : misc
 * Signature : uint32_t _fsopen(uint32_t param1, uint32_t param2, uint32_t param3)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t _fsopen(uint32_t param1, uint32_t param2, uint32_t param3)
{
  int32_t intValue1;

  intValue1 = Unresolved_004A70DF();
  if (intValue1 == 0) {
    return 0;
  }
  Unresolved_004A6F6F(param1,param2,param3,intValue1);
  return 0;
}
