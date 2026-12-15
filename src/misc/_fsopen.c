/*
 * Project I.G.I. (2000) - decompiled function 004A5330
 *
 * Name      : _fsopen
 * Module    : misc
 * Signature : void _fsopen(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void _fsopen(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3)
{
  int32_t integerValue1;

  integerValue1 = Unresolved_004A70DF();
  if (integerValue1 == 0) {
    return;
  }
  Unresolved_004A6F6F(parameter1,parameter2,parameter3,integerValue1);
  return;
}
