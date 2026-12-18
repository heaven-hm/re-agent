/*
 * Project I.G.I. (2000) - decompiled function 00415170
 *
 * Name      : IntroScreen_LoadSubtitles
 * Module    : introscreen
 * Signature : char IntroScreen_LoadSubtitles(void * dataPtr, const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "introscreen.h"

char IntroScreen_LoadSubtitles(void * dataPtr, const char * text)
{
  uint32_t movie = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  uint32_t path = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text)))));
  int32_t intValue1;

  Script_RegisterFunction(string_MovieSubtitle_RegisterFont_00539508,MovieSubtitle_RegisterFont,movie,0);
  Script_RegisterFunction(string_MovieSubtitle_RegisterText_005394ec,MovieSubtitle_RegisterText,movie,0);
  intValue1 = Script_Load(((const char *)igi_ptr((uintptr_t)((path)))));
  if (intValue1 != 0) {
    Script_Run(((Script *)igi_ptr((uintptr_t)((intValue1)))));
    Script_Free(((Script *)igi_ptr((uintptr_t)((intValue1)))));
  }
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_MovieSubtitle_RegisterFont_00539508)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_MovieSubtitle_RegisterText_005394ec)))));
  return (char)(1);

}
