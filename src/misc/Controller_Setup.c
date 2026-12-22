/*
 * Project I.G.I. (2000) - decompiled function 00507E90
 *
 * Name      : Controller_Setup
 * Module    : misc
 * Signature : uint32_t Controller_Setup(uint32_t * param1, uint32_t param2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Controller_Setup(uint32_t * param1, uint32_t param2)
{
  int32_t intValue1;
  uint32_t * uintPtr2;

  *param1 = param2;
  param1[1] = 0;
  param1[2] = 0;
  param1[3] = 0;
  param1[4] = 0;
  param1[6] = 0;
  param1[7] = 0;
  param1[5] = 0;
  uintPtr2 = param1 + 8;
  for (intValue1 = 0x10; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr2 = 0;
    uintPtr2 = uintPtr2 + 1;
  }
  return 0;
}
