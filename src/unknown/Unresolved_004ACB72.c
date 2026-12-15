/*
 * Project I.G.I. (2000) - decompiled function 004ACB72
 *
 * Name      : Unresolved_004ACB72
 * Module    : unknown
 * Signature : uint32_t Unresolved_004ACB72(char *arg1, int32_t arg2, int32_t arg3)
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

uint32_t Unresolved_004ACB72(char *arg1, int32_t arg2, int32_t arg3)
{
  char * _Str;
  char * cPtr1;
  char * cPtr2;
  size_t sVal3;
  char * cPtr4;
  char cVal5;

  cPtr1 = arg1;
  cPtr4 = *(char **)(arg3 + 0xc);
  _Str = arg1 + 1;
  *arg1 = '0';
  cPtr2 = _Str;
  if (0 < arg2) {
    arg1 = (char *)arg2;
    arg2 = 0;
    do {
      cVal5 = *cPtr4;
      if (cVal5 == '\0') {
        cVal5 = '0';
      }
      else {
        cPtr4 = cPtr4 + 1;
      }
      *cPtr2 = cVal5;
      cPtr2 = cPtr2 + 1;
      arg1 = (char *)((int32_t)arg1 + -1);
    } while (arg1 != (char *)0x0);
  }
  *cPtr2 = '\0';
  if ((-1 < arg2) && ('4' < *cPtr4)) {
    while (cPtr2 = cPtr2 + -1, *cPtr2 == '9') {
      *cPtr2 = '0';
    }
    *cPtr2 = *cPtr2 + '\x01';
  }
  if (*cPtr1 == '1') {
    *(int32_t *)(arg3 + 4) = *(int32_t *)(arg3 + 4) + 1;
  }
  else {
    sVal3 = Unresolved_004AA730(_Str);
    Unresolved_004ACD70(cPtr1,_Str,sVal3 + 1);
  }
  return;
}
