/*
 * Project I.G.I. (2000) - decompiled function 004BE9D0
 *
 * Name      : Qvm_OpPushS
 * Module    : qtask
 * Signature : uint32_t Qvm_OpPushS(int32_t *arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t Qvm_OpPushS(int32_t *arg1)
{
  char cVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  char * cPtr4;

  cVal1 = *(char *)(*arg1 + arg1[5]);
  if (cVal1 == '\a') {
    uVal2 = 3;
  }
  else {
    if (cVal1 != '\v') {
      Error_Show(string_Unhandled_opcode_00547c30);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    uVal2 = 4;
  }
  Qvm_PushString(arg1,(char *)(*arg1 + arg1[5]) + 1,uVal2);
  uVal3 = 0xffffffff;
  cPtr4 = (char *)(*arg1 + 1 + arg1[5]);
  do {
    if (uVal3 == 0) break;
    uVal3 = uVal3 - 1;
    cVal1 = *cPtr4;
    cPtr4 = cPtr4 + 1;
  } while (cVal1 != '\0');
  arg1[5] = ~uVal3 + 1 + arg1[5];
  return;
}
