/*
 * Project I.G.I. (2000) - decompiled function 00516AD3
 *
 * Name      : crt_atof
 * Module    : core
 * Signature : long double crt_atof(uint8_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 0.333, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

long double crt_atof(uint8_t *parameter1)
{
  uint32_t unsignedValue1;
  size_t shortValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;

  while( true ) {
    if (globalData_0054427c < 2) {
      unsignedValue1 = (uint8_t)globalPointer_globalData_00544070[(uint32_t)*parameter1 * 2] & 8;
    }
    else {
      unsignedValue1 = Unresolved_004A7F2A(*parameter1,8);
    }
    if (unsignedValue1 == 0) break;
    parameter1 = parameter1 + 1;
  }
  unsignedValue5 = 0;
  unsignedValue4 = 0;
  shortValue2 = Unresolved_004AA730((char *)parameter1);
  integerValue3 = crt_fltin(parameter1,shortValue2,unsignedValue4,unsignedValue5);
  return (long double)*(double *)(integerValue3 + 0x10);
}
