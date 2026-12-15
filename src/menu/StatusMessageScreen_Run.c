/*
 * Project I.G.I. (2000) - decompiled function 00485B40
 *
 * Name      : StatusMessageScreen_Run
 * Module    : menu
 * Signature : uint32_t StatusMessageScreen_Run(int32_t arg1)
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

uint32_t StatusMessageScreen_Run(int32_t arg1)
{
  char cVal1;
  int32_t iVal2;
  char * cPtr3;

  cVal1 = Game_IsPaused();
  if (cVal1 == '\0') {
    iVal2 = 0;
    cPtr3 = (char *)(arg1 + 0x40);
    do {
      if (*cPtr3 != '\0') {
        StatusMessageScreen_UpdateLine(arg1,iVal2);
      }
      iVal2 = iVal2 + 1;
      cPtr3 = cPtr3 + 0x102c;
    } while (iVal2 < 0x18);
  }
  return;
}
