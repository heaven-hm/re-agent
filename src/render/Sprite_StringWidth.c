/*
 * Project I.G.I. (2000) - decompiled function 004B7050
 *
 * Name      : Sprite_StringWidth
 * Module    : render
 * Signature : int32_t Sprite_StringWidth(int32_t text, char * text2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

int32_t Sprite_StringWidth(int32_t text, char * text2)
{
  char charValue1;
  char * charPtr2;
  uint8_t get;
  int32_t intValue4;
  int32_t intValue5;
  uint32_t uintValue6;
  int32_t intValue7;

  charPtr2 = text2;
  uintValue6 = 0xffffffff;
  do {
    if (uintValue6 == 0) break;
    uintValue6 = uintValue6 - 1;
    charValue1 = *text2;
    text2 = text2 + 1;
  } while (charValue1 != '\0');
  intValue4 = Sprite_Advance(text);
  intValue5 = 0;
  intValue7 = 0;
  text2 = (char *)0x0;
  if (0 < (int32_t)(~uintValue6 - 1)) {
    do {
      get = Grid_Get(*(uint32_t *)(text + 0xc),charPtr2[intValue7],0);
      if (get == 0) {
        intValue5 = intValue4;
      }
      else {
        intValue5 = (int32_t)*(int16_t *)(*(int32_t *)(text + 8) + -0x14 + (uint32_t)get * 0x24);
      }
      intValue5 = (int32_t)text2 + intValue5;
      intValue7 = intValue7 + 1;
      text2 = (char *)intValue5;
    } while (intValue7 < (int32_t)(~uintValue6 - 1));
  }
  return intValue5;
}
