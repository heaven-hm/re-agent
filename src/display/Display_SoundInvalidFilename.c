/*
 * Project I.G.I. (2000) - decompiled function 00497390
 *
 * Name      : Display_SoundInvalidFilename
 * Module    : display
 * Signature : uint32_t Display_SoundInvalidFilename(char *arg1, char *arg2)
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

uint32_t Display_SoundInvalidFilename(char *arg1, char *arg2)
{
  char * cPtr1;
  char * cPtr2;
  char cVal3;
  size_t _Count;

  *arg1 = '\0';
  cVal3 = *arg2;
  cPtr1 = arg2;
  if (cVal3 != '\0') {
    while (cVal3 != '.') {
      cVal3 = cPtr1[1];
      cPtr1 = cPtr1 + 1;
      if (cVal3 == '\0') {
        Warning_Show(string_SOUND_Invalid_filename_s_00543a44,arg2);
        return;
      }
    }
    if (cPtr1 != (char *)0x0) {
      cPtr2 = cPtr1;
      if (arg2 <= cPtr1) {
        while (((cVal3 = *cPtr2, cVal3 != '/' && (cVal3 != '\\')) && (cVal3 != ':'))) {
          cPtr2 = cPtr2 + -1;
          if (cPtr2 < arg2) {
            return;
          }
        }
        _Count = (int32_t)cPtr1 - (int32_t)(cPtr2 + 1);
        Unresolved_004A5500(arg1,cPtr2 + 1,_Count);
        arg1[_Count] = '\0';
      }
      return;
    }
  }
  Warning_Show(string_SOUND_Invalid_filename_s_00543a44,arg2);
  return;
}
