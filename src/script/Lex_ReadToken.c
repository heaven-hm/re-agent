/*
 * Project I.G.I. (2000) - decompiled function 00517260
 *
 * Name      : Lex_ReadToken
 * Module    : script
 * Signature : uint32_t Lex_ReadToken(int32_t parameter1,int32_t *parameter2,uint8_t *parameter3,int32_t parameter4)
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

uint32_t Lex_ReadToken(int32_t parameter1,int32_t *parameter2,uint8_t *parameter3,int32_t parameter4)
{
  bool byteValue1;
  bool byteValue2;
  bool byteValue3;
  uint8_t byteValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  uint8_t byteValue7;
  char characterValue8;
  int32_t integerValue9;
  int32_t integerValue10;
  int32_t integerValue11;
  uint32_t localValue_8;

  byteValue3 = false;
  integerValue5 = 0;
  integerValue9 = 0;
  if (parameter4 == 0) {
    return 0;
  }
  localValue_8 = 0;
  for (; (((characterValue8 = *(char *)(integerValue5 + parameter1), characterValue8 == ' ' || (characterValue8 == '\t')) || (characterValue8 == '\n'))
         || (characterValue8 == '\r')); integerValue5 = integerValue5 + 1) {
  }
  characterValue8 = *(char *)(integerValue5 + parameter1);
  if (characterValue8 == '\"') {
    byteValue4 = *(uint8_t *)(integerValue5 + 1 + parameter1);
    while (integerValue6 = integerValue5 + 1, byteValue4 != 0x22) {
      if (byteValue4 == 0) {
        return 0;
      }
      if (byteValue4 != 0x5c) goto switchTable_005172d8_caseD_59;
      byteValue4 = *(uint8_t *)(integerValue5 + 2 + parameter1);
      integerValue6 = integerValue5 + 2;
      switch(byteValue4) {
      case 0x58:
      case 0x78:
        byteValue4 = *(uint8_t *)(integerValue5 + 3 + parameter1);
        if ((char)byteValue4 < ':') {
          byteValue4 = byteValue4 << 4;
        }
        else {
          byteValue4 = ((byteValue4 & 0xf) + 9) * '\x10';
        }
        byteValue7 = *(uint8_t *)(integerValue5 + 4 + parameter1);
        integerValue6 = integerValue5 + 4;
        if ((char)byteValue7 < ':') {
          byteValue7 = byteValue7 & 0xf;
        }
        else {
          byteValue7 = (byteValue7 & 0xf) + 9;
        }
        byteValue4 = byteValue4 | byteValue7;
      default:
switchTable_005172d8_caseD_59:
        parameter3[integerValue9] = byteValue4;
        break;
      case 0x62:
        parameter3[integerValue9] = 8;
        break;
      case 0x6e:
        parameter3[integerValue9] = 10;
        break;
      case 0x72:
        parameter3[integerValue9] = 0xd;
        break;
      case 0x74:
        parameter3[integerValue9] = 9;
      }
      integerValue9 = integerValue9 + 1;
      integerValue5 = integerValue6;
      byteValue4 = *(uint8_t *)(integerValue6 + 1 + parameter1);
    }
    localValue_8 = 1;
    integerValue5 = integerValue5 + 2;
label_00517339:
    parameter3[integerValue9] = 0;
    if (parameter2 != (int32_t *)0x0) {
      *parameter2 = integerValue5 + parameter1;
    }
    return localValue_8;
  }
  byteValue1 = false;
  byteValue2 = false;
  if ((characterValue8 < '0') || ('9' < characterValue8)) {
    if (characterValue8 == '$') {
      integerValue9 = 1;
      integerValue5 = integerValue5 + 1;
      parameter4 = parameter4 + -1;
      byteValue2 = true;
      byteValue1 = true;
      *parameter3 = 0x24;
      if (parameter4 == 0) {
        return 0;
      }
    }
  }
  else {
    byteValue2 = true;
    if ((characterValue8 == '0') && ((characterValue8 = *(char *)(integerValue5 + 1 + parameter1), characterValue8 == 'x' || (characterValue8 == 'X')))
       ) {
      integerValue9 = integerValue5 + 1;
      byteValue1 = true;
      *parameter3 = 0x30;
      if (parameter4 == 1) {
        return 0;
      }
      integerValue5 = integerValue5 + 2;
      parameter4 = parameter4 + -2;
      parameter3[1] = *(uint8_t *)(integerValue9 + parameter1);
      integerValue9 = 2;
      if (parameter4 == 0) {
        return 0;
      }
    }
    byteValue3 = false;
  }
  do {
    if (byteValue1) {
      characterValue8 = *(char *)(integerValue5 + parameter1);
      if ((((characterValue8 < '0') || ('9' < characterValue8)) && ((characterValue8 < 'a' || ('f' < characterValue8)))) &&
         ((characterValue8 < 'A' || ('F' < characterValue8)))) goto label_00517339;
    }
    else {
      characterValue8 = *(char *)(integerValue5 + parameter1);
      if (byteValue2) {
        integerValue6 = integerValue5;
        integerValue10 = integerValue9;
        integerValue11 = parameter4;
        if (characterValue8 == '.') {
          parameter3[integerValue9] = 0x2e;
          integerValue10 = integerValue9 + 1;
          integerValue6 = integerValue5 + 1;
          integerValue11 = parameter4 + -1;
          if (integerValue11 == 0) {
            return 0;
          }
        }
        characterValue8 = *(char *)(integerValue6 + parameter1);
        integerValue5 = integerValue6;
        integerValue9 = integerValue10;
        if ((characterValue8 == 'e') || (parameter4 = integerValue11, characterValue8 == 'E')) {
          if (byteValue3) goto label_00517339;
          parameter3[integerValue10] = characterValue8;
          integerValue9 = integerValue10 + 1;
          integerValue5 = integerValue6 + 1;
          parameter4 = integerValue11 + -1;
          if (parameter4 == 0) {
            return 0;
          }
          characterValue8 = *(char *)(integerValue5 + parameter1);
          if ((characterValue8 == '+') || (characterValue8 == '-')) {
            parameter3[integerValue9] = characterValue8;
            integerValue9 = integerValue10 + 2;
            integerValue5 = integerValue6 + 2;
            parameter4 = integerValue11 + -2;
            if (parameter4 == 0) {
              return 0;
            }
          }
          byteValue3 = true;
        }
        characterValue8 = *(char *)(integerValue5 + parameter1);
        if ((characterValue8 < '0') || ('9' < characterValue8)) goto label_00517339;
      }
      else if ((((characterValue8 < '0') || ('9' < characterValue8)) && ((characterValue8 < 'a' || ('z' < characterValue8)))) &&
              ((((characterValue8 < 'A' || ('Z' < characterValue8)) && (characterValue8 != '_')) && (characterValue8 != '.'))))
      goto label_00517339;
    }
    parameter3[integerValue9] = characterValue8;
    integerValue9 = integerValue9 + 1;
    integerValue5 = integerValue5 + 1;
    parameter4 = parameter4 + -1;
    if (parameter4 == 0) {
      return 0;
    }
    localValue_8 = 1;
  } while( true );
}
