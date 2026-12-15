/*
 * Project I.G.I. (2000) - decompiled function 004BFC70
 *
 * Name      : Lexer_Next
 * Module    : script
 * Signature : bool Lexer_Next(uint32_t *parameter1,int32_t *parameter2)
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

bool Lexer_Next(uint32_t *parameter1,int32_t *parameter2)
{
  char characterValue1;
  int32_t *pointerValue2;
  uint8_t *unsignedPointer3;
  int32_t *pointerValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;
  char *codePointer8;
  int32_t integerValue9;
  char *codePointer10;
  long double floatValue11;

  pointerValue4 = parameter2;
  pointerValue2 = (int32_t *)*parameter2;
  if (*pointerValue2 != 0) {
    parameter2[3] = pointerValue2[2];
    parameter2[4] = pointerValue2[3];
    parameter2[8] = pointerValue2[8];
    parameter2[6] = pointerValue2[6];
    parameter2[7] = pointerValue2[7];
    unsignedValue6 = 0xffffffff;
    codePointer8 = (char *)pointerValue2[4];
    do {
      codePointer10 = codePointer8;
      if (unsignedValue6 == 0) break;
      unsignedValue6 = unsignedValue6 - 1;
      codePointer10 = codePointer8 + 1;
      characterValue1 = *codePointer8;
      codePointer8 = codePointer10;
    } while (characterValue1 != '\0');
    unsignedValue6 = ~unsignedValue6;
    codePointer8 = codePointer10 + -unsignedValue6;
    codePointer10 = (char *)parameter2[5];
    for (unsignedValue7 = unsignedValue6 >> 2; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
      *(uint32_t *)codePointer10 = *(uint32_t *)codePointer8;
      codePointer8 = codePointer8 + 4;
      codePointer10 = codePointer10 + 4;
    }
    for (unsignedValue6 = unsignedValue6 & 3; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
      *codePointer10 = *codePointer8;
      codePointer8 = codePointer8 + 1;
      codePointer10 = codePointer10 + 1;
    }
    List_Remove(pointerValue2);
    Mem_Free(pointerValue2);
    return true;
  }
  parameter2 = (int32_t *)0x1;
  integerValue9 = 0;
  pointerValue2 = (int32_t *)*parameter1;
  while( true ) {
    characterValue1 = *(char *)*pointerValue2;
    if ((((characterValue1 != ' ') && (characterValue1 != '\t')) && (characterValue1 != '\n')) && (characterValue1 != '\r')) break;
    *pointerValue2 = (int32_t)((char *)*pointerValue2 + 1);
  }
  characterValue1 = *(char *)*pointerValue2;
  while (characterValue1 == '\0') {
    integerValue5 = Reader_Refill(pointerValue2);
    if (integerValue5 == 0) {
      return false;
    }
    while( true ) {
      characterValue1 = *(char *)*pointerValue2;
      if (((characterValue1 != ' ') && (characterValue1 != '\t')) && ((characterValue1 != '\n' && (characterValue1 != '\r')))) break;
      *pointerValue2 = (int32_t)((char *)*pointerValue2 + 1);
    }
    characterValue1 = *(char *)*pointerValue2;
  }
  pointerValue4[3] = 8;
  pointerValue4[4] = 0;
  *(uint8_t *)pointerValue4[5] = 0;
  unsignedPointer3 = (uint8_t *)*pointerValue2;
  switch(*unsignedPointer3) {
  case 0x21:
    pointerValue4[3] = 1;
    if (*(char *)(*pointerValue2 + 1) == '=') {
      unsignedValue6 = 2;
      pointerValue4[3] = 1;
      pointerValue4[4] = 0xf;
      parameter2 = (int32_t *)0x2;
    }
    else {
      unsignedValue6 = 2;
      pointerValue4[4] = 0x14;
      pointerValue4[3] = 2;
    }
    break;
  case 0x22:
    integerValue9 = Lex_ReadToken(unsignedPointer3,pointerValue2,pointerValue4[5],pointerValue4[9]);
    if (integerValue9 != 0) {
      pointerValue4[3] = 4;
      parameter2 = (int32_t *)0x0;
    }
    goto label_004bfeee;
  default:
    integerValue9 = Lex_ReadToken(unsignedPointer3,pointerValue2,pointerValue4[5],pointerValue4[9]);
    if (integerValue9 != 0) {
      pointerValue4[3] = 5;
      parameter2 = (int32_t *)0x0;
    }
    goto label_004bfeee;
  case 0x26:
    pointerValue4[3] = 1;
    pointerValue4[4] = 10;
    unsignedValue6 = 1;
    if (*(char *)(*pointerValue2 + 1) == '&') {
      unsignedValue6 = 2;
      pointerValue4[4] = 0x1c;
      parameter2 = (int32_t *)0x2;
    }
    break;
  case 0x28:
    pointerValue4[3] = 1;
    pointerValue4[4] = 0x15;
    unsignedValue6 = 1;
    break;
  case 0x29:
    pointerValue4[3] = 0;
    pointerValue4[4] = 0x16;
    unsignedValue6 = 1;
    break;
  case 0x2a:
    pointerValue4[3] = 1;
    pointerValue4[4] = 5;
    unsignedValue6 = 1;
    break;
  case 0x2b:
    pointerValue4[3] = 1;
    pointerValue4[4] = 1;
    unsignedValue6 = 1;
    break;
  case 0x2c:
    pointerValue4[3] = 1;
    pointerValue4[4] = 0x18;
    unsignedValue6 = 1;
    break;
  case 0x2d:
    pointerValue4[3] = 1;
    pointerValue4[4] = 2;
    unsignedValue6 = 1;
    break;
  case 0x2f:
    pointerValue4[3] = 1;
    pointerValue4[4] = 6;
    unsignedValue6 = 1;
    break;
  case 0x3a:
    pointerValue4[3] = 3;
    pointerValue4[4] = 0x1e;
    unsignedValue6 = 1;
    break;
  case 0x3b:
    pointerValue4[3] = 0;
    pointerValue4[4] = 0x17;
    unsignedValue6 = 1;
    break;
  case 0x3c:
    characterValue1 = unsignedPointer3[1];
    if (characterValue1 == '<') {
      pointerValue4[3] = 1;
      pointerValue4[4] = 0xb;
    }
    else {
      pointerValue4[3] = 1;
      if (characterValue1 != '=') {
        pointerValue4[4] = 0x10;
        goto label_004bfec4;
      }
      pointerValue4[4] = 0x12;
    }
    goto label_004bfeba;
  case 0x3d:
    characterValue1 = unsignedPointer3[1];
    pointerValue4[3] = 1;
    if (characterValue1 == '=') {
      pointerValue4[4] = 0xe;
      goto label_004bfeba;
    }
    pointerValue4[4] = 0x19;
    goto label_004bfec4;
  case 0x3e:
    characterValue1 = unsignedPointer3[1];
    if (characterValue1 == '>') {
      pointerValue4[3] = 1;
      pointerValue4[4] = 0xc;
    }
    else {
      pointerValue4[3] = 1;
      if (characterValue1 != '=') {
        pointerValue4[4] = 0x11;
        *(uint8_t *)pointerValue4[5] = *(uint8_t *)*pointerValue2;
        goto label_004bfec4;
      }
      pointerValue4[4] = 0x13;
    }
label_004bfeba:
    parameter2 = (int32_t *)0x2;
    integerValue9 = 1;
label_004bfec4:
    unsignedValue6 = integerValue9 + 1;
    if (unsignedValue6 == 0) goto label_004bfeee;
    break;
  case 0x3f:
    pointerValue4[3] = 3;
    pointerValue4[4] = 0x1d;
    unsignedValue6 = 1;
    break;
  case 0x5e:
    pointerValue4[3] = 1;
    pointerValue4[4] = 9;
    unsignedValue6 = 1;
    break;
  case 0x7b:
    pointerValue4[4] = 0x1f;
    pointerValue4[3] = 0;
    unsignedValue6 = 1;
    break;
  case 0x7c:
    pointerValue4[3] = 1;
    pointerValue4[4] = 8;
    unsignedValue6 = 1;
    if (*(char *)(*pointerValue2 + 1) == '|') {
      unsignedValue6 = 2;
      pointerValue4[4] = 0x1b;
      parameter2 = (int32_t *)0x2;
    }
    break;
  case 0x7d:
    pointerValue4[4] = 0x20;
    pointerValue4[3] = 0;
    unsignedValue6 = 1;
    break;
  case 0x7e:
    pointerValue4[3] = 2;
    pointerValue4[4] = 0xd;
    unsignedValue6 = 1;
  }
  if (unsignedValue6 < (uint32_t)pointerValue4[9]) {
    *(uint8_t *)(unsignedValue6 + pointerValue4[5]) = 0;
  }
  for (; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
    if (unsignedValue6 < (uint32_t)pointerValue4[9]) {
      *(uint8_t *)((unsignedValue6 - 1) + pointerValue4[5]) = *(uint8_t *)(*pointerValue2 + -1 + unsignedValue6);
    }
  }
label_004bfeee:
  if (parameter2 != (int32_t *)0x0) {
    do {
      if (*(char *)*pointerValue2 != '\0') {
        *pointerValue2 = (int32_t)((char *)*pointerValue2 + 1);
      }
      parameter2 = (int32_t *)((int32_t)parameter2 + -1);
    } while (parameter2 != (int32_t *)0x0);
  }
  if ((pointerValue4[3] == 5) && (integerValue9 = DynObj_FindSymbol(pointerValue4), integerValue9 != 0)) {
    integerValue9 = DynObj_InsertHashItem(pointerValue4);
    if (integerValue9 != 0) {
      integerValue9 = Str_ToInt(pointerValue4[5]);
      pointerValue4[3] = 7;
      pointerValue4[8] = integerValue9;
      return pointerValue4[3] != 8;
    }
    floatValue11 = (long double)Str_ToFloat(pointerValue4[5]);
    *(double *)(pointerValue4 + 6) = (double)floatValue11;
    pointerValue4[3] = 6;
  }
  return pointerValue4[3] != 8;
}
