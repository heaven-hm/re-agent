/*
 * Project I.G.I. (2000) - decompiled function 00418710
 *
 * Name      : MenuManager_OpenScreen
 * Module    : menu
 * Signature : uint32_t MenuManager_OpenScreen(int32_t minimap, uint32_t screen, int32_t checkLanguage)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuManager_OpenScreen(int32_t minimap, uint32_t screen, int32_t checkLanguage)
{
  int32_t byId;

  *(uint32_t *)(minimap + 0x20) = screen;
  byId = Task_FindById(screen);
  *(int32_t *)(minimap + 0x30) = byId;
  if (byId != 0) {
    MenuManager_ArrangeWindow(minimap,byId);
    if (checkLanguage != 0) {
      MenuManager_CheckLanguage(minimap);
    }
    MenuManager_CollectItems(minimap,*(uint32_t *)(minimap + 0x30));
    *(uint8_t *)(minimap + 0x27cd) = 0;
    *(uint8_t *)(minimap + 0x27ce) = 0;
    *(uint8_t *)(minimap + 0x27cc) = 0;
    *(uint8_t *)(minimap + 0x27cf) = 1;
    (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(*(int32_t *)(minimap + 0x30) + 0x1c) * 4))
              (*(int32_t *)(minimap + 0x30));
    *(uint8_t *)(minimap + 0x27cf) = 0;
  }
  return 0;
}
