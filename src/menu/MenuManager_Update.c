/*
 * Project I.G.I. (2000) - decompiled function 00417CF0
 *
 * Name      : MenuManager_Update
 * Module    : menu
 * Signature : uint32_t MenuManager_Update(int32_t arg1, char *arg2)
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

uint32_t MenuManager_Update(int32_t arg1, char *arg2)
{
  uint32_t uVal1;

  uVal1 = Task_FindById(*(uint32_t *)(arg1 + 0x20));
  *(uint32_t *)(arg1 + 0x30) = uVal1;
  if ((arg2 == (char *)0x0) || (*arg2 == '\0')) {
    MenuManager_ArrangeWindow(arg1,uVal1);
  }
  else {
    MenuManager_LoadResources(arg1);
  }
  uVal1 = MenuManager_FindSprite(arg1,string_pointer_spr_005399ec);
  Cursor_SetSprite(*(uint32_t *)(arg1 + 0x27c8),uVal1);
  uVal1 = Profile_GetLanguage();
  *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x27e4)) = uVal1;
  return;
}
