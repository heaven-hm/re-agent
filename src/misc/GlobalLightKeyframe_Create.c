/*
 * Project I.G.I. (2000) - decompiled function 00528260
 *
 * Name      : GlobalLightKeyframe_Create
 * Module    : misc
 * Signature : uint32_t GlobalLightKeyframe_Create(int32_t arg1)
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

uint32_t GlobalLightKeyframe_Create(int32_t arg1)
{
  uint32_t * uPtr1;
  int32_t iVal2;

  iVal2 = 5;
  uPtr1 = (uint32_t *)(arg1 + 0x50);
  do {
    uPtr1[-1] = 0;
    *uPtr1 = 0;
    uPtr1[1] = 0;
    uPtr1[2] = 0x3f800000;
    uPtr1[3] = 0x3f800000;
    uPtr1[4] = 0x3f800000;
    uPtr1[5] = 0;
    uPtr1[0xf] = 0xffffffff;
    uPtr1 = uPtr1 + 0x11;
    iVal2 = iVal2 + -1;
  } while (iVal2 != 0);
  *(uint32_t *)(arg1 + 0x2c) = 0;
  *(uint32_t *)(arg1 + 0x30) = 0;
  *(uint32_t *)(arg1 + 0x34) = 0;
  *(uint32_t *)(arg1 + 0x48) = 0;
  *(uint32_t *)(arg1 + 0x44) = 0;
  *(uint8_t *)(arg1 + 0x1a0) = 0;
  *(uint32_t *)(arg1 + 0x20) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x24) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x28) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x38) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x3c) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x40) = 0x3f800000;
  return;
}
