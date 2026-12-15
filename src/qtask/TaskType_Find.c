/*
 * Project I.G.I. (2000) - decompiled function 00401A70
 *
 * Name      : TaskType_Find
 * Module    : qtask
 * Signature : uint32_t TaskType_Find(uint8_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t TaskType_Find(uint8_t *parameter1)
{
  uint8_t byteValue1;
  uint8_t *bytePointer2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint8_t *bytePointer5;
  char *codePointer6;
  bool byteValue7;

  unsignedValue4 = 0;
  codePointer6 = &globalData_00af5f05;
  do {
    if (*codePointer6 != '\0') {
      bytePointer2 = (uint8_t *)TaskType_GetName(unsignedValue4);
      bytePointer5 = parameter1;
      do {
        byteValue1 = *bytePointer2;
        byteValue7 = byteValue1 < *bytePointer5;
        if (byteValue1 != *bytePointer5) {
label_00401ab3:
          integerValue3 = (1 - (uint32_t)byteValue7) - (uint32_t)(byteValue7 != 0);
          goto label_00401ab8;
        }
        if (byteValue1 == 0) break;
        byteValue1 = bytePointer2[1];
        byteValue7 = byteValue1 < bytePointer5[1];
        if (byteValue1 != bytePointer5[1]) goto label_00401ab3;
        bytePointer2 = bytePointer2 + 2;
        bytePointer5 = bytePointer5 + 2;
      } while (byteValue1 != 0);
      integerValue3 = 0;
label_00401ab8:
      if (integerValue3 == 0) {
        return unsignedValue4 & 0xffff;
      }
    }
    codePointer6 = codePointer6 + 0x30;
    unsignedValue4 = unsignedValue4 + 1;
    if (0xafa704 < (int32_t)codePointer6) {
      Error_Show(string_QTask_type_s_not_defined_005361e4,parameter1);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
  } while( true );
}
