/*
 * Project I.G.I. (2000) - decompiled function 00491980
 *
 * Name      : Display_FindModes
 * Module    : display
 * Signature : int32_t Display_FindModes(int32_t param1, uint32_t param2, CodePointer * param3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

int32_t Display_FindModes(int32_t param1, uint32_t param2, CodePointer * param3)
{
  bool byteValue1;
  int32_t intValue2;
  int32_t intValue3;
  int32_t * ptrVal4;
  int32_t localVar_4;

  intValue2 = 0;
  intValue3 = 0;
  localVar_4 = 0;
  if (globalData_00c10384 < 1) {
    return 0;
  }
  ptrVal4 = &globalData_00bcae28;
  do {
    byteValue1 = true;
    if (param1 == 0) {
label_004919ec:
      if (param3 != (CodePointer *)0x0) {
        (*param3)(ptrVal4 + -2);
        intValue2 = localVar_4;
      }
      intValue2 = intValue2 + 1;
      localVar_4 = intValue2;
    }
    else {
      if (((param2 & 1) != 0) && (*(int32_t *)(param1 + 4) != ptrVal4[-1])) {
        byteValue1 = false;
      }
      if (((param2 & 2) != 0) && (*(int32_t *)(param1 + 8) != *ptrVal4)) {
        byteValue1 = false;
      }
      if (((param2 & 4) != 0) && (*(int32_t *)(param1 + 0x10) != ptrVal4[2])) {
        byteValue1 = false;
      }
      if ((((param2 & 8) == 0) || (*(int32_t *)(param1 + 0x18) == ptrVal4[4])) && (byteValue1))
      goto label_004919ec;
    }
    intValue3 = intValue3 + 1;
    ptrVal4 = ptrVal4 + 0x47;
    if (globalData_00c10384 <= intValue3) {
      return intValue2;
    }
  } while( true );
}
