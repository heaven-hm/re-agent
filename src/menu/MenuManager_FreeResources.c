/*
 * Project I.G.I. (2000) - decompiled function 00417B80
 *
 * Name      : MenuManager_FreeResources
 * Module    : menu
 * Signature : uint32_t MenuManager_FreeResources(int32_t arg1)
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

uint32_t MenuManager_FreeResources(int32_t arg1)
{
  int32_t iVal1;
  uint32_t * uPtr2;
  int32_t iVal3;

  iVal3 = 0;
  if (0 < *(int16_t *)(arg1 + 0x2664)) {
    iVal1 = arg1 + 0x824;
    do {
      Sprite_Free(iVal1);
      iVal3 = iVal3 + 1;
      iVal1 = iVal1 + 0x58;
    } while (iVal3 < *(int16_t *)(arg1 + 0x2664));
  }
  iVal3 = 0;
  if (0 < *(int16_t *)(arg1 + 0x2668)) {
    uPtr2 = (uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x1e24));
    do {
      Text_Delete(*uPtr2);
      iVal3 = iVal3 + 1;
      uPtr2 = uPtr2 + 0x11;
    } while (iVal3 < *(int16_t *)(arg1 + 0x2668));
  }
  iVal3 = 0;
  if (0 < *(int16_t *)(arg1 + 0x2666)) {
    iVal1 = arg1 + 0x2a4;
    do {
      Sprite_Free(iVal1);
      iVal3 = iVal3 + 1;
      iVal1 = iVal1 + 0x58;
    } while (iVal3 < *(int16_t *)(arg1 + 0x2666));
  }
  iVal3 = *(int32_t *)(arg1 + 0x260);
  while (iVal3 != 0) {
    iVal1 = *(int32_t *)(iVal3 + 0x84);
    Mem_PushMode(1);
    Mem_Free(iVal3);
    Mem_PopMode();
    iVal3 = iVal1;
  }
  *(uint16_t *)(arg1 + 0x2664) = 0;
  *(uint16_t *)(arg1 + 0x2668) = 0;
  *(uint16_t *)(arg1 + 0x2666) = 0;
  *(uint32_t *)(arg1 + 0x260) = 0;
  if (*(char *)(arg1 + 0x26bf) != '\0') {
    Mem_PushMode(1);
    Sound_FreeResource(string_LOCAL_menusystem_sound_sounds_re_005399c8);
    *(uint8_t *)(arg1 + 0x26bf) = 0;
    Mem_PopMode();
  }
  if (*(int32_t *)(arg1 + 0x1d4) != 0) {
    Resource_Flush(*(int32_t *)(arg1 + 0x1d4));
    *(uint32_t *)(arg1 + 0x1d4) = 0;
  }
  if (*(int32_t *)(arg1 + 0x1d8) != 0) {
    Resource_Flush(*(int32_t *)(arg1 + 0x1d8));
    *(uint32_t *)(arg1 + 0x1d8) = 0;
  }
  iVal3 = 0;
  if (0 < *(int32_t *)(arg1 + 0x25c)) {
    uPtr2 = (uint32_t *)(arg1 + 0x1dc);
    do {
      Resource_Flush(*uPtr2);
      *uPtr2 = 0;
      iVal3 = iVal3 + 1;
      uPtr2 = uPtr2 + 1;
    } while (iVal3 < *(int32_t *)(arg1 + 0x25c));
  }
  *(uint32_t *)(arg1 + 0x25c) = 0;
  return;
}
