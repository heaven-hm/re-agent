/*
 * Project I.G.I. (2000) - decompiled function 004CE390
 *
 * Name      : Coll_SendEventAll
 * Module    : physics
 * Signature : void Coll_SendEventAll(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

void Coll_SendEventAll(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5)
{
  int32_t integerValue1;

  integerValue1 = 0;
  do {
    Coll_SendEvent(parameter1,parameter2,parameter3,parameter4,parameter5,integerValue1);
    integerValue1 = integerValue1 + 1;
  } while (integerValue1 < 6);
  return;
}
