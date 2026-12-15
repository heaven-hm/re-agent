/*
 * Project I.G.I. (2000) - decompiled function 00485FB0
 *
 * Name      : StatusMessageScreen_GetFont
 * Module    : menu
 * Signature : uint32_t StatusMessageScreen_GetFont(uint32_t parameter1,uint32_t parameter2)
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

uint32_t StatusMessageScreen_GetFont(uint32_t parameter1,uint32_t parameter2)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;

  integerValue1 = StatusMessageScreen_GetMessage(parameter1,parameter2);
  if (integerValue1 == 0) {
    return 0;
  }
  if (*(char *)(integerValue1 + 0x1c6) == '\0') {
    unsignedValue2 = MenuManager_FindFont(*(uint32_t *)(globalData_00bc2360 + 0x120),string_font1_fnt_0053b574);
    return unsignedValue2;
  }
  unsignedValue2 = MenuManager_FindFont(*(uint32_t *)(globalData_00bc2360 + 0x120),string_font4_fnt_0053b550);
  return unsignedValue2;
}
