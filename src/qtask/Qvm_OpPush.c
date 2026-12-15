/*
 * Project I.G.I. (2000) - decompiled function 004BE8F0
 *
 * Name      : Qvm_OpPush
 * Module    : qtask
 * Signature : uint32_t Qvm_OpPush(int32_t *arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t Qvm_OpPush(int32_t *arg1)
{
  char cVal1;
  uint32_t uVal2;

  cVal1 = *(char *)(*arg1 + arg1[5]);
  uVal2 = *(uint32_t *)((char *)(*arg1 + arg1[5]) + 1);
  if (cVal1 == '\x02') {
    Qvm_PushInt(arg1,uVal2);
    arg1[5] = arg1[5] + 5;
    return;
  }
  if (cVal1 == '\x06') {
    Qvm_PushAddress(arg1,uVal2);
    arg1[5] = arg1[5] + 5;
    return;
  }
  Error_Show(string_Internal_error_00547c20);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
