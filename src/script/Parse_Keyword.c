/*
 * Project I.G.I. (2000) - decompiled function 004BF3A0
 *
 * Name      : Parse_Keyword
 * Module    : script
 * Signature : int32_t Parse_Keyword(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

int32_t Parse_Keyword(int32_t arg1)
{
  uint8_t bVal1;
  uint8_t * bPtr2;
  int32_t iVal3;
  uint8_t * bPtr4;
  uint8_t * bPtr5;
  char * cPtr6;
  bool bVal7;

  bPtr4 = *(uint8_t **)(arg1 + 0x1c);
  bPtr5 = &globalData_00547df0;
  bPtr2 = bPtr4;
  do {
    bVal1 = *bPtr2;
    bVal7 = bVal1 < *bPtr5;
    if (bVal1 != *bPtr5) {
label_004bf3d9:
      iVal3 = (1 - (uint32_t)bVal7) - (uint32_t)(bVal7 != 0);
      goto label_004bf3de;
    }
    if (bVal1 == 0) break;
    bVal1 = bPtr2[1];
    bVal7 = bVal1 < bPtr5[1];
    if (bVal1 != bPtr5[1]) goto label_004bf3d9;
    bPtr2 = bPtr2 + 2;
    bPtr5 = bPtr5 + 2;
  } while (bVal1 != 0);
  iVal3 = 0;
label_004bf3de:
  if (iVal3 == 0) {
    return 1;
  }
  bPtr5 = &globalData_00547dec;
  bPtr2 = bPtr4;
  do {
    bVal1 = *bPtr2;
    bVal7 = bVal1 < *bPtr5;
    if (bVal1 != *bPtr5) {
label_004bf41a:
      iVal3 = (1 - (uint32_t)bVal7) - (uint32_t)(bVal7 != 0);
      goto label_004bf41f;
    }
    if (bVal1 == 0) break;
    bVal1 = bPtr2[1];
    bVal7 = bVal1 < bPtr5[1];
    if (bVal1 != bPtr5[1]) goto label_004bf41a;
    bPtr2 = bPtr2 + 2;
    bPtr5 = bPtr5 + 2;
  } while (bVal1 != 0);
  iVal3 = 0;
label_004bf41f:
  if (iVal3 == 0) {
    return 2;
  }
  bPtr5 = &globalData_00547de8;
  bPtr2 = bPtr4;
  do {
    bVal1 = *bPtr2;
    bVal7 = bVal1 < *bPtr5;
    if (bVal1 != *bPtr5) {
label_004bf45b:
      iVal3 = (1 - (uint32_t)bVal7) - (uint32_t)(bVal7 != 0);
      goto label_004bf460;
    }
    if (bVal1 == 0) break;
    bVal1 = bPtr2[1];
    bVal7 = bVal1 < bPtr5[1];
    if (bVal1 != bPtr5[1]) goto label_004bf45b;
    bPtr2 = bPtr2 + 2;
    bPtr5 = bPtr5 + 2;
  } while (bVal1 != 0);
  iVal3 = 0;
label_004bf460:
  if (iVal3 == 0) {
    return 3;
  }
  bPtr5 = &globalData_00547de0;
  bPtr2 = bPtr4;
  do {
    bVal1 = *bPtr2;
    bVal7 = bVal1 < *bPtr5;
    if (bVal1 != *bPtr5) {
label_004bf49c:
      iVal3 = (1 - (uint32_t)bVal7) - (uint32_t)(bVal7 != 0);
      goto label_004bf4a1;
    }
    if (bVal1 == 0) break;
    bVal1 = bPtr2[1];
    bVal7 = bVal1 < bPtr5[1];
    if (bVal1 != bPtr5[1]) goto label_004bf49c;
    bPtr2 = bPtr2 + 2;
    bPtr5 = bPtr5 + 2;
  } while (bVal1 != 0);
  iVal3 = 0;
label_004bf4a1:
  if (iVal3 == 0) {
    return 4;
  }
  bPtr5 = &globalData_00547ddc;
  bPtr2 = bPtr4;
  do {
    bVal1 = *bPtr2;
    bVal7 = bVal1 < *bPtr5;
    if (bVal1 != *bPtr5) {
label_004bf4dd:
      iVal3 = (1 - (uint32_t)bVal7) - (uint32_t)(bVal7 != 0);
      goto label_004bf4e2;
    }
    if (bVal1 == 0) break;
    bVal1 = bPtr2[1];
    bVal7 = bVal1 < bPtr5[1];
    if (bVal1 != bPtr5[1]) goto label_004bf4dd;
    bPtr2 = bPtr2 + 2;
    bPtr5 = bPtr5 + 2;
  } while (bVal1 != 0);
  iVal3 = 0;
label_004bf4e2:
  if (iVal3 == 0) {
    return 5;
  }
  cPtr6 = string_while_00547dd4;
  bPtr2 = bPtr4;
  do {
    bVal1 = *bPtr2;
    bVal7 = bVal1 < (uint8_t)*cPtr6;
    if (bVal1 != *cPtr6) {
label_004bf51e:
      iVal3 = (1 - (uint32_t)bVal7) - (uint32_t)(bVal7 != 0);
      goto label_004bf523;
    }
    if (bVal1 == 0) break;
    bVal1 = bPtr2[1];
    bVal7 = bVal1 < (uint8_t)cPtr6[1];
    if (bVal1 != cPtr6[1]) goto label_004bf51e;
    bPtr2 = bPtr2 + 2;
    cPtr6 = cPtr6 + 2;
  } while (bVal1 != 0);
  iVal3 = 0;
label_004bf523:
  if (iVal3 == 0) {
    return 6;
  }
  bPtr2 = &globalData_00547dd0;
  while( true ) {
    bVal1 = *bPtr4;
    bVal7 = bVal1 < *bPtr2;
    if (bVal1 != *bPtr2) break;
    if (bVal1 == 0) {
      return 7;
    }
    bVal1 = bPtr4[1];
    bVal7 = bVal1 < bPtr2[1];
    if (bVal1 != bPtr2[1]) break;
    bPtr4 = bPtr4 + 2;
    bPtr2 = bPtr2 + 2;
    if (bVal1 == 0) {
      return 7;
    }
  }
  return (-(uint32_t)(1 - bVal7 != (uint32_t)(bVal7 != 0)) & 0xfffffff9) + 7;
}
