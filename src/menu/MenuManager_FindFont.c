/*
 * Project I.G.I. (2000) - decompiled function 00418E40
 *
 * Name      : MenuManager_FindFont
 * Module    : menu
 * Signature : int32_t MenuManager_FindFont(int32_t parameter1,char *parameter2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

int32_t MenuManager_FindFont(int32_t parameter1,char *parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  char *_Str2;

  integerValue2 = 0;
  if (0 < *(int16_t *)(parameter1 + 0x2666)) {
    _Str2 = (char *)(parameter1 + 0x264);
    do {
      integerValue1 = Unresolved_004A5980(parameter2,_Str2);
      if (integerValue1 == 0) {
        return parameter1 + 0x2a4 + integerValue2 * 0x58;
      }
      integerValue2 = integerValue2 + 1;
      _Str2 = _Str2 + 0x58;
    } while (integerValue2 < *(int16_t *)(parameter1 + 0x2666));
  }
  return 0;
}
