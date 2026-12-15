/*
 * Project I.G.I. (2000) - decompiled function 004B5AF0
 *
 * Name      : String_ToUpper
 * Module    : misc
 * Signature : void String_ToUpper(uint8_t *parameter1,char *parameter2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void String_ToUpper(uint8_t *parameter1,char *parameter2)
{
  char characterValue1;
  uint8_t unsignedValue2;

  characterValue1 = *parameter2;
  if (characterValue1 == '\0') {
    *parameter1 = 0;
    return;
  }
  do {
    unsignedValue2 = Unresolved_004AD73D((int32_t)characterValue1);
    *parameter1 = unsignedValue2;
    characterValue1 = parameter2[1];
    parameter1 = parameter1 + 1;
    parameter2 = parameter2 + 1;
  } while (characterValue1 != '\0');
  *parameter1 = 0;
  return;
}
