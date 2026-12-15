/*
 * Project I.G.I. (2000) - decompiled function 0052D630
 *
 * Name      : DateTime_Compare
 * Module    : datetime
 * Signature : int32_t DateTime_Compare(uint32_t arg1, uint32_t arg2)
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

int32_t DateTime_Compare(uint32_t arg1, uint32_t arg2)
{
  uint8_t bVal1;
  uint8_t * bPtr2;
  uint8_t * bPtr3;
  bool bVal4;
  uint8_t local_200 [256];
  uint8_t local_100 [256];

  DateTime_Format(arg1,local_100,0x100,1,1,1);
  DateTime_Format(arg2,local_200,0x100,1,1,1);
  bPtr3 = local_200;
  bPtr2 = local_100;
  while( true ) {
    bVal1 = *bPtr2;
    bVal4 = bVal1 < *bPtr3;
    if (bVal1 != *bPtr3) break;
    if (bVal1 == 0) {
      return 0;
    }
    bVal1 = bPtr2[1];
    bVal4 = bVal1 < bPtr3[1];
    if (bVal1 != bPtr3[1]) break;
    bPtr2 = bPtr2 + 2;
    bPtr3 = bPtr3 + 2;
    if (bVal1 == 0) {
      return 0;
    }
  }
  return (1 - (uint32_t)bVal4) - (uint32_t)(bVal4 != 0);
}
