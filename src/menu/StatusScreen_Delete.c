/*
 * Project I.G.I. (2000) - decompiled function 00486D70
 *
 * Name      : StatusScreen_Delete
 * Module    : menu
 * Signature : void StatusScreen_Delete(StatusScreen * statusScreen)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void StatusScreen_Delete(StatusScreen * statusScreen)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(statusScreen));
  int32_t intValue1;
  int32_t intValue2;

  Text_Free((Text *)(uintptr_t)(*(uint32_t *)(text + 0x4dc)));
  Text_Free((Text *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)((text + 0x4e0))));
  Sprite_Free((Sprite *)(uintptr_t)(text + 0xa4));
  Sprite_Free((Sprite *)(uintptr_t)(text + 0x8c));
  Sprite_Free((Sprite *)(uintptr_t)(text + 0xd4));
  Sprite_Free((Sprite *)(uintptr_t)(text + 0xec));
  Sprite_Free((Sprite *)(uintptr_t)(text + 0x104));
  Sprite_Free((Sprite *)(uintptr_t)(text + 0x11c));
  Sprite_Free((Sprite *)(uintptr_t)(text + 0x134));
  Sprite_Free((Sprite *)(uintptr_t)(text + 0x14c));
  Sprite_Free((Sprite *)(uintptr_t)(text + 0x74));
  Sprite_Free((Sprite *)(uintptr_t)(text + 0x1c4));
  Sprite_Free((Sprite *)(uintptr_t)(text + 0x1dc));
  Sprite_Free((Sprite *)(uintptr_t)(text + 500));
  Sprite_Free((Sprite *)(uintptr_t)(text + 0x20c));
  Sprite_Free((Sprite *)(uintptr_t)(text + 0x224));
  Sprite_Free((Sprite *)(uintptr_t)(text + 0x23c));
  Sprite_Free((Sprite *)(uintptr_t)(text + 0x254));
  Sprite_Free((Sprite *)(uintptr_t)(text + 0x26c));
  Sprite_Free((Sprite *)(uintptr_t)(text + 0x284));
  Sprite_Free((Sprite *)(uintptr_t)(text + 0x29c));
  Sprite_Free((Sprite *)(uintptr_t)(text + 0x2b4));
  Sprite_Free((Sprite *)(uintptr_t)(text + 0x2cc));
  Sprite_Free((Sprite *)(uintptr_t)(text + 0x2e4));
  Sprite_Free((Sprite *)(uintptr_t)(text + 0x2fc));
  Sprite_Free((Sprite *)(uintptr_t)(text + 0x314));
  Sprite_Free((Sprite *)(uintptr_t)(text + 0x32c));
  Sprite_Free((Sprite *)(uintptr_t)(text + 0x344));
  Sprite_Free((Sprite *)(uintptr_t)(text + 0x35c));
  Sprite_Free((Sprite *)(uintptr_t)(text + 0x374));
  intValue2 = text + 0x38c;
  intValue1 = 4;
  do {
    Sprite_Free((Sprite *)(uintptr_t)(intValue2));
    intValue2 = intValue2 + 0x18;
    intValue1 = intValue1 + -1;
  } while (intValue1 != 0);
  intValue2 = text + 0x3ec;
  intValue1 = 10;
  do {
    Sprite_Free((Sprite *)(uintptr_t)(intValue2));
    intValue2 = intValue2 + 0x18;
    intValue1 = intValue1 + -1;
  } while (intValue1 != 0);
  Resource_Flush((void *)(uintptr_t)(*(uint32_t *)(text + 0x70)));
  Scene_Free((Scene *)(uintptr_t)(text + 0x20));
  return;

}
