/*
 * Project I.G.I. (2000) - decompiled function 0052D630
 *
 * Name      : DateTime_Compare
 * Module    : datetime
 * Signature : int DateTime_Compare(const DateTime * dateTime, const DateTime * dateTime2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "datetime.h"

int DateTime_Compare(const DateTime * dateTime, const DateTime * dateTime2)
{
  uint32_t valueA = (uint32_t)igi_guest_addr((const void *)(dateTime));
  uint32_t valueB = (uint32_t)igi_guest_addr((const void *)(dateTime2));
  uint8_t byteValue1;
  uint8_t * bytePtr2;
  uint8_t * bytePtr3;
  bool byteValue4;
  uint8_t localVar_200 [256];
  uint8_t localVar_100 [256];

  DateTime_Format((const DateTime *)(uintptr_t)(valueA), (char *)(uintptr_t)(localVar_100), (int)(0x100), (int)(1), (int)(1), (int)(1));
  DateTime_Format((const DateTime *)(uintptr_t)(valueB), (char *)(uintptr_t)(localVar_200), (int)(0x100), (int)(1), (int)(1), (int)(1));
  bytePtr3 = localVar_200;
  bytePtr2 = localVar_100;
  while( true ) {
    byteValue1 = *bytePtr2;
    byteValue4 = byteValue1 < *bytePtr3;
    if (byteValue1 != *bytePtr3) break;
    if (byteValue1 == 0) {
      return (int)(0);
    }
    byteValue1 = bytePtr2[1];
    byteValue4 = byteValue1 < bytePtr3[1];
    if (byteValue1 != bytePtr3[1]) break;
    bytePtr2 = bytePtr2 + 2;
    bytePtr3 = bytePtr3 + 2;
    if (byteValue1 == 0) {
      return (int)(0);
    }
  }
  return (int)((1 - (uint32_t)byteValue4) - (uint32_t)(byteValue4 != 0));

}
