/*
 * Project I.G.I. (2000) - decompiled function 00417B80
 *
 * Name      : MenuManager_FreeResources
 * Module    : menu
 * Signature : void MenuManager_FreeResources(int32_t parameter1)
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

void MenuManager_FreeResources(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;
  int32_t integerValue3;

  integerValue3 = 0;
  if (0 < *(int16_t *)(parameter1 + 0x2664)) {
    integerValue1 = parameter1 + 0x824;
    do {
      Sprite_Free(integerValue1);
      integerValue3 = integerValue3 + 1;
      integerValue1 = integerValue1 + 0x58;
    } while (integerValue3 < *(int16_t *)(parameter1 + 0x2664));
  }
  integerValue3 = 0;
  if (0 < *(int16_t *)(parameter1 + 0x2668)) {
    unsignedPointer2 = (uint32_t *)(parameter1 + 0x1e24);
    do {
      Text_Delete(*unsignedPointer2);
      integerValue3 = integerValue3 + 1;
      unsignedPointer2 = unsignedPointer2 + 0x11;
    } while (integerValue3 < *(int16_t *)(parameter1 + 0x2668));
  }
  integerValue3 = 0;
  if (0 < *(int16_t *)(parameter1 + 0x2666)) {
    integerValue1 = parameter1 + 0x2a4;
    do {
      Sprite_Free(integerValue1);
      integerValue3 = integerValue3 + 1;
      integerValue1 = integerValue1 + 0x58;
    } while (integerValue3 < *(int16_t *)(parameter1 + 0x2666));
  }
  integerValue3 = *(int32_t *)(parameter1 + 0x260);
  while (integerValue3 != 0) {
    integerValue1 = *(int32_t *)(integerValue3 + 0x84);
    Mem_PushMode(1);
    Mem_Free(integerValue3);
    Mem_PopMode();
    integerValue3 = integerValue1;
  }
  *(uint16_t *)(parameter1 + 0x2664) = 0;
  *(uint16_t *)(parameter1 + 0x2668) = 0;
  *(uint16_t *)(parameter1 + 0x2666) = 0;
  *(uint32_t *)(parameter1 + 0x260) = 0;
  if (*(char *)(parameter1 + 0x26bf) != '\0') {
    Mem_PushMode(1);
    Sound_FreeResource(string_LOCAL_menusystem_sound_sounds_re_005399c8);
    *(uint8_t *)(parameter1 + 0x26bf) = 0;
    Mem_PopMode();
  }
  if (*(int32_t *)(parameter1 + 0x1d4) != 0) {
    Resource_Flush(*(int32_t *)(parameter1 + 0x1d4));
    *(uint32_t *)(parameter1 + 0x1d4) = 0;
  }
  if (*(int32_t *)(parameter1 + 0x1d8) != 0) {
    Resource_Flush(*(int32_t *)(parameter1 + 0x1d8));
    *(uint32_t *)(parameter1 + 0x1d8) = 0;
  }
  integerValue3 = 0;
  if (0 < *(int32_t *)(parameter1 + 0x25c)) {
    unsignedPointer2 = (uint32_t *)(parameter1 + 0x1dc);
    do {
      Resource_Flush(*unsignedPointer2);
      *unsignedPointer2 = 0;
      integerValue3 = integerValue3 + 1;
      unsignedPointer2 = unsignedPointer2 + 1;
    } while (integerValue3 < *(int32_t *)(parameter1 + 0x25c));
  }
  *(uint32_t *)(parameter1 + 0x25c) = 0;
  return;
}
