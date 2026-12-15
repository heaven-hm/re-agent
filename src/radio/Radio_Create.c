/*
 * Project I.G.I. (2000) - decompiled function 0043AF20
 *
 * Name      : Radio_Create
 * Module    : radio
 * Signature : uint32_t Radio_Create(int32_t arg1, uint32_t arg2)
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

uint32_t Radio_Create(int32_t arg1, uint32_t arg2)
{
  uint32_t uVal1;
  uint8_t * uPtr2;
  int32_t iVal3;

  uVal1 = ExplodeObject_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[uVal1 & 0xffff])(arg1,arg2);
  *(uint32_t *)(arg1 + 0x238) = 0;
  *(uint32_t *)(arg1 + 0x23c) = 0;
  *(uint8_t *)(arg1 + 0x240) = 0;
  *(uint8_t *)(arg1 + 0x241) = 0;
  VarString_Init(arg1 + 0x244);
  uPtr2 = (uint8_t *)(arg1 + 0x294);
  iVal3 = 4;
  do {
    *uPtr2 = 0;
    uPtr2 = uPtr2 + 0x10;
    iVal3 = iVal3 + -1;
  } while (iVal3 != 0);
  *(uint8_t *)(arg1 + 0x2d4) = 0;
  return;
}
