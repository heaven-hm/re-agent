/*
 * Project I.G.I. (2000) - decompiled function 00497390
 *
 * Name      : Display_SoundInvalidFilename
 * Module    : display
 * Signature : void Display_SoundInvalidFilename(char *parameter1,char *parameter2)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

void Display_SoundInvalidFilename(char *parameter1,char *parameter2)
{
  char *codePointer1;
  char *codePointer2;
  char characterValue3;
  size_t _Count;

  *parameter1 = '\0';
  characterValue3 = *parameter2;
  codePointer1 = parameter2;
  if (characterValue3 != '\0') {
    while (characterValue3 != '.') {
      characterValue3 = codePointer1[1];
      codePointer1 = codePointer1 + 1;
      if (characterValue3 == '\0') {
        Warning_Show(string_SOUND_Invalid_filename_s_00543a44,parameter2);
        return;
      }
    }
    if (codePointer1 != (char *)0x0) {
      codePointer2 = codePointer1;
      if (parameter2 <= codePointer1) {
        while (((characterValue3 = *codePointer2, characterValue3 != '/' && (characterValue3 != '\\')) && (characterValue3 != ':'))) {
          codePointer2 = codePointer2 + -1;
          if (codePointer2 < parameter2) {
            return;
          }
        }
        _Count = (int32_t)codePointer1 - (int32_t)(codePointer2 + 1);
        Unresolved_004A5500(parameter1,codePointer2 + 1,_Count);
        parameter1[_Count] = '\0';
      }
      return;
    }
  }
  Warning_Show(string_SOUND_Invalid_filename_s_00543a44,parameter2);
  return;
}
