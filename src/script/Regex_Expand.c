/*
 * Project I.G.I. (2000) - decompiled function 004AFFB0
 *
 * Name      : Regex_Expand
 * Module    : script
 * Signature : uint32_t Regex_Expand(uint8_t *parameter1,char *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Regex_Expand(uint8_t *parameter1,char *parameter2)
{
  char *codePointer1;
  bool byteValue2;
  bool byteValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  char characterValue8;
  uint8_t *unsignedPointer9;
  uint8_t *localValue_414;
  int32_t localValue_410;
  int32_t localValue_408;
  int32_t localValue_404;
  int32_t aiStack_400 [256];

  integerValue7 = 0;
  localValue_410 = 0;
  byteValue2 = true;
  byteValue3 = false;
  integerValue4 = 0;
  if (*parameter2 == '\0') {
    *parameter1 = 0;
    return 1;
  }
  do {
    characterValue8 = parameter2[integerValue7];
    switch(characterValue8) {
    case '(':
      aiStack_400[localValue_410] = integerValue4;
      localValue_410 = localValue_410 + 1;
    default:
      break;
    case ')':
      if (localValue_410 == 0) {
        return 0;
      }
      localValue_410 = localValue_410 + -1;
      break;
    case '*':
      goto joined_r0x004b017e;
    case '+':
      if (byteValue2) {
        return 0;
      }
      if (localValue_414 != (uint8_t *)0x0) {
        integerValue5 = integerValue4 - localValue_404;
        if (0 < integerValue5) {
          unsignedPointer9 = parameter1 + localValue_404;
          integerValue6 = integerValue5;
          do {
            unsignedPointer9[integerValue5] = *unsignedPointer9;
            unsignedPointer9 = unsignedPointer9 + 1;
            integerValue6 = integerValue6 + -1;
          } while (integerValue6 != 0);
        }
        byteValue2 = true;
        localValue_414 = (uint8_t *)0x0;
        parameter1[integerValue4 + integerValue5] = 0x2a;
        integerValue6 = integerValue4 + integerValue5 + 1;
        integerValue7 = integerValue7 + 1;
        goto label_004b008e;
      }
      byteValue2 = true;
      if (parameter2[integerValue7 + -1] == ')') {
        integerValue5 = integerValue4 - aiStack_400[localValue_410];
        if (0 < integerValue5) {
          localValue_414 = parameter1 + aiStack_400[localValue_410];
          unsignedPointer9 = parameter1 + integerValue4;
          localValue_408 = integerValue5;
          do {
            *unsignedPointer9 = *localValue_414;
            localValue_414 = localValue_414 + 1;
            unsignedPointer9 = unsignedPointer9 + 1;
            localValue_408 = localValue_408 + -1;
          } while (localValue_408 != 0);
        }
        localValue_414 = (uint8_t *)0x0;
        parameter1[integerValue4 + integerValue5] = 0x2a;
        integerValue6 = integerValue4 + integerValue5 + 1;
        integerValue7 = integerValue7 + 1;
        goto label_004b008e;
      }
      goto label_004b0185;
    case '/':
    case '\\':
      parameter1[integerValue4] = characterValue8;
      integerValue4 = integerValue4 + 1;
      integerValue7 = integerValue7 + 1;
      characterValue8 = parameter2[integerValue7];
      break;
    case '?':
joined_r0x004b017e:
      if (byteValue2) {
        return 0;
      }
label_004b0185:
      byteValue2 = true;
      parameter1[integerValue4] = characterValue8;
      integerValue6 = integerValue4 + 1;
      integerValue7 = integerValue7 + 1;
      localValue_414 = (uint8_t *)0x0;
      goto label_004b008e;
    case '[':
      integerValue5 = integerValue4;
      while (characterValue8 != ']') {
        if (characterValue8 == '\0') {
          return 0;
        }
        if ((characterValue8 == '/') || (characterValue8 == '\\')) {
          parameter1[integerValue5] = characterValue8;
          integerValue5 = integerValue5 + 1;
          integerValue7 = integerValue7 + 1;
        }
        codePointer1 = parameter2 + integerValue7;
        integerValue7 = integerValue7 + 1;
        parameter1[integerValue5] = *codePointer1;
        integerValue5 = integerValue5 + 1;
        characterValue8 = parameter2[integerValue7];
      }
      integerValue6 = integerValue5 + 1;
      localValue_414 = (uint8_t *)0x1;
      codePointer1 = parameter2 + integerValue7;
      integerValue7 = integerValue7 + 1;
      parameter1[integerValue5] = *codePointer1;
      byteValue2 = false;
      localValue_404 = integerValue4;
      goto label_004b008e;
    case '{':
      if (localValue_410 != 0) {
        return 0;
      }
      if (byteValue3) {
        return 0;
      }
      byteValue3 = true;
      break;
    case '}':
      if (!byteValue3) {
        return 0;
      }
      byteValue3 = false;
    }
    localValue_414 = (uint8_t *)0x0;
    byteValue2 = false;
    parameter1[integerValue4] = characterValue8;
    integerValue6 = integerValue4 + 1;
    integerValue7 = integerValue7 + 1;
label_004b008e:
    integerValue4 = integerValue6;
    if (parameter2[integerValue7] == '\0') {
      parameter1[integerValue6] = 0;
      return 1;
    }
  } while( true );
}
