/*
 * Project I.G.I. (2000) - decompiled function 004F8040
 *
 * Name      : RainObj_AllocDrops
 * Module    : fx
 * Signature : void RainObj_AllocDrops(int32_t parameter1)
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

void RainObj_AllocDrops(int32_t parameter1)
{
  char characterValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t *pointerValue4;
  int32_t integerValue5;

  characterValue1 = Mem_GetMode();
  if (characterValue1 == '\0') {
    Mem_SetDefaultMode();
  }
  unsignedValue2 = Mem_Alloc(800,4);
  *(uint32_t *)(parameter1 + 0x2b48) = unsignedValue2;
  if (characterValue1 == '\0') {
    Mem_ClearMode();
  }
  integerValue3 = 0;
  pointerValue4 = (int32_t *)(parameter1 + 0x2b4c);
  do {
    integerValue5 = *(int32_t *)(parameter1 + 0x2b48) + integerValue3;
    integerValue3 = integerValue3 + 0x28;
    *pointerValue4 = integerValue5;
    pointerValue4 = pointerValue4 + 1;
  } while (integerValue3 < 800);
  globalData_00a76c9c = globalData_00a76c9c + 800;
  return;
}
