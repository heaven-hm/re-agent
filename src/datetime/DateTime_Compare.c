/*
 * Project I.G.I. (2000) - decompiled function 0052D630
 *
 * Name      : DateTime_Compare
 * Module    : datetime
 * Signature : int32_t DateTime_Compare(uint32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "datetime.h"

int32_t DateTime_Compare(uint32_t parameter1,uint32_t parameter2)
{
  uint8_t byteValue1;
  uint8_t *bytePointer2;
  uint8_t *bytePointer3;
  bool byteValue4;
  uint8_t localValue_200 [256];
  uint8_t localValue_100 [256];

  DateTime_Format(parameter1,localValue_100,0x100,1,1,1);
  DateTime_Format(parameter2,localValue_200,0x100,1,1,1);
  bytePointer3 = localValue_200;
  bytePointer2 = localValue_100;
  while( true ) {
    byteValue1 = *bytePointer2;
    byteValue4 = byteValue1 < *bytePointer3;
    if (byteValue1 != *bytePointer3) break;
    if (byteValue1 == 0) {
      return 0;
    }
    byteValue1 = bytePointer2[1];
    byteValue4 = byteValue1 < bytePointer3[1];
    if (byteValue1 != bytePointer3[1]) break;
    bytePointer2 = bytePointer2 + 2;
    bytePointer3 = bytePointer3 + 2;
    if (byteValue1 == 0) {
      return 0;
    }
  }
  return (1 - (uint32_t)byteValue4) - (uint32_t)(byteValue4 != 0);
}
