/*
 * Project I.G.I. (2000) - decompiled function 00471280
 *
 * Name      : BinocularOverlay_InitGrid
 * Module    : camera
 * Signature : void BinocularOverlay_InitGrid(int32_t parameter1,uint32_t parameter2)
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

void BinocularOverlay_InitGrid(int32_t parameter1,uint32_t parameter2)
{
  uint32_t *unsignedPointer1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  uint32_t *unsignedPointer5;

  unsignedPointer1 = (uint32_t *)(parameter1 + 0xe00);
  integerValue3 = 0x40;
  do {
    unsignedPointer4 = &globalData_00534038;
    unsignedPointer5 = unsignedPointer1 + 0x380;
    for (integerValue2 = 0xe; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
      *unsignedPointer5 = *unsignedPointer4;
      unsignedPointer4 = unsignedPointer4 + 1;
      unsignedPointer5 = unsignedPointer5 + 1;
    }
    unsignedPointer4 = &globalData_00534038;
    unsignedPointer5 = unsignedPointer1;
    for (integerValue2 = 0xe; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
      *unsignedPointer5 = *unsignedPointer4;
      unsignedPointer4 = unsignedPointer4 + 1;
      unsignedPointer5 = unsignedPointer5 + 1;
    }
    unsignedPointer4 = unsignedPointer1 + -0x380;
    unsignedPointer1 = unsignedPointer1 + 0xe;
    integerValue3 = integerValue3 + -1;
    unsignedPointer5 = &globalData_00534038;
    for (integerValue2 = 0xe; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
      *unsignedPointer4 = *unsignedPointer5;
      unsignedPointer5 = unsignedPointer5 + 1;
      unsignedPointer4 = unsignedPointer4 + 1;
    }
  } while (integerValue3 != 0);
  *(uint32_t *)(parameter1 + 0x2a00) = parameter2;
  return;
}
