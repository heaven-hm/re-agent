/*
 * Project I.G.I. (2000) - decompiled function 004B08F0
 *
 * Name      : Wildcard_ToRegex
 * Module    : misc
 * Signature : void Wildcard_ToRegex(char * text, const char * text2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Wildcard_ToRegex(char * text, const char * text2)
{
  rt_native_method_enter(0x004B08F0u, "Wildcard_ToRegex", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text2))))));
  uint8_t * out = (uint8_t *)igi_ptr((uintptr_t)(text));
  char * wildcard = (char *)igi_ptr((uintptr_t)(text2));
  char charValue1;
  int32_t intValue2;

  intValue2 = 1;
  *out = 0x5e;
  charValue1 = *wildcard;
  do {
    if (charValue1 == '\0') {
      out[intValue2] = 0x24;
      out[intValue2 + 1] = 0;
      return;
    }
    switch(*wildcard) {
    case '$':
    case '(':
    case ')':
    case '^':
      out[intValue2] = 0x2f;
      out[intValue2 + 1] = *wildcard;
      intValue2 = intValue2 + 2;
      wildcard = wildcard + 1;
      goto label_004b0953;
    case '*':
      out[intValue2] = 0x2e;
      intValue2 = intValue2 + 1;
      out[intValue2] = 0x2a;
      break;
    case '.':
      out[intValue2] = 0x2f;
      intValue2 = intValue2 + 1;
    case '?':
      out[intValue2] = 0x2e;
      break;
    case '/':
    case '\\':
      out[intValue2] = *wildcard;
      intValue2 = intValue2 + 1;
      wildcard = wildcard + 1;
    default:
      out[intValue2] = *wildcard;
    }
    intValue2 = intValue2 + 1;
label_004b0953:
    charValue1 = wildcard[1];
    wildcard = wildcard + 1;
  } while( true );

}
