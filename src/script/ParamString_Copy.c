/*
 * Project I.G.I. (2000) - decompiled function 004F04D0
 *
 * Name      : ParamString_Copy
 * Module    : script
 * Signature : void ParamString_Copy(char * text, char ** dst)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void ParamString_Copy(char * text, char ** dst)
{
  char * field = (char *)igi_ptr((uintptr_t)(text));
  uint32_t * destination = (uint32_t *)igi_ptr((uintptr_t)(dst));
  char charValue1;
  uint32_t uintValue2;
  uint32_t uintValue3;
  char * charPtr4;
  char * charPtr5;

  uintValue2 = 0xffffffff;
  do {
    charPtr4 = field;
    if (uintValue2 == 0) break;
    uintValue2 = uintValue2 - 1;
    charPtr4 = field + 1;
    charValue1 = *field;
    field = charPtr4;
  } while (charValue1 != '\0');
  uintValue2 = ~uintValue2;
  charPtr4 = charPtr4 + -uintValue2;
  charPtr5 = (char *)*destination;
  for (uintValue3 = uintValue2 >> 2; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
    *(uint32_t *)charPtr5 = *(uint32_t *)charPtr4;
    charPtr4 = charPtr4 + 4;
    charPtr5 = charPtr5 + 4;
  }
  for (uintValue2 = uintValue2 & 3; uintValue2 != 0; uintValue2 = uintValue2 - 1) {
    *charPtr5 = *charPtr4;
    charPtr4 = charPtr4 + 1;
    charPtr5 = charPtr5 + 1;
  }
  return;

}
