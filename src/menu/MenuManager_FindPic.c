/*
 * Project I.G.I. (2000) - decompiled function 00418D80
 *
 * Name      : MenuManager_FindPic
 * Module    : menu
 * Signature : uint32_t MenuManager_FindPic(int32_t parameter1,char *parameter2)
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

uint32_t MenuManager_FindPic(int32_t parameter1,char *parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  char *_Str2;

  integerValue2 = 0;
  if (0 < *(int16_t *)(parameter1 + 0x2668)) {
    _Str2 = (char *)(parameter1 + 0x1de4);
    do {
      integerValue1 = Unresolved_004A5980(parameter2,_Str2);
      if (integerValue1 == 0) {
        return *(uint32_t *)(parameter1 + 0x1e24 + integerValue2 * 0x44);
      }
      integerValue2 = integerValue2 + 1;
      _Str2 = _Str2 + 0x44;
    } while (integerValue2 < *(int16_t *)(parameter1 + 0x2668));
  }
  return 0;
}
