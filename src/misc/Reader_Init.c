/*
 * Project I.G.I. (2000) - decompiled function 004BEF60
 *
 * Name      : Reader_Init
 * Module    : misc
 * Signature : uint32_t * Reader_Init(uint32_t * param1, uint32_t param2, uint32_t param3, uint32_t param4)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t * Reader_Init(uint32_t * param1, uint32_t param2, uint32_t param3, uint32_t param4)
{
  uint32_t * alloc;
  uint32_t uintValue2;
  uint32_t uintValue3;

  alloc = (uint32_t *)Mem_Alloc(globalData_00a969c4,4);
  param1[1] = alloc;
  uintValue3 = globalData_00a969c4;
  for (uintValue2 = globalData_00a969c4 >> 2; uintValue2 != 0; uintValue2 = uintValue2 - 1) {
    *alloc = 0;
    alloc = alloc + 1;
  }
  for (uintValue3 = uintValue3 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
    *(uint8_t *)alloc = 0;
    alloc = (uint32_t *)((int32_t)alloc + 1);
  }
  param1[7] = param2;
  param1[4] = param3;
  *param1 = param1[1];
  param1[2] = 0;
  param1[3] = 0;
  param1[5] = 0;
  param1[6] = param4;
  return param1;
}
