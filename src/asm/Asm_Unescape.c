/*
 * Project I.G.I. (2000) - decompiled function 004BB110
 *
 * Name      : Asm_Unescape
 * Module    : asm
 * Signature : void Asm_Unescape(char * dst, const char * src)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "asm.h"

void Asm_Unescape(char * dst, const char * src)
{
  uint8_t * destination = (uint8_t *)igi_ptr((uintptr_t)(dst));
  char * source = (char *)igi_ptr((uintptr_t)(src));
  char charValue1;
  int32_t intValue2;
  char * charPtr3;

  intValue2 = 0;
  if (source[1] == '\"') {
    *destination = 0;
    return;
  }
  do {
    charPtr3 = source + 1;
    if (*charPtr3 == '\\') {
      charValue1 = source[2];
      charPtr3 = source + 2;
      if (charValue1 == 'n') {
        destination[intValue2] = 10;
      }
      else if (charValue1 == 'r') {
        destination[intValue2] = 0xd;
      }
      else if (charValue1 == 't') {
        destination[intValue2] = 9;
      }
      else {
        destination[intValue2] = charValue1;
      }
    }
    else {
      destination[intValue2] = *charPtr3;
    }
    intValue2 = intValue2 + 1;
    source = charPtr3;
  } while (charPtr3[1] != '\"');
  destination[intValue2] = 0;
  return;

}
