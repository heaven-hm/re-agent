/*
 * Project I.G.I. (2000) - decompiled function 0043AF20
 *
 * Name      : Radio_Create
 * Module    : radio
 * Signature : void Radio_Create(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "radio.h"

void Radio_Create(int32_t parameter1,uint32_t parameter2)
{
  uint32_t unsignedValue1;
  uint8_t *unsignedPointer2;
  int32_t integerValue3;

  unsignedValue1 = ExplodeObject_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[unsignedValue1 & 0xffff])(parameter1,parameter2);
  *(uint32_t *)(parameter1 + 0x238) = 0;
  *(uint32_t *)(parameter1 + 0x23c) = 0;
  *(uint8_t *)(parameter1 + 0x240) = 0;
  *(uint8_t *)(parameter1 + 0x241) = 0;
  VarString_Init(parameter1 + 0x244);
  unsignedPointer2 = (uint8_t *)(parameter1 + 0x294);
  integerValue3 = 4;
  do {
    *unsignedPointer2 = 0;
    unsignedPointer2 = unsignedPointer2 + 0x10;
    integerValue3 = integerValue3 + -1;
  } while (integerValue3 != 0);
  *(uint8_t *)(parameter1 + 0x2d4) = 0;
  return;
}
