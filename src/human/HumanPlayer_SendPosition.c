/*
 * Project I.G.I. (2000) - decompiled function 00410F70
 *
 * Name      : HumanPlayer_SendPosition
 * Module    : human
 * Signature : void HumanPlayer_SendPosition(int32_t parameter1)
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

void HumanPlayer_SendPosition(int32_t parameter1)
{
  uint16_t unsignedValue1;
  CodePointer *codePointer2;
  char characterValue3;
  int32_t *pointerValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  uint32_t *unsignedPointer8;
  int32_t integerValue9;
  uint32_t *unsignedPointer10;
  int32_t localValue_20 [2];
  uint32_t localValue_18 [6];

  characterValue3 = Human_IsDead(parameter1);
  if (characterValue3 == '\0') {
    localValue_20[0] = parameter1;
    unsignedPointer8 = (uint32_t *)(parameter1 + 0x20);
    unsignedPointer10 = localValue_18;
    for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
      *unsignedPointer10 = *unsignedPointer8;
      unsignedPointer8 = unsignedPointer8 + 1;
      unsignedPointer10 = unsignedPointer10 + 1;
    }
    integerValue7 = 0;
    pointerValue4 = (int32_t *)Game_GetTaskList2();
    if (0 < *pointerValue4) {
      integerValue9 = 8;
      do {
        integerValue5 = Game_GetTaskList2();
        unsignedValue1 = *(uint16_t *)(*(int32_t *)(integerValue5 + integerValue9) + 0x1c);
        unsignedValue6 = Game_GetEvent1();
        codePointer2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)unsignedValue1 + (unsignedValue6 & 0xff) * 0x180];
        integerValue5 = Game_GetTaskList2(localValue_20);
        (*codePointer2)(*(uint32_t *)(integerValue5 + integerValue9));
        integerValue7 = integerValue7 + 1;
        integerValue9 = integerValue9 + 4;
        pointerValue4 = (int32_t *)Game_GetTaskList2();
      } while (integerValue7 < *pointerValue4);
    }
  }
  return;
}
