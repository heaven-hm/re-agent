/*
 * Project I.G.I. (2000) - decompiled function 00417B80
 *
 * Name      : MenuManager_FreeResources
 * Module    : menu
 * Signature : void MenuManager_FreeResources(MenuManager * menuManager)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuManager_FreeResources(MenuManager * menuManager)
{
  int32_t minimap = (int32_t)igi_guest_addr((const void *)(menuManager));
  int32_t intValue1;
  uint32_t * uintPtr2;
  int32_t intValue3;

  intValue3 = 0;
  if (0 < *(int16_t *)(minimap + 0x2664)) {
    intValue1 = minimap + 0x824;
    do {
      Sprite_Free((Sprite *)(uintptr_t)(intValue1));
      intValue3 = intValue3 + 1;
      intValue1 = intValue1 + 0x58;
    } while (intValue3 < *(int16_t *)(minimap + 0x2664));
  }
  intValue3 = 0;
  if (0 < *(int16_t *)(minimap + 0x2668)) {
    uintPtr2 = (uint32_t *)(uintptr_t)(int64_t)((minimap + 0x1e24));
    do {
      Text_Delete((Text *)(uintptr_t)(*uintPtr2));
      intValue3 = intValue3 + 1;
      uintPtr2 = uintPtr2 + 0x11;
    } while (intValue3 < *(int16_t *)(minimap + 0x2668));
  }
  intValue3 = 0;
  if (0 < *(int16_t *)(minimap + 0x2666)) {
    intValue1 = minimap + 0x2a4;
    do {
      Sprite_Free((Sprite *)(uintptr_t)(intValue1));
      intValue3 = intValue3 + 1;
      intValue1 = intValue1 + 0x58;
    } while (intValue3 < *(int16_t *)(minimap + 0x2666));
  }
  intValue3 = *(int32_t *)(minimap + 0x260);
  while (intValue3 != 0) {
    intValue1 = *(int32_t *)(intValue3 + 0x84);
    Mem_PushMode(1);
    Mem_Free((void *)(uintptr_t)(intValue3));
    Mem_PopMode();
    intValue3 = intValue1;
  }
  *(uint16_t *)(minimap + 0x2664) = 0;
  *(uint16_t *)(minimap + 0x2668) = 0;
  *(uint16_t *)(minimap + 0x2666) = 0;
  *(uint32_t *)(minimap + 0x260) = 0;
  if (*(char *)(minimap + 0x26bf) != '\0') {
    Mem_PushMode(1);
    Sound_FreeResource((const char *)(uintptr_t)(string_LOCAL_menusystem_sound_sounds_re_005399c8));
    *(uint8_t *)(minimap + 0x26bf) = 0;
    Mem_PopMode();
  }
  if (*(int32_t *)(minimap + 0x1d4) != 0) {
    Resource_Flush((void *)(uintptr_t)(*(int32_t *)(minimap + 0x1d4)));
    *(uint32_t *)(minimap + 0x1d4) = 0;
  }
  if (*(int32_t *)(minimap + 0x1d8) != 0) {
    Resource_Flush((void *)(uintptr_t)(*(int32_t *)(minimap + 0x1d8)));
    *(uint32_t *)(minimap + 0x1d8) = 0;
  }
  intValue3 = 0;
  if (0 < *(int32_t *)(minimap + 0x25c)) {
    uintPtr2 = (uint32_t *)(minimap + 0x1dc);
    do {
      Resource_Flush((void *)(uintptr_t)(*uintPtr2));
      *uintPtr2 = 0;
      intValue3 = intValue3 + 1;
      uintPtr2 = uintPtr2 + 1;
    } while (intValue3 < *(int32_t *)(minimap + 0x25c));
  }
  *(uint32_t *)(minimap + 0x25c) = 0;
  return;

}
