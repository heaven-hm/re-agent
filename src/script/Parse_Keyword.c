/*
 * Project I.G.I. (2000) - decompiled function 004BF3A0
 *
 * Name      : Parse_Keyword
 * Module    : script
 * Signature : int32_t Parse_Keyword(int32_t parameter1)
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

int32_t Parse_Keyword(int32_t parameter1)
{
  uint8_t byteValue1;
  uint8_t *bytePointer2;
  int32_t integerValue3;
  uint8_t *bytePointer4;
  uint8_t *bytePointer5;
  char *codePointer6;
  bool byteValue7;

  bytePointer4 = *(uint8_t **)(parameter1 + 0x1c);
  bytePointer5 = &globalData_00547df0;
  bytePointer2 = bytePointer4;
  do {
    byteValue1 = *bytePointer2;
    byteValue7 = byteValue1 < *bytePointer5;
    if (byteValue1 != *bytePointer5) {
label_004bf3d9:
      integerValue3 = (1 - (uint32_t)byteValue7) - (uint32_t)(byteValue7 != 0);
      goto label_004bf3de;
    }
    if (byteValue1 == 0) break;
    byteValue1 = bytePointer2[1];
    byteValue7 = byteValue1 < bytePointer5[1];
    if (byteValue1 != bytePointer5[1]) goto label_004bf3d9;
    bytePointer2 = bytePointer2 + 2;
    bytePointer5 = bytePointer5 + 2;
  } while (byteValue1 != 0);
  integerValue3 = 0;
label_004bf3de:
  if (integerValue3 == 0) {
    return 1;
  }
  bytePointer5 = &globalData_00547dec;
  bytePointer2 = bytePointer4;
  do {
    byteValue1 = *bytePointer2;
    byteValue7 = byteValue1 < *bytePointer5;
    if (byteValue1 != *bytePointer5) {
label_004bf41a:
      integerValue3 = (1 - (uint32_t)byteValue7) - (uint32_t)(byteValue7 != 0);
      goto label_004bf41f;
    }
    if (byteValue1 == 0) break;
    byteValue1 = bytePointer2[1];
    byteValue7 = byteValue1 < bytePointer5[1];
    if (byteValue1 != bytePointer5[1]) goto label_004bf41a;
    bytePointer2 = bytePointer2 + 2;
    bytePointer5 = bytePointer5 + 2;
  } while (byteValue1 != 0);
  integerValue3 = 0;
label_004bf41f:
  if (integerValue3 == 0) {
    return 2;
  }
  bytePointer5 = &globalData_00547de8;
  bytePointer2 = bytePointer4;
  do {
    byteValue1 = *bytePointer2;
    byteValue7 = byteValue1 < *bytePointer5;
    if (byteValue1 != *bytePointer5) {
label_004bf45b:
      integerValue3 = (1 - (uint32_t)byteValue7) - (uint32_t)(byteValue7 != 0);
      goto label_004bf460;
    }
    if (byteValue1 == 0) break;
    byteValue1 = bytePointer2[1];
    byteValue7 = byteValue1 < bytePointer5[1];
    if (byteValue1 != bytePointer5[1]) goto label_004bf45b;
    bytePointer2 = bytePointer2 + 2;
    bytePointer5 = bytePointer5 + 2;
  } while (byteValue1 != 0);
  integerValue3 = 0;
label_004bf460:
  if (integerValue3 == 0) {
    return 3;
  }
  bytePointer5 = &globalData_00547de0;
  bytePointer2 = bytePointer4;
  do {
    byteValue1 = *bytePointer2;
    byteValue7 = byteValue1 < *bytePointer5;
    if (byteValue1 != *bytePointer5) {
label_004bf49c:
      integerValue3 = (1 - (uint32_t)byteValue7) - (uint32_t)(byteValue7 != 0);
      goto label_004bf4a1;
    }
    if (byteValue1 == 0) break;
    byteValue1 = bytePointer2[1];
    byteValue7 = byteValue1 < bytePointer5[1];
    if (byteValue1 != bytePointer5[1]) goto label_004bf49c;
    bytePointer2 = bytePointer2 + 2;
    bytePointer5 = bytePointer5 + 2;
  } while (byteValue1 != 0);
  integerValue3 = 0;
label_004bf4a1:
  if (integerValue3 == 0) {
    return 4;
  }
  bytePointer5 = &globalData_00547ddc;
  bytePointer2 = bytePointer4;
  do {
    byteValue1 = *bytePointer2;
    byteValue7 = byteValue1 < *bytePointer5;
    if (byteValue1 != *bytePointer5) {
label_004bf4dd:
      integerValue3 = (1 - (uint32_t)byteValue7) - (uint32_t)(byteValue7 != 0);
      goto label_004bf4e2;
    }
    if (byteValue1 == 0) break;
    byteValue1 = bytePointer2[1];
    byteValue7 = byteValue1 < bytePointer5[1];
    if (byteValue1 != bytePointer5[1]) goto label_004bf4dd;
    bytePointer2 = bytePointer2 + 2;
    bytePointer5 = bytePointer5 + 2;
  } while (byteValue1 != 0);
  integerValue3 = 0;
label_004bf4e2:
  if (integerValue3 == 0) {
    return 5;
  }
  codePointer6 = string_while_00547dd4;
  bytePointer2 = bytePointer4;
  do {
    byteValue1 = *bytePointer2;
    byteValue7 = byteValue1 < (uint8_t)*codePointer6;
    if (byteValue1 != *codePointer6) {
label_004bf51e:
      integerValue3 = (1 - (uint32_t)byteValue7) - (uint32_t)(byteValue7 != 0);
      goto label_004bf523;
    }
    if (byteValue1 == 0) break;
    byteValue1 = bytePointer2[1];
    byteValue7 = byteValue1 < (uint8_t)codePointer6[1];
    if (byteValue1 != codePointer6[1]) goto label_004bf51e;
    bytePointer2 = bytePointer2 + 2;
    codePointer6 = codePointer6 + 2;
  } while (byteValue1 != 0);
  integerValue3 = 0;
label_004bf523:
  if (integerValue3 == 0) {
    return 6;
  }
  bytePointer2 = &globalData_00547dd0;
  while( true ) {
    byteValue1 = *bytePointer4;
    byteValue7 = byteValue1 < *bytePointer2;
    if (byteValue1 != *bytePointer2) break;
    if (byteValue1 == 0) {
      return 7;
    }
    byteValue1 = bytePointer4[1];
    byteValue7 = byteValue1 < bytePointer2[1];
    if (byteValue1 != bytePointer2[1]) break;
    bytePointer4 = bytePointer4 + 2;
    bytePointer2 = bytePointer2 + 2;
    if (byteValue1 == 0) {
      return 7;
    }
  }
  return (-(uint32_t)(1 - byteValue7 != (uint32_t)(byteValue7 != 0)) & 0xfffffff9) + 7;
}
