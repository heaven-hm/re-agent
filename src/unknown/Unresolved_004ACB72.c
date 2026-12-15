/*
 * Project I.G.I. (2000) - decompiled function 004ACB72
 *
 * Name      : Unresolved_004ACB72
 * Module    : unknown
 * Signature : uint32_t Unresolved_004ACB72(char * param1, int32_t param2, int32_t param3)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004ACB72(char * param1, int32_t param2, int32_t param3)
{
  char * _Str;
  char * charPtr1;
  char * charPtr2;
  size_t shortValue3;
  char * charPtr4;
  char charValue5;

  charPtr1 = param1;
  charPtr4 = *(char **)(param3 + 0xc);
  _Str = param1 + 1;
  *param1 = '0';
  charPtr2 = _Str;
  if (0 < param2) {
    param1 = (char *)param2;
    param2 = 0;
    do {
      charValue5 = *charPtr4;
      if (charValue5 == '\0') {
        charValue5 = '0';
      }
      else {
        charPtr4 = charPtr4 + 1;
      }
      *charPtr2 = charValue5;
      charPtr2 = charPtr2 + 1;
      param1 = (char *)((int32_t)param1 + -1);
    } while (param1 != (char *)0x0);
  }
  *charPtr2 = '\0';
  if ((-1 < param2) && ('4' < *charPtr4)) {
    while (charPtr2 = charPtr2 + -1, *charPtr2 == '9') {
      *charPtr2 = '0';
    }
    *charPtr2 = *charPtr2 + '\x01';
  }
  if (*charPtr1 == '1') {
    *(int32_t *)(param3 + 4) = *(int32_t *)(param3 + 4) + 1;
  }
  else {
    shortValue3 = Crt_StringLength(_Str);
    Unresolved_004ACD70(charPtr1,_Str,shortValue3 + 1);
  }
  return 0;
}
