/*
 * Project I.G.I. (2000) - decompiled function 00471280
 *
 * Name      : BinocularOverlay_InitGrid
 * Module    : camera
 * Signature : uint32_t BinocularOverlay_InitGrid(int32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint32_t BinocularOverlay_InitGrid(int32_t arg1, uint32_t arg2)
{
  uint32_t * uPtr1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t * uPtr4;
  uint32_t * uPtr5;

  uPtr1 = (uint32_t *)(arg1 + 0xe00);
  iVal3 = 0x40;
  do {
    uPtr4 = &globalData_00534038;
    uPtr5 = uPtr1 + 0x380;
    for (iVal2 = 0xe; iVal2 != 0; iVal2 = iVal2 + -1) {
      *uPtr5 = *uPtr4;
      uPtr4 = uPtr4 + 1;
      uPtr5 = uPtr5 + 1;
    }
    uPtr4 = &globalData_00534038;
    uPtr5 = uPtr1;
    for (iVal2 = 0xe; iVal2 != 0; iVal2 = iVal2 + -1) {
      *uPtr5 = *uPtr4;
      uPtr4 = uPtr4 + 1;
      uPtr5 = uPtr5 + 1;
    }
    uPtr4 = uPtr1 + -0x380;
    uPtr1 = uPtr1 + 0xe;
    iVal3 = iVal3 + -1;
    uPtr5 = &globalData_00534038;
    for (iVal2 = 0xe; iVal2 != 0; iVal2 = iVal2 + -1) {
      *uPtr4 = *uPtr5;
      uPtr5 = uPtr5 + 1;
      uPtr4 = uPtr4 + 1;
    }
  } while (iVal3 != 0);
  *(uint32_t *)(arg1 + 0x2a00) = arg2;
  return;
}
