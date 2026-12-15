/*
 * Project I.G.I. (2000) - decompiled function 00506F60
 *
 * Name      : HeightMap_Leave
 * Module    : world
 * Signature : void HeightMap_Leave(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void HeightMap_Leave(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;

  if (*(int32_t *)(parameter1 + 0xe8) != 0) {
    globalData_00ba2058 = 0;
    integerValue1 = globalData_00b97df4 + -1;
    integerValue2 = globalData_00b97df4 + -2;
    globalData_00b97df4 = integerValue1;
    if (-1 < integerValue2) {
      globalData_00ba2058 = *(uint32_t *)(&globalData_00b97d40 + integerValue2 * 4);
    }
  }
  return;
}
