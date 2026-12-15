/*
 * Project I.G.I. (2000) - decompiled function 004237C0
 *
 * Name      : ControlsMenu_LoadDefaults
 * Module    : menu
 * Signature : uint32_t ControlsMenu_LoadDefaults(uint32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ControlsMenu_LoadDefaults(uint32_t arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t uVal4;
  int32_t iVal5;

  iVal1 = Config_GetDefaultKeys();
  iVal2 = Config_GetActionCount();
  iVal5 = 0;
  if (0 < iVal2) {
    do {
      iVal3 = ControlsMenu_FindBinding(iVal5);
      uVal4 = ControlsMenu_FindKey
                        (*(uint32_t *)(iVal1 + 4 + iVal3 * 0xc),
                         *(uint32_t *)(iVal1 + 8 + iVal3 * 0xc));
      ControlsMenu_SetBinding(arg1,iVal5,uVal4);
      iVal5 = iVal5 + 1;
    } while (iVal5 < iVal2);
  }
  return;
}
