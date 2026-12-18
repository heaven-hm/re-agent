/*
 * Project I.G.I. (2000) - decompiled function 004AFFB0
 *
 * Name      : Regex_Expand
 * Module    : script
 * Signature : int Regex_Expand(char * text, const char * text2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

int Regex_Expand(char * text, const char * text2)
{
  uint8_t * out = (uint8_t *)igi_ptr((uintptr_t)(text));
  char * pattern = (char *)igi_ptr((uintptr_t)(text2));
  char * charPtr1;
  bool byteValue2;
  bool byteValue3;
  int32_t intValue4;
  int32_t intValue5;
  int32_t intValue6;
  int32_t intValue7;
  char charValue8;
  uint8_t * uintPtr9;
  uint8_t * localVar_414;
  int32_t localVar_410;
  int32_t localVar_408;
  int32_t localVar_404;
  int32_t aiStack_400 [256];

  intValue7 = 0;
  localVar_410 = 0;
  byteValue2 = true;
  byteValue3 = false;
  intValue4 = 0;
  if (*pattern == '\0') {
    *out = 0;
    return (int)(1);
  }
  do {
    charValue8 = pattern[intValue7];
    switch(charValue8) {
    case '(':
      aiStack_400[localVar_410] = intValue4;
      localVar_410 = localVar_410 + 1;
    default:
      break;
    case ')':
      if (localVar_410 == 0) {
        return (int)(0);
      }
      localVar_410 = localVar_410 + -1;
      break;
    case '*':
      goto joined_r0x004b017e;
    case '+':
      if (byteValue2) {
        return (int)(0);
      }
      if (localVar_414 != (uint8_t *)0x0) {
        intValue5 = intValue4 - localVar_404;
        if (0 < intValue5) {
          uintPtr9 = out + localVar_404;
          intValue6 = intValue5;
          do {
            uintPtr9[intValue5] = *uintPtr9;
            uintPtr9 = uintPtr9 + 1;
            intValue6 = intValue6 + -1;
          } while (intValue6 != 0);
        }
        byteValue2 = true;
        localVar_414 = (uint8_t *)0x0;
        out[intValue4 + intValue5] = 0x2a;
        intValue6 = intValue4 + intValue5 + 1;
        intValue7 = intValue7 + 1;
        goto label_004b008e;
      }
      byteValue2 = true;
      if (pattern[intValue7 + -1] == ')') {
        intValue5 = intValue4 - aiStack_400[localVar_410];
        if (0 < intValue5) {
          localVar_414 = out + aiStack_400[localVar_410];
          uintPtr9 = out + intValue4;
          localVar_408 = intValue5;
          do {
            *uintPtr9 = *localVar_414;
            localVar_414 = localVar_414 + 1;
            uintPtr9 = uintPtr9 + 1;
            localVar_408 = localVar_408 + -1;
          } while (localVar_408 != 0);
        }
        localVar_414 = (uint8_t *)0x0;
        out[intValue4 + intValue5] = 0x2a;
        intValue6 = intValue4 + intValue5 + 1;
        intValue7 = intValue7 + 1;
        goto label_004b008e;
      }
      goto label_004b0185;
    case '/':
    case '\\':
      out[intValue4] = charValue8;
      intValue4 = intValue4 + 1;
      intValue7 = intValue7 + 1;
      charValue8 = pattern[intValue7];
      break;
    case '?':
joined_r0x004b017e:
      if (byteValue2) {
        return (int)(0);
      }
label_004b0185:
      byteValue2 = true;
      out[intValue4] = charValue8;
      intValue6 = intValue4 + 1;
      intValue7 = intValue7 + 1;
      localVar_414 = (uint8_t *)0x0;
      goto label_004b008e;
    case '[':
      intValue5 = intValue4;
      while (charValue8 != ']') {
        if (charValue8 == '\0') {
          return (int)(0);
        }
        if ((charValue8 == '/') || (charValue8 == '\\')) {
          out[intValue5] = charValue8;
          intValue5 = intValue5 + 1;
          intValue7 = intValue7 + 1;
        }
        charPtr1 = pattern + intValue7;
        intValue7 = intValue7 + 1;
        out[intValue5] = *charPtr1;
        intValue5 = intValue5 + 1;
        charValue8 = pattern[intValue7];
      }
      intValue6 = intValue5 + 1;
      localVar_414 = ((uint8_t *)igi_ptr((uintptr_t)(0x1)));
      charPtr1 = pattern + intValue7;
      intValue7 = intValue7 + 1;
      out[intValue5] = *charPtr1;
      byteValue2 = false;
      localVar_404 = intValue4;
      goto label_004b008e;
    case '{':
      if (localVar_410 != 0) {
        return (int)(0);
      }
      if (byteValue3) {
        return (int)(0);
      }
      byteValue3 = true;
      break;
    case '}':
      if (!byteValue3) {
        return (int)(0);
      }
      byteValue3 = false;
    }
    localVar_414 = (uint8_t *)0x0;
    byteValue2 = false;
    out[intValue4] = charValue8;
    intValue6 = intValue4 + 1;
    intValue7 = intValue7 + 1;
label_004b008e:
    intValue4 = intValue6;
    if (pattern[intValue7] == '\0') {
      out[intValue6] = 0;
      return (int)(1);
    }
  } while( true );

}
