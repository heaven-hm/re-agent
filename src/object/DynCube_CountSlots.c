/*
 * Project I.G.I. (2000) - decompiled function 004CE530
 *
 * Name      : DynCube_CountSlots
 * Module    : object
 * Signature : void DynCube_CountSlots(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void DynCube_CountSlots(int32_t parameter1,int32_t parameter2)
{
  int16_t *shortPointer1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t *pointerValue4;
  int32_t integerValue5;
  int32_t integerValue6;

  pointerValue4 = (int32_t *)(parameter2 + 0xc);
  integerValue6 = 8;
  do {
    if (*pointerValue4 != 0) {
      DynCube_CountSlots(parameter1,*pointerValue4);
    }
    pointerValue4 = pointerValue4 + 1;
    integerValue6 = integerValue6 + -1;
  } while (integerValue6 != 0);
  for (integerValue6 = *(int32_t *)(parameter2 + 0x2c); integerValue6 != 0; integerValue6 = *(int32_t *)(integerValue6 + 0x58)) {
    integerValue2 = 0;
    integerValue5 = 0;
    integerValue3 = 0xfe;
    do {
      shortPointer1 = (int16_t *)(parameter1 + 0x118 + (integerValue2 + *(int32_t *)(parameter2 + 0x34) * 0xfe) * 2);
      *shortPointer1 = *shortPointer1 + (uint16_t)((&globalData_00a96ae0)[(uint32_t)*(uint16_t *)(integerValue6 + 0x1c) + integerValue5] != 0);
      integerValue2 = integerValue2 + 1;
      integerValue5 = integerValue5 + 0x180;
      integerValue3 = integerValue3 + -1;
    } while (integerValue3 != 0);
  }
  return;
}
