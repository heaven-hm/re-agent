/*
 * Project I.G.I. (2000) - decompiled function 004BFC70
 *
 * Name      : Lexer_Next
 * Module    : script
 * Signature : bool Lexer_Next(uint32_t *arg1, int32_t *arg2)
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

bool Lexer_Next(uint32_t *arg1, int32_t *arg2)
{
  char cVal1;
  int32_t * ptrVal2;
  uint8_t * uPtr3;
  int32_t * ptrVal4;
  int32_t iVal5;
  uint32_t uVal6;
  uint32_t uVal7;
  char * cPtr8;
  int32_t iVal9;
  char * cPtr10;
  long double fVal11;

  ptrVal4 = arg2;
  ptrVal2 = (int32_t *)*arg2;
  if (*ptrVal2 != 0) {
    arg2[3] = ptrVal2[2];
    arg2[4] = ptrVal2[3];
    arg2[8] = ptrVal2[8];
    arg2[6] = ptrVal2[6];
    arg2[7] = ptrVal2[7];
    uVal6 = 0xffffffff;
    cPtr8 = (char *)ptrVal2[4];
    do {
      cPtr10 = cPtr8;
      if (uVal6 == 0) break;
      uVal6 = uVal6 - 1;
      cPtr10 = cPtr8 + 1;
      cVal1 = *cPtr8;
      cPtr8 = cPtr10;
    } while (cVal1 != '\0');
    uVal6 = ~uVal6;
    cPtr8 = cPtr10 + -uVal6;
    cPtr10 = (char *)arg2[5];
    for (uVal7 = uVal6 >> 2; uVal7 != 0; uVal7 = uVal7 - 1) {
      *(uint32_t *)cPtr10 = *(uint32_t *)cPtr8;
      cPtr8 = cPtr8 + 4;
      cPtr10 = cPtr10 + 4;
    }
    for (uVal6 = uVal6 & 3; uVal6 != 0; uVal6 = uVal6 - 1) {
      *cPtr10 = *cPtr8;
      cPtr8 = cPtr8 + 1;
      cPtr10 = cPtr10 + 1;
    }
    List_Remove(ptrVal2);
    Mem_Free(ptrVal2);
    return true;
  }
  arg2 = (int32_t *)0x1;
  iVal9 = 0;
  ptrVal2 = (int32_t *)*arg1;
  while( true ) {
    cVal1 = *(char *)*ptrVal2;
    if ((((cVal1 != ' ') && (cVal1 != '\t')) && (cVal1 != '\n')) && (cVal1 != '\r')) break;
    *ptrVal2 = (int32_t)((char *)*ptrVal2 + 1);
  }
  cVal1 = *(char *)*ptrVal2;
  while (cVal1 == '\0') {
    iVal5 = Reader_Refill(ptrVal2);
    if (iVal5 == 0) {
      return false;
    }
    while( true ) {
      cVal1 = *(char *)*ptrVal2;
      if (((cVal1 != ' ') && (cVal1 != '\t')) && ((cVal1 != '\n' && (cVal1 != '\r')))) break;
      *ptrVal2 = (int32_t)((char *)*ptrVal2 + 1);
    }
    cVal1 = *(char *)*ptrVal2;
  }
  ptrVal4[3] = 8;
  ptrVal4[4] = 0;
  *(uint8_t *)ptrVal4[5] = 0;
  uPtr3 = (uint8_t *)*ptrVal2;
  switch(*uPtr3) {
  case 0x21:
    ptrVal4[3] = 1;
    if (*(char *)(*ptrVal2 + 1) == '=') {
      uVal6 = 2;
      ptrVal4[3] = 1;
      ptrVal4[4] = 0xf;
      arg2 = (int32_t *)0x2;
    }
    else {
      uVal6 = 2;
      ptrVal4[4] = 0x14;
      ptrVal4[3] = 2;
    }
    break;
  case 0x22:
    iVal9 = Lex_ReadToken(uPtr3,ptrVal2,ptrVal4[5],ptrVal4[9]);
    if (iVal9 != 0) {
      ptrVal4[3] = 4;
      arg2 = (int32_t *)0x0;
    }
    goto label_004bfeee;
  default:
    iVal9 = Lex_ReadToken(uPtr3,ptrVal2,ptrVal4[5],ptrVal4[9]);
    if (iVal9 != 0) {
      ptrVal4[3] = 5;
      arg2 = (int32_t *)0x0;
    }
    goto label_004bfeee;
  case 0x26:
    ptrVal4[3] = 1;
    ptrVal4[4] = 10;
    uVal6 = 1;
    if (*(char *)(*ptrVal2 + 1) == '&') {
      uVal6 = 2;
      ptrVal4[4] = 0x1c;
      arg2 = (int32_t *)0x2;
    }
    break;
  case 0x28:
    ptrVal4[3] = 1;
    ptrVal4[4] = 0x15;
    uVal6 = 1;
    break;
  case 0x29:
    ptrVal4[3] = 0;
    ptrVal4[4] = 0x16;
    uVal6 = 1;
    break;
  case 0x2a:
    ptrVal4[3] = 1;
    ptrVal4[4] = 5;
    uVal6 = 1;
    break;
  case 0x2b:
    ptrVal4[3] = 1;
    ptrVal4[4] = 1;
    uVal6 = 1;
    break;
  case 0x2c:
    ptrVal4[3] = 1;
    ptrVal4[4] = 0x18;
    uVal6 = 1;
    break;
  case 0x2d:
    ptrVal4[3] = 1;
    ptrVal4[4] = 2;
    uVal6 = 1;
    break;
  case 0x2f:
    ptrVal4[3] = 1;
    ptrVal4[4] = 6;
    uVal6 = 1;
    break;
  case 0x3a:
    ptrVal4[3] = 3;
    ptrVal4[4] = 0x1e;
    uVal6 = 1;
    break;
  case 0x3b:
    ptrVal4[3] = 0;
    ptrVal4[4] = 0x17;
    uVal6 = 1;
    break;
  case 0x3c:
    cVal1 = uPtr3[1];
    if (cVal1 == '<') {
      ptrVal4[3] = 1;
      ptrVal4[4] = 0xb;
    }
    else {
      ptrVal4[3] = 1;
      if (cVal1 != '=') {
        ptrVal4[4] = 0x10;
        goto label_004bfec4;
      }
      ptrVal4[4] = 0x12;
    }
    goto label_004bfeba;
  case 0x3d:
    cVal1 = uPtr3[1];
    ptrVal4[3] = 1;
    if (cVal1 == '=') {
      ptrVal4[4] = 0xe;
      goto label_004bfeba;
    }
    ptrVal4[4] = 0x19;
    goto label_004bfec4;
  case 0x3e:
    cVal1 = uPtr3[1];
    if (cVal1 == '>') {
      ptrVal4[3] = 1;
      ptrVal4[4] = 0xc;
    }
    else {
      ptrVal4[3] = 1;
      if (cVal1 != '=') {
        ptrVal4[4] = 0x11;
        *(uint8_t *)ptrVal4[5] = *(uint8_t *)*ptrVal2;
        goto label_004bfec4;
      }
      ptrVal4[4] = 0x13;
    }
label_004bfeba:
    arg2 = (int32_t *)0x2;
    iVal9 = 1;
label_004bfec4:
    uVal6 = iVal9 + 1;
    if (uVal6 == 0) goto label_004bfeee;
    break;
  case 0x3f:
    ptrVal4[3] = 3;
    ptrVal4[4] = 0x1d;
    uVal6 = 1;
    break;
  case 0x5e:
    ptrVal4[3] = 1;
    ptrVal4[4] = 9;
    uVal6 = 1;
    break;
  case 0x7b:
    ptrVal4[4] = 0x1f;
    ptrVal4[3] = 0;
    uVal6 = 1;
    break;
  case 0x7c:
    ptrVal4[3] = 1;
    ptrVal4[4] = 8;
    uVal6 = 1;
    if (*(char *)(*ptrVal2 + 1) == '|') {
      uVal6 = 2;
      ptrVal4[4] = 0x1b;
      arg2 = (int32_t *)0x2;
    }
    break;
  case 0x7d:
    ptrVal4[4] = 0x20;
    ptrVal4[3] = 0;
    uVal6 = 1;
    break;
  case 0x7e:
    ptrVal4[3] = 2;
    ptrVal4[4] = 0xd;
    uVal6 = 1;
  }
  if (uVal6 < (uint32_t)ptrVal4[9]) {
    *(uint8_t *)(uVal6 + ptrVal4[5]) = 0;
  }
  for (; uVal6 != 0; uVal6 = uVal6 - 1) {
    if (uVal6 < (uint32_t)ptrVal4[9]) {
      *(uint8_t *)((uVal6 - 1) + ptrVal4[5]) = *(uint8_t *)(*ptrVal2 + -1 + uVal6);
    }
  }
label_004bfeee:
  if (arg2 != (int32_t *)0x0) {
    do {
      if (*(char *)*ptrVal2 != '\0') {
        *ptrVal2 = (int32_t)((char *)*ptrVal2 + 1);
      }
      arg2 = (int32_t *)((int32_t)arg2 + -1);
    } while (arg2 != (int32_t *)0x0);
  }
  if ((ptrVal4[3] == 5) && (iVal9 = Lexer_IsNumber(ptrVal4), iVal9 != 0)) {
    iVal9 = Lexer_IsInteger(ptrVal4);
    if (iVal9 != 0) {
      iVal9 = Str_ToInt(ptrVal4[5]);
      ptrVal4[3] = 7;
      ptrVal4[8] = iVal9;
      return ptrVal4[3] != 8;
    }
    fVal11 = (long double)Str_ToFloat(ptrVal4[5]);
    *(double *)(ptrVal4 + 6) = (double)fVal11;
    ptrVal4[3] = 6;
  }
  return ptrVal4[3] != 8;
}
