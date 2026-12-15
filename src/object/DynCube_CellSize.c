/*
 * Project I.G.I. (2000) - decompiled function 004C67E0
 *
 * Name      : DynCube_CellSize
 * Module    : object
 * Signature : uint32_t DynCube_CellSize(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4,uint32_t parameter5,uint32_t parameter6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t DynCube_CellSize(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4,uint32_t parameter5,uint32_t parameter6)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;

  unsignedValue2 = parameter1 ^ parameter4 | parameter2 ^ parameter5 | parameter3 ^ parameter6;
  if (unsignedValue2 == 0) {
    return 0x2000;
  }
  integerValue1 = 0x1f;
  if (unsignedValue2 != 0) {
    for (; unsignedValue2 >> integerValue1 == 0; integerValue1 = integerValue1 + -1) {
    }
  }
  unsignedValue2 = 1 << ((uint8_t)integerValue1 & 0x1f);
  if (unsignedValue2 < 0x2000) {
    return 0x2000;
  }
  if (0x40000000 < unsignedValue2) {
    unsignedValue2 = 0x40000000;
  }
  return unsignedValue2;
}
