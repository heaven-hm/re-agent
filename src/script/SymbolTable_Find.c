/*
 * Project I.G.I. (2000) - decompiled function 004C04B0
 *
 * Name      : SymbolTable_Find
 * Module    : script
 * Signature : uint32_t SymbolTable_Find(int32_t *parameter1,uint32_t *parameter2,uint8_t *parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t SymbolTable_Find(int32_t *parameter1,uint32_t *parameter2,uint8_t *parameter3)
{
  uint8_t byteValue1;
  uint32_t *unsignedPointer2;
  uint32_t *unsignedPointer3;
  int32_t integerValue4;
  uint8_t *bytePointer5;
  uint8_t *bytePointer6;
  bool byteValue7;

  integerValue4 = SymbolTable_Hash(parameter3,parameter1[1]);
  unsignedPointer2 = *(uint32_t **)(*parameter1 + integerValue4 * 0xc);
  unsignedPointer3 = (uint32_t *)*unsignedPointer2;
  do {
    if (unsignedPointer3 == (uint32_t *)0x0) {
      *parameter2 = 0;
      return 0;
    }
    bytePointer6 = (uint8_t *)unsignedPointer2[2];
    bytePointer5 = parameter3;
    do {
      byteValue1 = *bytePointer5;
      byteValue7 = byteValue1 < *bytePointer6;
      if (byteValue1 != *bytePointer6) {
label_004c0501:
        integerValue4 = (1 - (uint32_t)byteValue7) - (uint32_t)(byteValue7 != 0);
        goto label_004c0506;
      }
      if (byteValue1 == 0) break;
      byteValue1 = bytePointer5[1];
      byteValue7 = byteValue1 < bytePointer6[1];
      if (byteValue1 != bytePointer6[1]) goto label_004c0501;
      bytePointer5 = bytePointer5 + 2;
      bytePointer6 = bytePointer6 + 2;
    } while (byteValue1 != 0);
    integerValue4 = 0;
label_004c0506:
    if (integerValue4 == 0) {
      *parameter2 = unsignedPointer2;
      return 1;
    }
    unsignedPointer2 = unsignedPointer3;
    unsignedPointer3 = (uint32_t *)*unsignedPointer3;
  } while( true );
}
