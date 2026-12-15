/*
 * Project I.G.I. (2000) - decompiled function 004896C0
 *
 * Name      : AIDetector_Init
 * Module    : ai
 * Signature : void AIDetector_Init(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, int32_t parameter5,int32_t parameter6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIDetector_Init(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, int32_t parameter5,int32_t parameter6)
{
  uint8_t *unsignedPointer1;
  int32_t integerValue2;

  *parameter1 = parameter2;
  parameter1[4] = parameter3;
  parameter1[5] = parameter4;
  parameter1[3] = globalData_005c8b08;
  globalData_005c8b08 = globalData_005c8b08 + 1 & 0x80000003;
  if ((int32_t)globalData_005c8b08 < 0) {
    globalData_005c8b08 = (globalData_005c8b08 - 1 | 0xfffffffc) + 1;
  }
  parameter1[7] = 0;
  parameter1[10] = 0;
  parameter1[1] = (int32_t)(parameter5 + (parameter5 >> 0x1f & 3U)) >> 2;
  parameter1[2] = (int32_t)(parameter6 + (parameter6 >> 0x1f & 3U)) >> 2;
  parameter1[6] = parameter1 + 7;
  parameter1[8] = parameter1 + 6;
  parameter1[0xb] = parameter1 + 9;
  parameter1[9] = parameter1 + 10;
  unsignedPointer1 = (uint8_t *)((int32_t)parameter1 + 0x5a);
  integerValue2 = 0xc0;
  do {
    *unsignedPointer1 = 0;
    unsignedPointer1 = unsignedPointer1 + 0x30;
    integerValue2 = integerValue2 + -1;
  } while (integerValue2 != 0);
  return;
}
