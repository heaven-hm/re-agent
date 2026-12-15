/*
 * Project I.G.I. (2000) - decompiled function 00489560
 *
 * Name      : AIDetection_Init
 * Module    : ai
 * Signature : void AIDetection_Init(void)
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

void AIDetection_Init(void)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;

  _globalData_005c8b0c = 0;
  _globalData_005c8b10 = 0;
  _globalData_005c8b14 = 0;
  globalData_005c8ac0 = QTaskList_New(0xc0);
  unsignedPointer2 = (uint32_t *)&globalData_005c8ac4;
  for (integerValue1 = 0x10; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *unsignedPointer2 = 0x1810181;
    unsignedPointer2 = unsignedPointer2 + 1;
  }
  globalData_0054127c = QTask_UnableToAllocateEven(0);
  globalData_0054127d = QTask_UnableToAllocateEven(0);
  globalData_0054127e = QTask_UnableToAllocateEven(0);
  return;
}
