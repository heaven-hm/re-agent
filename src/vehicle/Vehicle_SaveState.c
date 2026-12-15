/*
 * Project I.G.I. (2000) - decompiled function 004F46E0
 *
 * Name      : Vehicle_SaveState
 * Module    : vehicle
 * Signature : uint32_t Vehicle_SaveState(int32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Vehicle_SaveState(int32_t arg1, int32_t *arg2)
{
  uint32_t * uPtr1;
  int32_t iVal2;
  uint32_t * uPtr3;
  uint32_t * uPtr4;

  uPtr1 = (uint32_t *)*arg2;
  *uPtr1 = *(uint32_t *)(arg1 + 0x108);
  uPtr1[1] = *(uint32_t *)(arg1 + 0x10c);
  uPtr1[2] = *(uint32_t *)(arg1 + 0x110);
  uPtr3 = (uint32_t *)(arg1 + 0x20);
  uPtr4 = uPtr1 + 4;
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr4 = *uPtr3;
    uPtr3 = uPtr3 + 1;
    uPtr4 = uPtr4 + 1;
  }
  uPtr3 = (uint32_t *)(arg1 + 0x20);
  uPtr4 = (uint32_t *)arg2[2];
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr4 = *uPtr3;
    uPtr3 = uPtr3 + 1;
    uPtr4 = uPtr4 + 1;
  }
  uPtr3 = (uint32_t *)(arg1 + 0x70);
  uPtr4 = uPtr1 + 10;
  for (iVal2 = 10; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr4 = *uPtr3;
    uPtr3 = uPtr3 + 1;
    uPtr4 = uPtr4 + 1;
  }
  uPtr1[0x14] = *(uint32_t *)(arg1 + 0x720);
  uPtr1[0x15] = *(uint32_t *)(arg1 + 0x724);
  uPtr1[0x16] = *(uint32_t *)(arg1 + 0x728);
  uPtr1[0x17] = *(uint32_t *)(arg1 + 0x72c);
  uPtr1[0x18] = *(uint32_t *)(arg1 + 0x730);
  uPtr1[0x19] = *(uint32_t *)(arg1 + 0x734);
  uPtr1[0x1a] = *(uint32_t *)(arg1 + 0x738);
  uPtr1[0x1b] = *(uint32_t *)(arg1 + 0x73c);
  return;
}
