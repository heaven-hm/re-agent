/*
 * Project I.G.I. (2000) - decompiled function 0047F1B0
 *
 * Name      : ExplosionSmoke_New
 * Module    : fx
 * Signature : void ExplosionSmoke_New(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void ExplosionSmoke_New(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;

  unsignedValue1 = Script_FormatString(globalData_005c115c,0);
  integerValue2 = Object_Create(unsignedValue1);
  unsignedPointer4 = (uint32_t *)(integerValue2 + 0x28);
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer4 = *parameter1;
    parameter1 = parameter1 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  *(uint32_t *)(integerValue2 + 0x20) = parameter3;
  *(uint32_t *)(integerValue2 + 0x24) = parameter3;
  *(uint32_t *)(integerValue2 + 0x44) = 0;
  *(uint32_t *)(integerValue2 + 0x40) = parameter2;
  return;
}
