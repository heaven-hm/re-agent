/*
 * Project I.G.I. (2000) - decompiled function 004BFC70
 *
 * Name      : Lexer_Next
 * Module    : script
 * Signature : int Lexer_Next(Lexer * lexer, Token * token)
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

int Lexer_Next(Lexer * lexer, Token * token)
{
  uint32_t * lex = (uint32_t *)igi_ptr((uintptr_t)(lexer));
  int32_t * tok = (int32_t *)igi_ptr((uintptr_t)(token));
  char charValue1;
  int32_t * ptrVal2;
  uint8_t * uintPtr3;
  int32_t * ptrVal4;
  int32_t intValue5;
  uint32_t uintValue6;
  uint32_t uintValue7;
  char * charPtr8;
  int32_t integer;
  char * charPtr10;
  long double floatValue11;

  ptrVal4 = tok;
  ptrVal2 = (int32_t *)*tok;
  if (*ptrVal2 != 0) {
    tok[3] = ptrVal2[2];
    tok[4] = ptrVal2[3];
    tok[8] = ptrVal2[8];
    tok[6] = ptrVal2[6];
    tok[7] = ptrVal2[7];
    uintValue6 = 0xffffffff;
    charPtr8 = (char *)ptrVal2[4];
    do {
      charPtr10 = charPtr8;
      if (uintValue6 == 0) break;
      uintValue6 = uintValue6 - 1;
      charPtr10 = charPtr8 + 1;
      charValue1 = *charPtr8;
      charPtr8 = charPtr10;
    } while (charValue1 != '\0');
    uintValue6 = ~uintValue6;
    charPtr8 = charPtr10 + -uintValue6;
    charPtr10 = (char *)tok[5];
    for (uintValue7 = uintValue6 >> 2; uintValue7 != 0; uintValue7 = uintValue7 - 1) {
      *(uint32_t *)charPtr10 = *(uint32_t *)charPtr8;
      charPtr8 = charPtr8 + 4;
      charPtr10 = charPtr10 + 4;
    }
    for (uintValue6 = uintValue6 & 3; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
      *charPtr10 = *charPtr8;
      charPtr8 = charPtr8 + 1;
      charPtr10 = charPtr10 + 1;
    }
    List_Remove((Node *)(uintptr_t)(ptrVal2));
    Mem_Free((void *)(uintptr_t)(ptrVal2));
    return (int)(true);
  }
  tok = (int32_t *)0x1;
  integer = 0;
  ptrVal2 = (int32_t *)*lex;
  while( true ) {
    charValue1 = *(char *)*ptrVal2;
    if ((((charValue1 != ' ') && (charValue1 != '\t')) && (charValue1 != '\n')) && (charValue1 != '\r')) break;
    *ptrVal2 = (int32_t)((char *)*ptrVal2 + 1);
  }
  charValue1 = *(char *)*ptrVal2;
  while (charValue1 == '\0') {
    intValue5 = Reader_Refill((Reader *)(uintptr_t)(ptrVal2));
    if (intValue5 == 0) {
      return (int)(false);
    }
    while( true ) {
      charValue1 = *(char *)*ptrVal2;
      if (((charValue1 != ' ') && (charValue1 != '\t')) && ((charValue1 != '\n' && (charValue1 != '\r')))) break;
      *ptrVal2 = (int32_t)((char *)*ptrVal2 + 1);
    }
    charValue1 = *(char *)*ptrVal2;
  }
  ptrVal4[3] = 8;
  ptrVal4[4] = 0;
  *(uint8_t *)ptrVal4[5] = 0;
  uintPtr3 = (uint8_t *)*ptrVal2;
  switch(*uintPtr3) {
  case 0x21:
    ptrVal4[3] = 1;
    if (*(char *)(*ptrVal2 + 1) == '=') {
      uintValue6 = 2;
      ptrVal4[3] = 1;
      ptrVal4[4] = 0xf;
      tok = (int32_t *)0x2;
    }
    else {
      uintValue6 = 2;
      ptrVal4[4] = 0x14;
      ptrVal4[3] = 2;
    }
    break;
  case 0x22:
    integer = Lex_ReadToken(uintPtr3,ptrVal2,ptrVal4[5],ptrVal4[9]);
    if (integer != 0) {
      ptrVal4[3] = 4;
      tok = (int32_t *)0x0;
    }
    goto label_004bfeee;
  default:
    integer = Lex_ReadToken(uintPtr3,ptrVal2,ptrVal4[5],ptrVal4[9]);
    if (integer != 0) {
      ptrVal4[3] = 5;
      tok = (int32_t *)0x0;
    }
    goto label_004bfeee;
  case 0x26:
    ptrVal4[3] = 1;
    ptrVal4[4] = 10;
    uintValue6 = 1;
    if (*(char *)(*ptrVal2 + 1) == '&') {
      uintValue6 = 2;
      ptrVal4[4] = 0x1c;
      tok = (int32_t *)0x2;
    }
    break;
  case 0x28:
    ptrVal4[3] = 1;
    ptrVal4[4] = 0x15;
    uintValue6 = 1;
    break;
  case 0x29:
    ptrVal4[3] = 0;
    ptrVal4[4] = 0x16;
    uintValue6 = 1;
    break;
  case 0x2a:
    ptrVal4[3] = 1;
    ptrVal4[4] = 5;
    uintValue6 = 1;
    break;
  case 0x2b:
    ptrVal4[3] = 1;
    ptrVal4[4] = 1;
    uintValue6 = 1;
    break;
  case 0x2c:
    ptrVal4[3] = 1;
    ptrVal4[4] = 0x18;
    uintValue6 = 1;
    break;
  case 0x2d:
    ptrVal4[3] = 1;
    ptrVal4[4] = 2;
    uintValue6 = 1;
    break;
  case 0x2f:
    ptrVal4[3] = 1;
    ptrVal4[4] = 6;
    uintValue6 = 1;
    break;
  case 0x3a:
    ptrVal4[3] = 3;
    ptrVal4[4] = 0x1e;
    uintValue6 = 1;
    break;
  case 0x3b:
    ptrVal4[3] = 0;
    ptrVal4[4] = 0x17;
    uintValue6 = 1;
    break;
  case 0x3c:
    charValue1 = uintPtr3[1];
    if (charValue1 == '<') {
      ptrVal4[3] = 1;
      ptrVal4[4] = 0xb;
    }
    else {
      ptrVal4[3] = 1;
      if (charValue1 != '=') {
        ptrVal4[4] = 0x10;
        goto label_004bfec4;
      }
      ptrVal4[4] = 0x12;
    }
    goto label_004bfeba;
  case 0x3d:
    charValue1 = uintPtr3[1];
    ptrVal4[3] = 1;
    if (charValue1 == '=') {
      ptrVal4[4] = 0xe;
      goto label_004bfeba;
    }
    ptrVal4[4] = 0x19;
    goto label_004bfec4;
  case 0x3e:
    charValue1 = uintPtr3[1];
    if (charValue1 == '>') {
      ptrVal4[3] = 1;
      ptrVal4[4] = 0xc;
    }
    else {
      ptrVal4[3] = 1;
      if (charValue1 != '=') {
        ptrVal4[4] = 0x11;
        *(uint8_t *)ptrVal4[5] = *(uint8_t *)*ptrVal2;
        goto label_004bfec4;
      }
      ptrVal4[4] = 0x13;
    }
label_004bfeba:
    tok = (int32_t *)0x2;
    integer = 1;
label_004bfec4:
    uintValue6 = integer + 1;
    if (uintValue6 == 0) goto label_004bfeee;
    break;
  case 0x3f:
    ptrVal4[3] = 3;
    ptrVal4[4] = 0x1d;
    uintValue6 = 1;
    break;
  case 0x5e:
    ptrVal4[3] = 1;
    ptrVal4[4] = 9;
    uintValue6 = 1;
    break;
  case 0x7b:
    ptrVal4[4] = 0x1f;
    ptrVal4[3] = 0;
    uintValue6 = 1;
    break;
  case 0x7c:
    ptrVal4[3] = 1;
    ptrVal4[4] = 8;
    uintValue6 = 1;
    if (*(char *)(*ptrVal2 + 1) == '|') {
      uintValue6 = 2;
      ptrVal4[4] = 0x1b;
      tok = (int32_t *)0x2;
    }
    break;
  case 0x7d:
    ptrVal4[4] = 0x20;
    ptrVal4[3] = 0;
    uintValue6 = 1;
    break;
  case 0x7e:
    ptrVal4[3] = 2;
    ptrVal4[4] = 0xd;
    uintValue6 = 1;
  }
  if (uintValue6 < (uint32_t)ptrVal4[9]) {
    *(uint8_t *)(uintValue6 + ptrVal4[5]) = 0;
  }
  for (; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
    if (uintValue6 < (uint32_t)ptrVal4[9]) {
      *(uint8_t *)((uintValue6 - 1) + ptrVal4[5]) = *(uint8_t *)(*ptrVal2 + -1 + uintValue6);
    }
  }
label_004bfeee:
  if (tok != (int32_t *)0x0) {
    do {
      if (*(char *)*ptrVal2 != '\0') {
        *ptrVal2 = (int32_t)((char *)*ptrVal2 + 1);
      }
      tok = (int32_t *)((int32_t)tok + -1);
    } while (tok != (int32_t *)0x0);
  }
  if ((ptrVal4[3] == 5) && (integer = Lexer_IsNumber((Token *)(uintptr_t)(ptrVal4)), integer != 0)) {
    integer = Lexer_IsInteger((Token *)(uintptr_t)(ptrVal4));
    if (integer != 0) {
      integer = Str_ToInt(ptrVal4[5]);
      ptrVal4[3] = 7;
      ptrVal4[8] = integer;
      return (int)(ptrVal4[3] != 8);
    }
    floatValue11 = (long double)Str_ToFloat((const char *)(uintptr_t)(ptrVal4[5]));
    *(double *)(ptrVal4 + 6) = (double)floatValue11;
    ptrVal4[3] = 6;
  }
  return (int)(ptrVal4[3] != 8);

}
