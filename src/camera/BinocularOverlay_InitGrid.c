/*
 * Project I.G.I. (2000) - decompiled function 00471280
 *
 * Name      : BinocularOverlay_InitGrid
 * Module    : camera
 * Signature : void BinocularOverlay_InitGrid(char * text, int intValue)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void BinocularOverlay_InitGrid(char * text, int intValue)
{
  int32_t grid = (int32_t)igi_guest_addr((const void *)(text));
  uint32_t num = (uint32_t)(intValue);
  uint32_t * uintPtr1;
  int32_t intValue2;
  int32_t intValue3;
  uint32_t * uintPtr4;
  uint32_t * uintPtr5;

  uintPtr1 = (uint32_t *)(grid + 0xe00);
  intValue3 = 0x40;
  do {
    uintPtr4 = &globalData_00534038;
    uintPtr5 = uintPtr1 + 0x380;
    for (intValue2 = 0xe; intValue2 != 0; intValue2 = intValue2 + -1) {
      *uintPtr5 = *uintPtr4;
      uintPtr4 = uintPtr4 + 1;
      uintPtr5 = uintPtr5 + 1;
    }
    uintPtr4 = &globalData_00534038;
    uintPtr5 = uintPtr1;
    for (intValue2 = 0xe; intValue2 != 0; intValue2 = intValue2 + -1) {
      *uintPtr5 = *uintPtr4;
      uintPtr4 = uintPtr4 + 1;
      uintPtr5 = uintPtr5 + 1;
    }
    uintPtr4 = uintPtr1 + -0x380;
    uintPtr1 = uintPtr1 + 0xe;
    intValue3 = intValue3 + -1;
    uintPtr5 = &globalData_00534038;
    for (intValue2 = 0xe; intValue2 != 0; intValue2 = intValue2 + -1) {
      *uintPtr4 = *uintPtr5;
      uintPtr5 = uintPtr5 + 1;
      uintPtr4 = uintPtr4 + 1;
    }
  } while (intValue3 != 0);
  *(uint32_t *)(grid + 0x2a00) = num;
  return;

}
