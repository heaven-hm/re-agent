/*
 * Project I.G.I. (2000) - decompiled function 00486D70
 *
 * Name      : StatusScreen_Delete
 * Module    : menu
 * Signature : void StatusScreen_Delete(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void StatusScreen_Delete(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;

  Text_Free(*(uint32_t *)(parameter1 + 0x4dc));
  Text_Free(*(uint32_t *)(parameter1 + 0x4e0));
  Sprite_Free(parameter1 + 0xa4);
  Sprite_Free(parameter1 + 0x8c);
  Sprite_Free(parameter1 + 0xd4);
  Sprite_Free(parameter1 + 0xec);
  Sprite_Free(parameter1 + 0x104);
  Sprite_Free(parameter1 + 0x11c);
  Sprite_Free(parameter1 + 0x134);
  Sprite_Free(parameter1 + 0x14c);
  Sprite_Free(parameter1 + 0x74);
  Sprite_Free(parameter1 + 0x1c4);
  Sprite_Free(parameter1 + 0x1dc);
  Sprite_Free(parameter1 + 500);
  Sprite_Free(parameter1 + 0x20c);
  Sprite_Free(parameter1 + 0x224);
  Sprite_Free(parameter1 + 0x23c);
  Sprite_Free(parameter1 + 0x254);
  Sprite_Free(parameter1 + 0x26c);
  Sprite_Free(parameter1 + 0x284);
  Sprite_Free(parameter1 + 0x29c);
  Sprite_Free(parameter1 + 0x2b4);
  Sprite_Free(parameter1 + 0x2cc);
  Sprite_Free(parameter1 + 0x2e4);
  Sprite_Free(parameter1 + 0x2fc);
  Sprite_Free(parameter1 + 0x314);
  Sprite_Free(parameter1 + 0x32c);
  Sprite_Free(parameter1 + 0x344);
  Sprite_Free(parameter1 + 0x35c);
  Sprite_Free(parameter1 + 0x374);
  integerValue2 = parameter1 + 0x38c;
  integerValue1 = 4;
  do {
    Sprite_Free(integerValue2);
    integerValue2 = integerValue2 + 0x18;
    integerValue1 = integerValue1 + -1;
  } while (integerValue1 != 0);
  integerValue2 = parameter1 + 0x3ec;
  integerValue1 = 10;
  do {
    Sprite_Free(integerValue2);
    integerValue2 = integerValue2 + 0x18;
    integerValue1 = integerValue1 + -1;
  } while (integerValue1 != 0);
  Resource_Flush(*(uint32_t *)(parameter1 + 0x70));
  Scene_Free(parameter1 + 0x20);
  return;
}
