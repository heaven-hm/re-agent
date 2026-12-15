/*
 * Project I.G.I. (2000) - decompiled function 00491980
 *
 * Name      : Display_FindModes
 * Module    : display
 * Signature : int32_t Display_FindModes(int32_t parameter1,uint8_t parameter2,CodePointer *parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

int32_t Display_FindModes(int32_t parameter1,uint8_t parameter2,CodePointer *parameter3)
{
  bool byteValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t *pointerValue4;
  int32_t localValue_4;

  integerValue2 = 0;
  integerValue3 = 0;
  localValue_4 = 0;
  if (globalData_00c10384 < 1) {
    return 0;
  }
  pointerValue4 = &globalData_00bcae28;
  do {
    byteValue1 = true;
    if (parameter1 == 0) {
label_004919ec:
      if (parameter3 != (CodePointer *)0x0) {
        (*parameter3)(pointerValue4 + -2);
        integerValue2 = localValue_4;
      }
      integerValue2 = integerValue2 + 1;
      localValue_4 = integerValue2;
    }
    else {
      if (((parameter2 & 1) != 0) && (*(int32_t *)(parameter1 + 4) != pointerValue4[-1])) {
        byteValue1 = false;
      }
      if (((parameter2 & 2) != 0) && (*(int32_t *)(parameter1 + 8) != *pointerValue4)) {
        byteValue1 = false;
      }
      if (((parameter2 & 4) != 0) && (*(int32_t *)(parameter1 + 0x10) != pointerValue4[2])) {
        byteValue1 = false;
      }
      if ((((parameter2 & 8) == 0) || (*(int32_t *)(parameter1 + 0x18) == pointerValue4[4])) && (byteValue1))
      goto label_004919ec;
    }
    integerValue3 = integerValue3 + 1;
    pointerValue4 = pointerValue4 + 0x47;
    if (globalData_00c10384 <= integerValue3) {
      return integerValue2;
    }
  } while( true );
}
