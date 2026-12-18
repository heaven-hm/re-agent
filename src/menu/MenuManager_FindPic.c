/*
 * Project I.G.I. (2000) - decompiled function 00418D80
 *
 * Name      : MenuManager_FindPic
 * Module    : menu
 * Signature : Text * MenuManager_FindPic(MenuManager * menuManager, const char * text)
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

Text * MenuManager_FindPic(MenuManager * menuManager, const char * text)
{
  int32_t minimap = (int32_t)igi_guest_addr((const void *)(menuManager));
  char * name = (char *)igi_ptr((uintptr_t)(text));
  int32_t intValue1;
  int32_t intValue2;
  char * _Str2;

  intValue2 = 0;
  if (0 < *((int16_t *)igi_ptr((uintptr_t)((minimap + 0x2668))))) {
    _Str2 = ((char *)igi_ptr((uintptr_t)((minimap + 0x1de4))));
    do {
      intValue1 = Crt_StringCompareInsensitive(name,_Str2);
      if (intValue1 == 0) {
        return (Text *)igi_guest_ptr((uint32_t)(*(uint32_t *)(uintptr_t)(int64_t)((minimap + 0x1e24 + intValue2 * 0x44))));
      }
      intValue2 = intValue2 + 1;
      _Str2 = _Str2 + 0x44;
    } while (intValue2 < *((int16_t *)igi_ptr((uintptr_t)((minimap + 0x2668)))));
  }
  return (Text *)igi_guest_ptr((uint32_t)(0));

}
