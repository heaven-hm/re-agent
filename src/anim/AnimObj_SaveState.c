/*
 * Project I.G.I. (2000) - decompiled function 0052AC10
 *
 * Name      : AnimObj_SaveState
 * Module    : anim
 * Signature : uint32_t AnimObj_SaveState(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t AnimObj_SaveState(int32_t arg1, uint32_t *arg2)
{
  int32_t iVal1;
  uint32_t * uPtr2;
  uint32_t * uPtr3;
  uint32_t * uPtr4;

  uPtr4 = (uint32_t *)*arg2;
  uPtr2 = (uint32_t *)(arg1 + 0x20);
  uPtr3 = (uint32_t *)arg2[2];
  for (iVal1 = 6; iVal1 != 0; iVal1 = iVal1 + -1) {
    *uPtr3 = *uPtr2;
    uPtr2 = uPtr2 + 1;
    uPtr3 = uPtr3 + 1;
  }
  uPtr2 = (uint32_t *)(arg1 + 0x70);
  uPtr3 = uPtr4 + 6;
  for (iVal1 = 10; iVal1 != 0; iVal1 = iVal1 + -1) {
    *uPtr3 = *uPtr2;
    uPtr2 = uPtr2 + 1;
    uPtr3 = uPtr3 + 1;
  }
  uPtr2 = (uint32_t *)(arg1 + 0x20);
  for (iVal1 = 6; iVal1 != 0; iVal1 = iVal1 + -1) {
    *uPtr4 = *uPtr2;
    uPtr2 = uPtr2 + 1;
    uPtr4 = uPtr4 + 1;
  }
  return;
}
