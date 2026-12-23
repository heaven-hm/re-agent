/*
 * Project I.G.I. (2000) - decompiled function 00516AD3
 *
 * Name      : crt_atof
 * Module    : core
 * Signature : double crt_atof(const char * text2)
 * Evidence  : CFG gate PASS, structural score 0.333, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

double crt_atof(const char * text2)
{
  uint8_t * text = (uint8_t *)igi_ptr((uintptr_t)(text2));
  uint32_t uintValue1;
  size_t shortValue2;
  int32_t intValue3;
  uint32_t uintValue4;
  uint32_t uintValue5;

  while( true ) {
    if (globalData_0054427c < 2) {
      uintValue1 = (uint8_t)globalPointer_globalData_00544070[(uint32_t)*text * 2] & 8;
    }
    else {
      uintValue1 = Crt_CharIsType(*text,8);
    }
    if (uintValue1 == 0) break;
    text = text + 1;
  }
  uintValue5 = 0;
  uintValue4 = 0;
  shortValue2 = Crt_StringLength((char *)text);
  intValue3 = crt_fltin(text,shortValue2,uintValue4,uintValue5);
  return (double)((long double)*(double *)(intValue3 + 0x10));

}
