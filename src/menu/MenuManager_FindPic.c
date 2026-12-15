/*
 * Project I.G.I. (2000) - decompiled function 00418D80
 *
 * Name      : MenuManager_FindPic
 * Module    : menu
 * Signature : uint32_t MenuManager_FindPic(int32_t arg1, char *arg2)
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

uint32_t MenuManager_FindPic(int32_t arg1, char *arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  char * _Str2;

  iVal2 = 0;
  if (0 < *(int16_t *)(arg1 + 0x2668)) {
    _Str2 = (char *)(arg1 + 0x1de4);
    do {
      iVal1 = Unresolved_004A5980(arg2,_Str2);
      if (iVal1 == 0) {
        return *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x1e24 + iVal2 * 0x44));
      }
      iVal2 = iVal2 + 1;
      _Str2 = _Str2 + 0x44;
    } while (iVal2 < *(int16_t *)(arg1 + 0x2668));
  }
  return 0;
}
