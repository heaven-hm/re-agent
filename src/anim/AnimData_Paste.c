/*
 * Project I.G.I. (2000) - decompiled function 004F3670
 *
 * Name      : AnimData_Paste
 * Module    : anim
 * Signature : uint32_t AnimData_Paste(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t AnimData_Paste(int32_t arg1, uint32_t *arg2)
{
  int32_t iVal1;
  uint32_t * uPtr2;
  uint32_t * uPtr3;

  arg2 = (uint32_t *)*arg2;
  *(uint32_t *)(arg1 + 0x20150) = *arg2;
  uPtr3 = (uint32_t *)(arg1 + 0x6c);
  uPtr2 = arg2;
  for (iVal1 = 0x22; uPtr2 = uPtr2 + 1, iVal1 != 0; iVal1 = iVal1 + -1) {
    *uPtr3 = *uPtr2;
    uPtr3 = uPtr3 + 1;
  }
  uPtr2 = arg2 + 0x23;
  uPtr3 = (uint32_t *)(arg1 + 0xf4);
  for (iVal1 = 0x8000; iVal1 != 0; iVal1 = iVal1 + -1) {
    *uPtr3 = *uPtr2;
    uPtr2 = uPtr2 + 1;
    uPtr3 = uPtr3 + 1;
  }
  return;
}
