/*
 * Project I.G.I. (2000) - decompiled function 004B1F30
 *
 * Name      : Path_StripExtension
 * Module    : misc
 * Signature : char * Path_StripExtension(char * text, int intValue, const char * text2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

char * Path_StripExtension(char * text, int intValue, const char * text2)
{
  int32_t out = (int32_t)igi_guest_addr((const void *)(text));
  uint32_t size = (uint32_t)(intValue);
  char * path = (char *)igi_ptr((uintptr_t)(text2));
  char charValue1;
  uint32_t uintValue2;
  int32_t intValue3;
  uint8_t * uintPtr4;
  char * charPtr5;

  uintValue2 = 0xffffffff;
  charPtr5 = path;
  do {
    if (uintValue2 == 0) break;
    uintValue2 = uintValue2 - 1;
    charValue1 = *charPtr5;
    charPtr5 = charPtr5 + 1;
  } while (charValue1 != '\0');
  intValue3 = ~uintValue2 - 1;
  if (intValue3 < 0) {
    return (char *)igi_guest_ptr((uint32_t)(out));
  }
  charPtr5 = path + intValue3;
  while (charValue1 = *charPtr5, charValue1 != '.') {
    if (((charValue1 == '/') || (charValue1 == '\\')) || (charValue1 == ':')) goto label_004b1f7c;
    charPtr5[out - (int32_t)path] = charValue1;
    intValue3 = intValue3 + -1;
    charPtr5 = charPtr5 + -1;
    if (intValue3 < 0) {
      return (char *)igi_guest_ptr((uint32_t)(out));
    }
  }
  *(uint8_t *)(intValue3 + out) = 0;
  intValue3 = intValue3 + -1;
label_004b1f7c:
  if (-1 < intValue3) {
    uintPtr4 = (uint8_t *)(intValue3 + out);
    intValue3 = intValue3 + 1;
    do {
      *uintPtr4 = uintPtr4[(int32_t)path - out];
      uintPtr4 = uintPtr4 + -1;
      intValue3 = intValue3 + -1;
    } while (intValue3 != 0);
  }
  return (char *)igi_guest_ptr((uint32_t)(out));

}
