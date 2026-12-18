/*
 * Project I.G.I. (2000) - decompiled function 004AF9D0
 *
 * Name      : Regex_Compile
 * Module    : script
 * Signature : int Regex_Compile(RegexState * regexState, char * text, const char * text2)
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

int Regex_Compile(RegexState * regexState, char * text, const char * text2)
{
  int32_t * prog = (int32_t *)igi_ptr((uintptr_t)(regexState));
  int32_t * classes = (int32_t *)igi_ptr((uintptr_t)(text));
  uint32_t pattern = (uint32_t)igi_guest_addr((const void *)(text2));
  char charValue1;
  char charValue2;
  int32_t intValue3;
  int32_t intValue4;
  uint32_t uintValue5;
  int32_t intValue6;
  uint32_t uintValue7;
  int32_t * ptrVal8;
  int32_t intValue9;
  int32_t intValue10;
  int32_t * ptrVal11;
  int32_t * ptrVal12;
  char * charPtr13;
  uint32_t * uintPtr14;
  int32_t * ptrVal15;
  bool byteValue16;
  int32_t localVar_b30;
  int32_t localVar_b2c;
  uint32_t localVar_b28;
  int32_t * localVar_b24;
  int32_t localVar_b20;
  int32_t localVar_b1c;
  int32_t localVar_b14;
  int32_t * localVar_b10;
  int32_t localVar_b08;
  int32_t localVar_b04;
  int32_t localVar_b00 [2];
  uint8_t localVar_af7;
  uint8_t localVar_af6;
  uint8_t localVar_af3;
  char localVar_a00 [512];
  int32_t localVar_800 [256];
  int32_t localVar_400 [256];

  intValue3 = Regex_Expand((char *)(uintptr_t)(localVar_a00), (const char *)(uintptr_t)(pattern));
  if (intValue3 == 0) {
    return (int)(0);
  }
  intValue3 = 0;
  localVar_b28 = 0;
  localVar_b30 = 0;
  localVar_b20 = 0;
  localVar_b04 = 0;
  localVar_b14 = -1;
  Regex_InitClasses((char *)(uintptr_t)(classes), (int *)(uintptr_t)(&localVar_b28));
  uintValue5 = 0xffffffff;
  charPtr13 = localVar_a00;
  do {
    if (uintValue5 == 0) break;
    uintValue5 = uintValue5 - 1;
    charValue1 = *charPtr13;
    charPtr13 = charPtr13 + 1;
  } while (charValue1 != '\0');
  intValue6 = ~uintValue5 - 1;
  intValue9 = 0;
  localVar_b1c = 0;
  if (0 < intValue6) {
    localVar_b24 = localVar_800;
    localVar_b10 = localVar_400;
    intValue10 = 1;
    ptrVal8 = prog;
    do {
      intValue3 = localVar_b14;
      switch(localVar_a00[intValue9]) {
      case '$':
        ptrVal8[2] = 0x4000;
        goto label_004afe0f;
      case '(':
        ptrVal8[2] = 0x8000;
        *localVar_b24 = localVar_b14;
        ptrVal8[4] = -1;
        ptrVal8[3] = intValue10;
        ptrVal8[1] = localVar_b04;
        localVar_b14 = localVar_b04;
        localVar_b04 = localVar_b04 + 1;
        *localVar_b10 = localVar_b1c;
        localVar_b30 = localVar_b30 + 1;
        localVar_b10 = localVar_b10 + 1;
        localVar_b24 = localVar_b24 + 1;
        *ptrVal8 = intValue3;
        break;
      case ')':
        if (localVar_b30 == 0) {
          return (int)(0);
        }
        localVar_b10 = localVar_b10 + -1;
        localVar_b24 = localVar_b24 + -1;
        localVar_b08 = *localVar_b10;
        intValue3 = *localVar_b24;
        ptrVal8[1] = localVar_b14;
        *ptrVal8 = intValue3;
        ptrVal8[2] = 0x10000;
        ptrVal8[4] = -1;
        ptrVal8[3] = intValue10;
        prog[localVar_b08 * 5 + 4] = intValue10;
        localVar_b30 = localVar_b30 + -1;
        localVar_b14 = intValue3;
        break;
      case '*':
        if (intValue10 == 1) {
          return (int)(0);
        }
        uintValue5 = ptrVal8[-3];
        localVar_b1c = localVar_b1c + -1;
        intValue10 = intValue10 + -1;
        if ((0xff < (int32_t)uintValue5) && ((uintValue5 & 0x11000) == 0)) {
          return (int)(0);
        }
        if ((uintValue5 & 0x10000) == 0) {
          ptrVal8[-2] = localVar_b1c;
          ptrVal8[-3] = ptrVal8[-3] | 0x200;
          ptrVal8[-1] = intValue10;
          ptrVal8 = ptrVal8 + -5;
        }
        else {
          ptrVal8[-2] = localVar_b08;
          prog[localVar_b08 * 5 + 2] = prog[localVar_b08 * 5 + 2] | 0x20000;
          ptrVal8[-3] = ptrVal8[-3] | 0x200;
          ptrVal8[-1] = intValue10;
          ptrVal8 = ptrVal8 + -5;
        }
        break;
      case '.':
        ptrVal8[2] = 0x1000;
        goto label_004afe0f;
      case '/':
        intValue9 = intValue9 + 1;
      default:
        uintValue5 = (uint32_t)localVar_a00[intValue9];
        goto label_004afe0c;
      case '?':
        if (intValue10 == 1) {
          return (int)(0);
        }
        localVar_b1c = localVar_b1c + -1;
        intValue10 = intValue10 + -1;
        if ((ptrVal8[-3] & 0x10000U) != 0) {
          prog[localVar_b08 * 5 + 2] = prog[localVar_b08 * 5 + 2] | 0x20000;
        }
        ptrVal8[-2] = intValue10;
        ptrVal8[-1] = intValue10;
        ptrVal8[-3] = ptrVal8[-3] | 0x40000;
        ptrVal8 = ptrVal8 + -5;
        break;
      case '[':
        localVar_b2c = intValue9 + 1;
        ptrVal12 = localVar_b00;
        for (intValue3 = 0x40; intValue3 != 0; intValue3 = intValue3 + -1) {
          *ptrVal12 = 0;
          ptrVal12 = ptrVal12 + 1;
        }
        charValue1 = localVar_a00[intValue9 + 1];
        if (charValue1 == '~') {
          localVar_b2c = intValue9 + 2;
        }
        charValue2 = localVar_a00[localVar_b2c];
        intValue9 = localVar_b2c;
        while (charValue2 != ']') {
          if (intValue6 <= intValue9) {
            return (int)(0);
          }
          if (charValue2 == '\\') {
            intValue3 = intValue9 + 1;
            intValue9 = intValue9 + 1;
            switch(localVar_a00[intValue3]) {
            case '\0':
              goto switchTable_004afc77_caseD_0;
            default:
              *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)localVar_b00 + (intptr_t)localVar_a00[intValue3])) = 1;
              break;
            case 'N':
            case 'n':
              localVar_af6 = 1;
              break;
            case 'R':
            case 'r':
              localVar_af3 = 1;
              break;
            case 'T':
            case 't':
              localVar_af7 = 1;
            }
          }
          else if (charValue2 == '/') {
            intValue3 = intValue9 + 1;
            intValue9 = intValue9 + 1;
            *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)localVar_b00 + (intptr_t)localVar_a00[intValue3])) = 1;
          }
          else if (localVar_a00[intValue9 + 1] == '-') {
            intValue3 = intValue9 + 2;
            intValue9 = intValue9 + 2;
            intValue4 = (int32_t)charValue2;
            if (localVar_a00[intValue3] <= intValue4) {
              return (int)(0);
            }
            uintValue7 = (localVar_a00[intValue3] - intValue4) + 1;
            uintPtr14 = (uint32_t *)((int32_t)localVar_b00 + intValue4);
            for (uintValue5 = uintValue7 >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
              *uintPtr14 = 0x1010101;
              uintPtr14 = uintPtr14 + 1;
            }
            for (uintValue7 = uintValue7 & 3; uintValue7 != 0; uintValue7 = uintValue7 - 1) {
              *(uint8_t *)uintPtr14 = 1;
              uintPtr14 = (uint32_t *)((int32_t)uintPtr14 + 1);
            }
          }
          else {
            *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)localVar_b00 + (intptr_t)charValue2)) = 1;
          }
          intValue3 = intValue9 + 1;
          intValue9 = intValue9 + 1;
          charValue2 = localVar_a00[intValue3];
        }
        if (charValue1 == '~') {
          intValue3 = 0;
          do {
            *(bool *)igi_ptr((uintptr_t)((intptr_t)localVar_b00 + intValue3)) = *(char *)igi_ptr((uintptr_t)((intptr_t)localVar_b00 + intValue3)) == '\0';
            intValue3 = intValue3 + 1;
          } while (intValue3 < 0x100);
        }
        uintValue5 = 0;
        if (0 < (int32_t)localVar_b28) {
          ptrVal12 = classes;
          do {
            intValue3 = 0x40;
            byteValue16 = true;
            ptrVal11 = localVar_b00;
            ptrVal15 = ptrVal12;
            do {
              if (intValue3 == 0) break;
              intValue3 = intValue3 + -1;
              byteValue16 = *ptrVal11 == *ptrVal15;
              ptrVal11 = ptrVal11 + 1;
              ptrVal15 = ptrVal15 + 1;
            } while (byteValue16);
            if (byteValue16) break;
            uintValue5 = uintValue5 + 1;
            ptrVal12 = ptrVal12 + 0x40;
          } while ((int32_t)uintValue5 < (int32_t)localVar_b28);
          if (0x1f < (int32_t)uintValue5) {
            return (int)(0);
          }
        }
        if (uintValue5 == localVar_b28) {
          ptrVal12 = localVar_b00;
          ptrVal11 = classes + localVar_b28 * 0x40;
          for (intValue3 = 0x40; intValue3 != 0; intValue3 = intValue3 + -1) {
            *ptrVal11 = *ptrVal12;
            ptrVal12 = ptrVal12 + 1;
            ptrVal11 = ptrVal11 + 1;
          }
          localVar_b28 = localVar_b28 + 1;
        }
        uintValue5 = uintValue5 | 0x1000;
label_004afe0c:
        ptrVal8[2] = uintValue5;
        goto label_004afe0f;
      case '^':
        ptrVal8[2] = 0x2000;
label_004afe0f:
        ptrVal8[4] = -1;
        ptrVal8[3] = intValue10;
        break;
      case '{':
        if (localVar_b20 != 0) {
          return (int)(0);
        }
        if (localVar_b30 != 0) {
          return (int)(0);
        }
        ptrVal8[2] = 0x400;
        ptrVal8[4] = intValue10;
        ptrVal8[3] = intValue10;
        localVar_b20 = 1;
        break;
      case '}':
        if (localVar_b20 != 1) {
          return (int)(0);
        }
        if (localVar_b30 != 0) {
          return (int)(0);
        }
        ptrVal8[2] = 0x800;
        ptrVal8[4] = intValue10;
        ptrVal8[3] = intValue10;
        localVar_b20 = 0;
      }
      intValue9 = intValue9 + 1;
      intValue3 = localVar_b1c + 1;
      intValue10 = intValue10 + 1;
      ptrVal8 = ptrVal8 + 5;
      if (intValue6 <= intValue9) goto code_r0x004afe2f;
      localVar_b1c = intValue3;
    } while( true );
  }
label_004afe3f:
  prog[intValue3 * 5 + 2] = 0x100;
  prog[intValue3 * 5 + 4] = intValue3;
  prog[intValue3 * 5 + 3] = intValue3;
  return (int)(1);
code_r0x004afe2f:
  if ((localVar_b20 != 0) || (localVar_b30 != 0)) {
switchTable_004afc77_caseD_0:
    return (int)(0);
  }
  goto label_004afe3f;

}
