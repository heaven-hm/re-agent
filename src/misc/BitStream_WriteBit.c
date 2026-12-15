/*
 * Project I.G.I. (2000) - decompiled function 00530810
 *
 * Name      : BitStream_WriteBit
 * Module    : misc
 * Signature : void BitStream_WriteBit(int32_t *parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void BitStream_WriteBit(int32_t *parameter1,int32_t parameter2)
{
  int32_t integerValue1;

  if (parameter2 != 0) {
    parameter1[2] = parameter1[2] | parameter1[1];
  }
  integerValue1 = parameter1[1];
  parameter1[1] = integerValue1 >> 1;
  if (integerValue1 >> 1 == 0) {
    *(char *)*parameter1 = (char)parameter1[2];
    parameter1[2] = 0;
    *parameter1 = *parameter1 + 1;
    parameter1[1] = 0x80;
  }
  return;
}
