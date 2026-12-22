/*
 * Project I.G.I. (2000) - decompiled function 00417CF0
 *
 * Name      : MenuManager_Update
 * Module    : menu
 * Signature : uint32_t MenuManager_Update(int32_t minimap, char * reload)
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

uint32_t MenuManager_Update(int32_t minimap, char * reload)
{
  uint32_t byId;

  byId = Task_FindById((int)(*(uint32_t *)(minimap + 0x20)));
  *(uint32_t *)(minimap + 0x30) = byId;
  if ((reload == (char *)0x0) || (*reload == '\0')) {
    MenuManager_ArrangeWindow((MenuManager *)(uintptr_t)(minimap), (Task *)(uintptr_t)(byId));
  }
  else {
    MenuManager_LoadResources((MenuManager *)(uintptr_t)(minimap));
  }
  byId = MenuManager_FindSprite((MenuManager *)(uintptr_t)(minimap), (const char *)(uintptr_t)(string_pointer_spr_005399ec));
  Cursor_SetSprite((Cursor *)(uintptr_t)(*(uint32_t *)(minimap + 0x27c8)), (void *)(uintptr_t)(byId));
  byId = Profile_GetLanguage();
  *(uint32_t *)(uintptr_t)(int64_t)((minimap + 0x27e4)) = byId;
  return 0;
}
