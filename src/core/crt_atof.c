/*
 * Project I.G.I. (2000) - decompiled function 00516AD3
 *
 * Name      : crt_atof
 * Module    : core
 * Signature : long double crt_atof(uint8_t *arg1)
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

long double crt_atof(uint8_t *arg1)
{
  uint32_t uVal1;
  size_t sVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t uVal5;

  while( true ) {
    if (globalData_0054427c < 2) {
      uVal1 = (uint8_t)globalPointer_globalData_00544070[(uint32_t)*arg1 * 2] & 8;
    }
    else {
      uVal1 = Unresolved_004A7F2A(*arg1,8);
    }
    if (uVal1 == 0) break;
    arg1 = arg1 + 1;
  }
  uVal5 = 0;
  uVal4 = 0;
  sVal2 = Unresolved_004AA730((char *)arg1);
  iVal3 = crt_fltin(arg1,sVal2,uVal4,uVal5);
  return (long double)*(double *)(iVal3 + 0x10);
}
