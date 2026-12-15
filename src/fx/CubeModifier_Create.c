/*
 * Project I.G.I. (2000) - decompiled function 0052B320
 *
 * Name      : CubeModifier_Create
 * Module    : fx
 * Signature : void CubeModifier_Create(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void CubeModifier_Create(int32_t parameter1)
{
  int32_t *pointerValue1;
  uint32_t unsignedValue2;
  uint32_t *unsignedPointer3;
  int32_t integerValue4;

  unsignedValue2 = globalData_00a44344;
  *(uint32_t *)(parameter1 + 0x28) = 0;
  *(uint32_t *)(parameter1 + 0x30) = 0;
  *(uint32_t *)(parameter1 + 0x38) = 0;
  *(uint32_t *)(parameter1 + 0x40) = 0;
  *(uint32_t *)(parameter1 + 0x48) = 0;
  *(uint32_t *)(parameter1 + 0x50) = 0;
  *(uint32_t *)(parameter1 + 0x58) = 0;
  *(uint32_t *)(parameter1 + 0x60) = 0;
  *(uint32_t *)(parameter1 + 0x68) = 0;
  integerValue4 = 0;
  *(uint32_t *)(parameter1 + 0x20) = unsignedValue2;
  *(uint32_t *)(parameter1 + 0x2c) = 0;
  *(uint32_t *)(parameter1 + 0x34) = 0;
  *(uint32_t *)(parameter1 + 0x3c) = 0;
  *(uint32_t *)(parameter1 + 0x44) = 0;
  *(uint32_t *)(parameter1 + 0x4c) = 0;
  *(uint32_t *)(parameter1 + 0x54) = 0;
  *(uint32_t *)(parameter1 + 0x5c) = 0;
  *(uint32_t *)(parameter1 + 100) = 0;
  *(uint32_t *)(parameter1 + 0x6c) = 0;
  *(uint32_t *)(parameter1 + 0x70) = 10;
  Game_DataSymbolLoad(parameter1 + 0x74,&globalData_00567c74);
  if (globalData_00a843ac != 0) {
    unsignedPointer3 = &globalData_00a843ac;
    do {
      pointerValue1 = unsignedPointer3 + 1;
      unsignedPointer3 = unsignedPointer3 + 1;
      integerValue4 = integerValue4 + 1;
    } while (*pointerValue1 != 0);
  }
  (&globalData_00a843ac)[integerValue4] = parameter1;
  return;
}
