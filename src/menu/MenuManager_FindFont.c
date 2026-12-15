/*
 * Project I.G.I. (2000) - decompiled function 00418E40
 *
 * Name      : MenuManager_FindFont
 * Module    : menu
 * Signature : int32_t MenuManager_FindFont(int32_t minimap, char * name)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

int32_t MenuManager_FindFont(int32_t minimap, char * name)
{
  int32_t intValue1;
  int32_t intValue2;
  char * _Str2;

  intValue2 = 0;
  if (0 < *((int16_t *)igi_ptr((uintptr_t)((minimap + 0x2666))))) {
    _Str2 = ((char *)igi_ptr((uintptr_t)((minimap + 0x264))));
    do {
      intValue1 = Crt_StringCompareInsensitive(name,_Str2);
      if (intValue1 == 0) {
        return minimap + 0x2a4 + intValue2 * 0x58;
      }
      intValue2 = intValue2 + 1;
      _Str2 = _Str2 + 0x58;
    } while (intValue2 < *((int16_t *)igi_ptr((uintptr_t)((minimap + 0x2666)))));
  }
  return 0;
}
