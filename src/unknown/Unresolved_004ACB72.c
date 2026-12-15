/*
 * Project I.G.I. (2000) - decompiled function 004ACB72
 *
 * Name      : Unresolved_004ACB72
 * Module    : unknown
 * Signature : void Unresolved_004ACB72(char *parameter1,int32_t parameter2,int32_t parameter3)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

void Unresolved_004ACB72(char *parameter1,int32_t parameter2,int32_t parameter3)
{
  char *_Str;
  char *codePointer1;
  char *codePointer2;
  size_t shortValue3;
  char *codePointer4;
  char characterValue5;

  codePointer1 = parameter1;
  codePointer4 = *(char **)(parameter3 + 0xc);
  _Str = parameter1 + 1;
  *parameter1 = '0';
  codePointer2 = _Str;
  if (0 < parameter2) {
    parameter1 = (char *)parameter2;
    parameter2 = 0;
    do {
      characterValue5 = *codePointer4;
      if (characterValue5 == '\0') {
        characterValue5 = '0';
      }
      else {
        codePointer4 = codePointer4 + 1;
      }
      *codePointer2 = characterValue5;
      codePointer2 = codePointer2 + 1;
      parameter1 = (char *)((int32_t)parameter1 + -1);
    } while (parameter1 != (char *)0x0);
  }
  *codePointer2 = '\0';
  if ((-1 < parameter2) && ('4' < *codePointer4)) {
    while (codePointer2 = codePointer2 + -1, *codePointer2 == '9') {
      *codePointer2 = '0';
    }
    *codePointer2 = *codePointer2 + '\x01';
  }
  if (*codePointer1 == '1') {
    *(int32_t *)(parameter3 + 4) = *(int32_t *)(parameter3 + 4) + 1;
  }
  else {
    shortValue3 = Unresolved_004AA730(_Str);
    Unresolved_004ACD70(codePointer1,_Str,shortValue3 + 1);
  }
  return;
}
