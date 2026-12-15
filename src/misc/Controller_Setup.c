/*
 * Project I.G.I. (2000) - decompiled function 00507E90
 *
 * Name      : Controller_Setup
 * Module    : misc
 * Signature : uint32_t Controller_Setup(uint32_t *arg1, uint32_t arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Controller_Setup(uint32_t *arg1, uint32_t arg2)
{
  int32_t iVal1;
  uint32_t * uPtr2;

  *arg1 = arg2;
  arg1[1] = 0;
  arg1[2] = 0;
  arg1[3] = 0;
  arg1[4] = 0;
  arg1[6] = 0;
  arg1[7] = 0;
  arg1[5] = 0;
  uPtr2 = arg1 + 8;
  for (iVal1 = 0x10; iVal1 != 0; iVal1 = iVal1 + -1) {
    *uPtr2 = 0;
    uPtr2 = uPtr2 + 1;
  }
  return;
}
