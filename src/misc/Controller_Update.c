/*
 * Project I.G.I. (2000) - decompiled function 00507EC0
 *
 * Name      : Controller_Update
 * Module    : misc
 * Signature : void Controller_Update(uint32_t *parameter1,uint32_t parameter2)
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

void Controller_Update(uint32_t *parameter1,uint32_t parameter2)
{
  uint32_t unsignedValue1;
  int16_t *shortPointer2;
  int32_t integerValue3;

  parameter1[6] = parameter1[7];
  if ((CodePointer *)*parameter1 != (CodePointer *)0x0) {
    (*(CodePointer *)*parameter1)(parameter1,parameter2);
  }
  unsignedValue1 = parameter1[7];
  integerValue3 = 0;
  parameter1[5] = ~parameter1[6] & unsignedValue1;
  shortPointer2 = (int16_t *)(parameter1 + 8);
  do {
    if ((unsignedValue1 & 1 << ((uint8_t)integerValue3 & 0x1f)) == 0) {
      *shortPointer2 = 0;
    }
    else {
      *shortPointer2 = *shortPointer2 + 1;
    }
    integerValue3 = integerValue3 + 1;
    shortPointer2 = shortPointer2 + 1;
  } while (integerValue3 < 0x20);
  return;
}
