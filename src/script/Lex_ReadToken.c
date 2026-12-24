/*
 * Project I.G.I. (2000) - decompiled function 00517260
 *
 * Name      : Lex_ReadToken
 * Module    : script
 * Signature : uint32_t Lex_ReadToken(int32_t text, int32_t * end, uint8_t * out, int32_t size)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Lex_ReadToken(int32_t text, int32_t * end, uint8_t * out, int32_t size)
{
  rt_native_method_enter(0x00517260u, "Lex_ReadToken", 4u, (uint64_t)(uint32_t)(text), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((end))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((out))))), (uint64_t)(uint32_t)(size));
  bool byteValue1;
  bool byteValue2;
  bool byteValue3;
  uint8_t byteValue4;
  int32_t intValue5;
  int32_t intValue6;
  uint8_t byteValue7;
  char charValue8;
  int32_t intValue9;
  int32_t intValue10;
  int32_t intValue11;
  uint32_t localVar_8;

  byteValue3 = false;
  intValue5 = 0;
  intValue9 = 0;
  if (size == 0) {
    return 0;
  }
  localVar_8 = 0;
  for (; (((charValue8 = *((char *)igi_ptr((uintptr_t)((intValue5 + text)))), charValue8 == ' ' || (charValue8 == '\t')) || (charValue8 == '\n'))
         || (charValue8 == '\r')); intValue5 = intValue5 + 1) {
  }
  charValue8 = *((char *)igi_ptr((uintptr_t)((intValue5 + text))));
  if (charValue8 == '\"') {
    byteValue4 = *((uint8_t *)igi_ptr((uintptr_t)((intValue5 + 1 + text))));
    while (intValue6 = intValue5 + 1, byteValue4 != 0x22) {
      if (byteValue4 == 0) {
        return 0;
      }
      if (byteValue4 != 0x5c) goto switchTable_005172d8_caseD_59;
      byteValue4 = *((uint8_t *)igi_ptr((uintptr_t)((intValue5 + 2 + text))));
      intValue6 = intValue5 + 2;
      switch(byteValue4) {
      case 0x58:
      case 0x78:
        byteValue4 = *((uint8_t *)igi_ptr((uintptr_t)((intValue5 + 3 + text))));
        if ((char)byteValue4 < ':') {
          byteValue4 = byteValue4 << 4;
        }
        else {
          byteValue4 = ((byteValue4 & 0xf) + 9) * '\x10';
        }
        byteValue7 = *((uint8_t *)igi_ptr((uintptr_t)((intValue5 + 4 + text))));
        intValue6 = intValue5 + 4;
        if ((char)byteValue7 < ':') {
          byteValue7 = byteValue7 & 0xf;
        }
        else {
          byteValue7 = (byteValue7 & 0xf) + 9;
        }
        byteValue4 = byteValue4 | byteValue7;
      default:
switchTable_005172d8_caseD_59:
        out[intValue9] = byteValue4;
        break;
      case 0x62:
        out[intValue9] = 8;
        break;
      case 0x6e:
        out[intValue9] = 10;
        break;
      case 0x72:
        out[intValue9] = 0xd;
        break;
      case 0x74:
        out[intValue9] = 9;
      }
      intValue9 = intValue9 + 1;
      intValue5 = intValue6;
      byteValue4 = *((uint8_t *)igi_ptr((uintptr_t)((intValue6 + 1 + text))));
    }
    localVar_8 = 1;
    intValue5 = intValue5 + 2;
label_00517339:
    out[intValue9] = 0;
    if (end != (int32_t *)0x0) {
      *end = intValue5 + text;
    }
    return localVar_8;
  }
  byteValue1 = false;
  byteValue2 = false;
  if ((charValue8 < '0') || ('9' < charValue8)) {
    if (charValue8 == '$') {
      intValue9 = 1;
      intValue5 = intValue5 + 1;
      size = size + -1;
      byteValue2 = true;
      byteValue1 = true;
      *out = 0x24;
      if (size == 0) {
        return 0;
      }
    }
  }
  else {
    byteValue2 = true;
    if ((charValue8 == '0') && ((charValue8 = *((char *)igi_ptr((uintptr_t)((intValue5 + 1 + text)))), charValue8 == 'x' || (charValue8 == 'X')))
       ) {
      intValue9 = intValue5 + 1;
      byteValue1 = true;
      *out = 0x30;
      if (size == 1) {
        return 0;
      }
      intValue5 = intValue5 + 2;
      size = size + -2;
      out[1] = *((uint8_t *)igi_ptr((uintptr_t)((intValue9 + text))));
      intValue9 = 2;
      if (size == 0) {
        return 0;
      }
    }
    byteValue3 = false;
  }
  do {
    if (byteValue1) {
      charValue8 = *((char *)igi_ptr((uintptr_t)((intValue5 + text))));
      if ((((charValue8 < '0') || ('9' < charValue8)) && ((charValue8 < 'a' || ('f' < charValue8)))) &&
         ((charValue8 < 'A' || ('F' < charValue8)))) goto label_00517339;
    }
    else {
      charValue8 = *((char *)igi_ptr((uintptr_t)((intValue5 + text))));
      if (byteValue2) {
        intValue6 = intValue5;
        intValue10 = intValue9;
        intValue11 = size;
        if (charValue8 == '.') {
          out[intValue9] = 0x2e;
          intValue10 = intValue9 + 1;
          intValue6 = intValue5 + 1;
          intValue11 = size + -1;
          if (intValue11 == 0) {
            return 0;
          }
        }
        charValue8 = *((char *)igi_ptr((uintptr_t)((intValue6 + text))));
        intValue5 = intValue6;
        intValue9 = intValue10;
        if ((charValue8 == 'e') || (size = intValue11, charValue8 == 'E')) {
          if (byteValue3) goto label_00517339;
          out[intValue10] = charValue8;
          intValue9 = intValue10 + 1;
          intValue5 = intValue6 + 1;
          size = intValue11 + -1;
          if (size == 0) {
            return 0;
          }
          charValue8 = *((char *)igi_ptr((uintptr_t)((intValue5 + text))));
          if ((charValue8 == '+') || (charValue8 == '-')) {
            out[intValue9] = charValue8;
            intValue9 = intValue10 + 2;
            intValue5 = intValue6 + 2;
            size = intValue11 + -2;
            if (size == 0) {
              return 0;
            }
          }
          byteValue3 = true;
        }
        charValue8 = *((char *)igi_ptr((uintptr_t)((intValue5 + text))));
        if ((charValue8 < '0') || ('9' < charValue8)) goto label_00517339;
      }
      else if ((((charValue8 < '0') || ('9' < charValue8)) && ((charValue8 < 'a' || ('z' < charValue8)))) &&
              ((((charValue8 < 'A' || ('Z' < charValue8)) && (charValue8 != '_')) && (charValue8 != '.'))))
      goto label_00517339;
    }
    out[intValue9] = charValue8;
    intValue9 = intValue9 + 1;
    intValue5 = intValue5 + 1;
    size = size + -1;
    if (size == 0) {
      return 0;
    }
    localVar_8 = 1;
  } while( true );
}
