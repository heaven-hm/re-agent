/*
 * Project I.G.I. (2000) - decompiled function 00507EC0
 *
 * Name      : Controller_Update
 * Module    : misc
 * Signature : uint32_t Controller_Update(uint32_t *arg1, uint32_t arg2)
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

uint32_t Controller_Update(uint32_t *arg1, uint32_t arg2)
{
  uint32_t uVal1;
  int16_t * sPtr2;
  int32_t iVal3;

  arg1[6] = arg1[7];
  if ((CodePointer *)*arg1 != (CodePointer *)0x0) {
    (*(CodePointer *)*arg1)(arg1,arg2);
  }
  uVal1 = arg1[7];
  iVal3 = 0;
  arg1[5] = ~arg1[6] & uVal1;
  sPtr2 = (int16_t *)(arg1 + 8);
  do {
    if ((uVal1 & 1 << ((uint8_t)iVal3 & 0x1f)) == 0) {
      *sPtr2 = 0;
    }
    else {
      *sPtr2 = *sPtr2 + 1;
    }
    iVal3 = iVal3 + 1;
    sPtr2 = sPtr2 + 1;
  } while (iVal3 < 0x20);
  return;
}
