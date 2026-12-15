/*
 * Project I.G.I. (2000) - decompiled function 0052D630
 *
 * Name      : DateTime_Compare
 * Module    : datetime
 * Signature : int32_t DateTime_Compare(uint32_t valueA, uint32_t valueB)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "datetime.h"

int32_t DateTime_Compare(uint32_t valueA, uint32_t valueB)
{
  uint8_t byteValue1;
  uint8_t * bytePtr2;
  uint8_t * bytePtr3;
  bool byteValue4;
  uint8_t localVar_200 [256];
  uint8_t localVar_100 [256];

  DateTime_Format(valueA,localVar_100,0x100,1,1,1);
  DateTime_Format(valueB,localVar_200,0x100,1,1,1);
  bytePtr3 = localVar_200;
  bytePtr2 = localVar_100;
  while( true ) {
    byteValue1 = *bytePtr2;
    byteValue4 = byteValue1 < *bytePtr3;
    if (byteValue1 != *bytePtr3) break;
    if (byteValue1 == 0) {
      return 0;
    }
    byteValue1 = bytePtr2[1];
    byteValue4 = byteValue1 < bytePtr3[1];
    if (byteValue1 != bytePtr3[1]) break;
    bytePtr2 = bytePtr2 + 2;
    bytePtr3 = bytePtr3 + 2;
    if (byteValue1 == 0) {
      return 0;
    }
  }
  return (1 - (uint32_t)byteValue4) - (uint32_t)(byteValue4 != 0);
}
