/*
 * Project I.G.I. (2000) - decompiled function 00532030
 *
 * Name      : TransparencyList_Draw
 * Module    : transparencylist
 * Signature : void TransparencyList_Draw(int32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "transparencylist.h"

void TransparencyList_Draw(int32_t *parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t localValue_4;

  localValue_4 = *(int32_t *)(*(int32_t *)((int32_t)parameter1 + 0xc) + 0x6c);
  integerValue4 = *(int32_t *)(*(int32_t *)((int32_t)parameter1 + 0xc) + 0x78);
  crt_qsort(integerValue4,localValue_4,8,TransparencyList_Compare);
  if (localValue_4 < 1) {
    _globalData_00a84620 = 0;
    return;
  }
  parameter1 = (int32_t *)(integerValue4 + 4);
  do {
    integerValue4 = *parameter1;
    integerValue3 = *(int32_t *)(integerValue4 + 4);
    integerValue1 = *(int32_t *)(integerValue4 + 0x18);
    unsignedValue2 = *(uint32_t *)(integerValue4 + 0x1c);
    integerValue4 = integerValue4 + 0x20;
    if (0 < integerValue3) {
      do {
        (**(CodePointer **)(*globalData_005ca114 + 100))(globalData_005ca114,4,unsignedValue2,integerValue4,3,0);
        integerValue4 = integerValue4 + integerValue1 * 3;
        integerValue3 = integerValue3 + -1;
      } while (integerValue3 != 0);
    }
    parameter1 = parameter1 + 2;
    localValue_4 = localValue_4 + -1;
  } while (localValue_4 != 0);
  _globalData_00a84620 = 0;
  return;
}
