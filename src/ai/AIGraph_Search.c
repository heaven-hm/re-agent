/*
 * Project I.G.I. (2000) - decompiled function 0048E300
 *
 * Name      : AIGraph_Search
 * Module    : ai
 * Signature : uint32_t AIGraph_Search(uint8_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIGraph_Search(uint8_t parameter1)
{
  char characterValue1;
  int32_t integerValue2;
  int32_t *pointerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  int32_t *pointerValue7;
  int32_t *pointerValue8;
  uint32_t *unsignedPointer9;
  int32_t integerValue10;
  int32_t *inputRegister;
  int32_t inputRegister;
  CodePointer *inputRegister;
  int32_t aiStack_7ffffffc [536870907];

  Unresolved_004A54A0();
  pointerValue7 = (int32_t *)((int32_t)register0x00000010 + 0x404);
  integerValue10 = 0;
  if ((inputRegister != (int32_t *)0x0) && (inputRegister != (CodePointer *)0x0)) {
    integerValue2 = *inputRegister;
    integerValue6 = 1;
    unsignedPointer9 = (uint32_t *)register0x00000010;
    for (integerValue4 = 0x100; unsignedPointer9 = unsignedPointer9 + 1, integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *unsignedPointer9 = 0;
    }
    (&parameter1)[integerValue2] = 1;
    while (integerValue2 != -1) {
      integerValue2 = Graph_GetNode();
      characterValue1 = (*inputRegister)();
      if (characterValue1 != '\0') {
        return 1;
      }
      integerValue4 = 0;
      pointerValue3 = (int32_t *)((int32_t)register0x00000010 + integerValue6 * 4 + 0x404);
      pointerValue8 = (int32_t *)(integerValue2 + 0x13c);
      do {
        if (inputRegister <= integerValue10) break;
        integerValue2 = *pointerValue8;
        if (integerValue2 != 0) {
          integerValue5 = *(int32_t *)(integerValue2 + 8);
          if (*pointerValue7 == integerValue5) {
            integerValue5 = *(int32_t *)(integerValue2 + 0xc);
          }
          if ((&parameter1)[integerValue5] == '\0') {
            (&parameter1)[integerValue5] = 1;
            *pointerValue3 = integerValue5;
            integerValue6 = integerValue6 + 1;
            pointerValue3 = pointerValue3 + 1;
            integerValue10 = integerValue10 + 1;
            *pointerValue3 = -1;
          }
        }
        integerValue4 = integerValue4 + 1;
        pointerValue8 = pointerValue8 + 1;
      } while (integerValue4 < 0x40);
      pointerValue3 = pointerValue7 + 1;
      pointerValue7 = pointerValue7 + 1;
      integerValue2 = *pointerValue3;
    }
  }
  return 0;
}
