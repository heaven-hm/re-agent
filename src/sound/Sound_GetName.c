/*
 * Project I.G.I. (2000) - decompiled function 00497390
 *
 * Name      : Sound_GetName
 * Module    : sound
 * Signature : void Sound_GetName(char * text, const char * text2)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void Sound_GetName(char * text, const char * text2)
{
  char * out = (char *)igi_ptr((uintptr_t)(text));
  char * name = (char *)igi_ptr((uintptr_t)(text2));
  char * charPtr1;
  char * charPtr2;
  char charValue3;
  size_t _Count;

  *out = '\0';
  charValue3 = *name;
  charPtr1 = name;
  if (charValue3 != '\0') {
    while (charValue3 != '.') {
      charValue3 = charPtr1[1];
      charPtr1 = charPtr1 + 1;
      if (charValue3 == '\0') {
        Warning_Show((const char *)(uintptr_t)(string_SOUND_Invalid_filename_s_00543a44), name);
        return;
      }
    }
    if (charPtr1 != (char *)0x0) {
      charPtr2 = charPtr1;
      if (name <= charPtr1) {
        while (((charValue3 = *charPtr2, charValue3 != '/' && (charValue3 != '\\')) && (charValue3 != ':'))) {
          charPtr2 = charPtr2 + -1;
          if (charPtr2 < name) {
            return;
          }
        }
        _Count = (int32_t)charPtr1 - (int32_t)(charPtr2 + 1);
        Crt_StringCopyBounded(out,charPtr2 + 1,_Count);
        out[_Count] = '\0';
      }
      return;
    }
  }
  Warning_Show((const char *)(uintptr_t)(string_SOUND_Invalid_filename_s_00543a44), name);
  return;

}
