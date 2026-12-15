/*
 * Project I.G.I. (2000) - decompiled function 004201E0
 *
 * Name      : SlideBar_NewVertical
 * Module    : menu
 * Signature : void SlideBar_NewVertical(uint32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void SlideBar_NewVertical(uint32_t parameter1,uint32_t parameter2)
{
  uint16_t unsignedValue1;
  int32_t integerValue2;

  integerValue2 = Object_Create(parameter1,globalData_0053b6bc,parameter2);
  *(uint32_t *)(integerValue2 + 0x54) = igi_subpiece32((const void *)&(string_slidevert_0053b6f0), 0);
  *(uint32_t *)(integerValue2 + 0x58) = igi_subpiece32((const void *)&(string_slidevert_0053b6f0), 4);
  unsignedValue1 = igi_subpiece16((const void *)&(string_slidevert_0053b6f0), 8);
  *(uint8_t *)(integerValue2 + 0xb4) = 0;
  *(uint32_t *)(integerValue2 + 0xac) = 0x32;
  *(uint16_t *)(integerValue2 + 0x5c) = unsignedValue1;
  *(uint32_t *)(integerValue2 + 0x248) = 3;
  return;
}
