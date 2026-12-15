/*
 * Project I.G.I. (2000) - decompiled function 004B08F0
 *
 * Name      : Wildcard_ToRegex
 * Module    : misc
 * Signature : void Wildcard_ToRegex(uint8_t *parameter1,char *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Wildcard_ToRegex(uint8_t *parameter1,char *parameter2)
{
  char characterValue1;
  int32_t integerValue2;

  integerValue2 = 1;
  *parameter1 = 0x5e;
  characterValue1 = *parameter2;
  do {
    if (characterValue1 == '\0') {
      parameter1[integerValue2] = 0x24;
      parameter1[integerValue2 + 1] = 0;
      return;
    }
    switch(*parameter2) {
    case '$':
    case '(':
    case ')':
    case '^':
      parameter1[integerValue2] = 0x2f;
      parameter1[integerValue2 + 1] = *parameter2;
      integerValue2 = integerValue2 + 2;
      parameter2 = parameter2 + 1;
      goto label_004b0953;
    case '*':
      parameter1[integerValue2] = 0x2e;
      integerValue2 = integerValue2 + 1;
      parameter1[integerValue2] = 0x2a;
      break;
    case '.':
      parameter1[integerValue2] = 0x2f;
      integerValue2 = integerValue2 + 1;
    case '?':
      parameter1[integerValue2] = 0x2e;
      break;
    case '/':
    case '\\':
      parameter1[integerValue2] = *parameter2;
      integerValue2 = integerValue2 + 1;
      parameter2 = parameter2 + 1;
    default:
      parameter1[integerValue2] = *parameter2;
    }
    integerValue2 = integerValue2 + 1;
label_004b0953:
    characterValue1 = parameter2[1];
    parameter2 = parameter2 + 1;
  } while( true );
}
