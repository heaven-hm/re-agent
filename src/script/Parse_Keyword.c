/*
 * Project I.G.I. (2000) - decompiled function 004BF3A0
 *
 * Name      : Parse_Keyword
 * Module    : script
 * Signature : int Parse_Keyword(Lexer * lexer)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

int Parse_Keyword(Lexer * lexer)
{
  int32_t lex = (int32_t)igi_guest_addr((const void *)(lexer));
  uint8_t byteValue1;
  uint8_t * bytePtr2;
  int32_t intValue3;
  uint8_t * bytePtr4;
  uint8_t * bytePtr5;
  char * charPtr6;
  bool byteValue7;

  bytePtr4 = *((uint8_t **)igi_ptr((uintptr_t)((lex + 0x1c))));
  bytePtr5 = &globalData_00547df0;
  bytePtr2 = bytePtr4;
  do {
    byteValue1 = *bytePtr2;
    byteValue7 = byteValue1 < *bytePtr5;
    if (byteValue1 != *bytePtr5) {
label_004bf3d9:
      intValue3 = (1 - (uint32_t)byteValue7) - (uint32_t)(byteValue7 != 0);
      goto label_004bf3de;
    }
    if (byteValue1 == 0) break;
    byteValue1 = bytePtr2[1];
    byteValue7 = byteValue1 < bytePtr5[1];
    if (byteValue1 != bytePtr5[1]) goto label_004bf3d9;
    bytePtr2 = bytePtr2 + 2;
    bytePtr5 = bytePtr5 + 2;
  } while (byteValue1 != 0);
  intValue3 = 0;
label_004bf3de:
  if (intValue3 == 0) {
    return (int)(1);
  }
  bytePtr5 = &globalData_00547dec;
  bytePtr2 = bytePtr4;
  do {
    byteValue1 = *bytePtr2;
    byteValue7 = byteValue1 < *bytePtr5;
    if (byteValue1 != *bytePtr5) {
label_004bf41a:
      intValue3 = (1 - (uint32_t)byteValue7) - (uint32_t)(byteValue7 != 0);
      goto label_004bf41f;
    }
    if (byteValue1 == 0) break;
    byteValue1 = bytePtr2[1];
    byteValue7 = byteValue1 < bytePtr5[1];
    if (byteValue1 != bytePtr5[1]) goto label_004bf41a;
    bytePtr2 = bytePtr2 + 2;
    bytePtr5 = bytePtr5 + 2;
  } while (byteValue1 != 0);
  intValue3 = 0;
label_004bf41f:
  if (intValue3 == 0) {
    return (int)(2);
  }
  bytePtr5 = &globalData_00547de8;
  bytePtr2 = bytePtr4;
  do {
    byteValue1 = *bytePtr2;
    byteValue7 = byteValue1 < *bytePtr5;
    if (byteValue1 != *bytePtr5) {
label_004bf45b:
      intValue3 = (1 - (uint32_t)byteValue7) - (uint32_t)(byteValue7 != 0);
      goto label_004bf460;
    }
    if (byteValue1 == 0) break;
    byteValue1 = bytePtr2[1];
    byteValue7 = byteValue1 < bytePtr5[1];
    if (byteValue1 != bytePtr5[1]) goto label_004bf45b;
    bytePtr2 = bytePtr2 + 2;
    bytePtr5 = bytePtr5 + 2;
  } while (byteValue1 != 0);
  intValue3 = 0;
label_004bf460:
  if (intValue3 == 0) {
    return (int)(3);
  }
  bytePtr5 = &globalData_00547de0;
  bytePtr2 = bytePtr4;
  do {
    byteValue1 = *bytePtr2;
    byteValue7 = byteValue1 < *bytePtr5;
    if (byteValue1 != *bytePtr5) {
label_004bf49c:
      intValue3 = (1 - (uint32_t)byteValue7) - (uint32_t)(byteValue7 != 0);
      goto label_004bf4a1;
    }
    if (byteValue1 == 0) break;
    byteValue1 = bytePtr2[1];
    byteValue7 = byteValue1 < bytePtr5[1];
    if (byteValue1 != bytePtr5[1]) goto label_004bf49c;
    bytePtr2 = bytePtr2 + 2;
    bytePtr5 = bytePtr5 + 2;
  } while (byteValue1 != 0);
  intValue3 = 0;
label_004bf4a1:
  if (intValue3 == 0) {
    return (int)(4);
  }
  bytePtr5 = &globalData_00547ddc;
  bytePtr2 = bytePtr4;
  do {
    byteValue1 = *bytePtr2;
    byteValue7 = byteValue1 < *bytePtr5;
    if (byteValue1 != *bytePtr5) {
label_004bf4dd:
      intValue3 = (1 - (uint32_t)byteValue7) - (uint32_t)(byteValue7 != 0);
      goto label_004bf4e2;
    }
    if (byteValue1 == 0) break;
    byteValue1 = bytePtr2[1];
    byteValue7 = byteValue1 < bytePtr5[1];
    if (byteValue1 != bytePtr5[1]) goto label_004bf4dd;
    bytePtr2 = bytePtr2 + 2;
    bytePtr5 = bytePtr5 + 2;
  } while (byteValue1 != 0);
  intValue3 = 0;
label_004bf4e2:
  if (intValue3 == 0) {
    return (int)(5);
  }
  charPtr6 = string_while_00547dd4;
  bytePtr2 = bytePtr4;
  do {
    byteValue1 = *bytePtr2;
    byteValue7 = byteValue1 < (uint8_t)*charPtr6;
    if (byteValue1 != *charPtr6) {
label_004bf51e:
      intValue3 = (1 - (uint32_t)byteValue7) - (uint32_t)(byteValue7 != 0);
      goto label_004bf523;
    }
    if (byteValue1 == 0) break;
    byteValue1 = bytePtr2[1];
    byteValue7 = byteValue1 < (uint8_t)charPtr6[1];
    if (byteValue1 != charPtr6[1]) goto label_004bf51e;
    bytePtr2 = bytePtr2 + 2;
    charPtr6 = charPtr6 + 2;
  } while (byteValue1 != 0);
  intValue3 = 0;
label_004bf523:
  if (intValue3 == 0) {
    return (int)(6);
  }
  bytePtr2 = &globalData_00547dd0;
  while( true ) {
    byteValue1 = *bytePtr4;
    byteValue7 = byteValue1 < *bytePtr2;
    if (byteValue1 != *bytePtr2) break;
    if (byteValue1 == 0) {
      return (int)(7);
    }
    byteValue1 = bytePtr4[1];
    byteValue7 = byteValue1 < bytePtr2[1];
    if (byteValue1 != bytePtr2[1]) break;
    bytePtr4 = bytePtr4 + 2;
    bytePtr2 = bytePtr2 + 2;
    if (byteValue1 == 0) {
      return (int)(7);
    }
  }
  return (int)((-(uint32_t)(1 - byteValue7 != (uint32_t)(byteValue7 != 0)) & 0xfffffff9) + 7);

}
