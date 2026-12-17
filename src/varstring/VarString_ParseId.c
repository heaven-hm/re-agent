/*
 * Project I.G.I. (2000) - decompiled function 004F17D0
 *
 * Name      : VarString_ParseId
 * Module    : varstring
 * Signature : int32_t VarString_ParseId(char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "varstring.h"

int32_t VarString_ParseId(char * text)
{
  rt_native_method_enter(0x004F17D0u, "VarString_ParseId", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(text)));
  bool byteValue1;
  char charValue2;
  int32_t intValue3;
  char * charPtr4;
  int32_t intValue5;

  intValue5 = 0;
  byteValue1 = false;
  charValue2 = *text;
  intValue3 = 1;
  charPtr4 = text;
  if (charValue2 != '.') {
    do {
      if (charValue2 == '\0') break;
      charValue2 = charPtr4[1];
      charPtr4 = charPtr4 + 1;
    } while (charValue2 != '.');
    if (charPtr4 < text) {
      return -1;
    }
    byteValue1 = false;
  }
  while( true ) {
    charValue2 = charPtr4[-1];
    charPtr4 = charPtr4 + -1;
    if ((charValue2 < '0') || ('9' < charValue2)) break;
    byteValue1 = true;
    intValue5 = intValue5 + (charValue2 + -0x30) * intValue3;
    intValue3 = intValue3 * 10;
    if (charPtr4 < text) {
      return -1;
    }
  }
  if (byteValue1) {
    return intValue5;
  }
  return -1;
}
