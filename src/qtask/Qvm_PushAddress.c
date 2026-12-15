/*
 * Project I.G.I. (2000) - decompiled function 004BE950
 *
 * Name      : Qvm_PushAddress
 * Module    : qtask
 * Signature : void Qvm_PushAddress(int32_t parameter1,uint32_t parameter2)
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

void Qvm_PushAddress(int32_t parameter1,uint32_t parameter2)
{
  int32_t integerValue1;

  integerValue1 = *(int32_t *)(parameter1 + 0x1c) + -1;
  *(int32_t *)(parameter1 + 0x18) = *(int32_t *)(parameter1 + 0x18) + -1;
  *(int32_t *)(parameter1 + 0x1c) = integerValue1;
  *(uint32_t *)(*(int32_t *)(parameter1 + 0x28) + integerValue1 * 4) = 5;
  *(uint32_t *)(*(int32_t *)(parameter1 + 0x24) + *(int32_t *)(parameter1 + 0x18) * 4) = parameter2;
  return;
}
