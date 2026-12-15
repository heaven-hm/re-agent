/*
 * Project I.G.I. (2000) - decompiled function 004D11C0
 *
 * Name      : QCube_Reset
 * Module    : object
 * Signature : uint32_t QCube_Reset(void)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t QCube_Reset(void)
{
  uint32_t * uPtr1;

  uPtr1 = &globalData_00b04358;
  do {
    uPtr1[-2] = 0xffffffff;
    *uPtr1 = 0;
    uPtr1 = uPtr1 + 7;
  } while ((int32_t)uPtr1 < 0xb12358);
  Pool_Init(&globalData_00b12b60,0x640,700,0x20);
  Pool_Init(&globalData_00b12c40,0xc80,0x32,0x20);
  Pool_Init(&globalData_00b16cc0,8000,0,0x20);
  return;
}
