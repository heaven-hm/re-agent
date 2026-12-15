/*
 * Project I.G.I. (2000) - decompiled function 00496E00
 *
 * Name      : Sound_SetListener
 * Module    : sound
 * Signature : void Sound_SetListener(uint32_t *parameter1,uint32_t *parameter2,uint32_t *parameter3)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void Sound_SetListener(uint32_t *parameter1,uint32_t *parameter2,uint32_t *parameter3)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;

  unsignedPointer2 = &globalData_005ca160;
  for (integerValue1 = 10; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *unsignedPointer2 = *parameter1;
    parameter1 = parameter1 + 1;
    unsignedPointer2 = unsignedPointer2 + 1;
  }
  unsignedPointer2 = &globalData_005ca138;
  for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *unsignedPointer2 = *parameter2;
    parameter2 = parameter2 + 1;
    unsignedPointer2 = unsignedPointer2 + 1;
  }
  unsignedPointer2 = &globalData_00676ab8;
  for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *unsignedPointer2 = *parameter3;
    parameter3 = parameter3 + 1;
    unsignedPointer2 = unsignedPointer2 + 1;
  }
  return;
}
