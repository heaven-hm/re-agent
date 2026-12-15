/*
 * Project I.G.I. (2000) - decompiled function 00463080
 *
 * Name      : Human_SendPosition
 * Module    : human
 * Signature : void Human_SendPosition(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_SendPosition(int32_t parameter1)
{
  uint16_t unsignedValue1;
  uint32_t unsignedValue2;
  CodePointer *codePointer3;
  int32_t *pointerValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  uint32_t *unsignedPointer8;
  int32_t integerValue9;
  uint32_t *unsignedPointer10;
  int32_t localValue_28 [2];
  uint32_t localValue_20 [6];
  uint32_t localValue_8;

  localValue_28[0] = parameter1;
  unsignedValue2 = *(uint32_t *)(parameter1 + 0xa0);
  unsignedPointer8 = (uint32_t *)(parameter1 + 0x20);
  unsignedPointer10 = localValue_20;
  for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
    *unsignedPointer10 = *unsignedPointer8;
    unsignedPointer8 = unsignedPointer8 + 1;
    unsignedPointer10 = unsignedPointer10 + 1;
  }
  integerValue7 = 0;
  localValue_8 = unsignedValue2;
  pointerValue4 = (int32_t *)Game_GetTaskList1();
  if (0 < *pointerValue4) {
    integerValue9 = 8;
    do {
      integerValue5 = Game_GetTaskList1();
      unsignedValue1 = *(uint16_t *)(*(int32_t *)(integerValue5 + integerValue9) + 0x1c);
      unsignedValue6 = Game_GetEvent0();
      codePointer3 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)unsignedValue1 + (unsignedValue6 & 0xff) * 0x180];
      integerValue5 = Game_GetTaskList1(localValue_28);
      (*codePointer3)(*(uint32_t *)(integerValue5 + integerValue9));
      integerValue7 = integerValue7 + 1;
      integerValue9 = integerValue9 + 4;
      pointerValue4 = (int32_t *)Game_GetTaskList1();
    } while (integerValue7 < *pointerValue4);
  }
  return;
}
