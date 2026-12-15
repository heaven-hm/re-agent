/*
 * Project I.G.I. (2000) - decompiled function 00486020
 *
 * Name      : StatusMessageScreen_Draw
 * Module    : menu
 * Signature : uint32_t StatusMessageScreen_Draw(int32_t arg1)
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

uint32_t StatusMessageScreen_Draw(int32_t arg1)
{
  float fVal1;
  int32_t iVal2;
  int32_t iVal3;
  char * cPtr4;
  int32_t iVal5;
  float stackF_10;

  Game_Get();
  Game_Get();
  iVal2 = Display_GetMode();
  iVal2 = *(int32_t *)(iVal2 + 4);
  iVal3 = Display_GetMode();
  iVal3 = *(int32_t *)(iVal3 + 8);
  iVal5 = 0;
  fVal1 = (float)iVal2 * 0.015625;
  cPtr4 = (char *)(arg1 + 0x40);
  stackF_10 = (float)iVal3 * 0.020833334;
  do {
    if (*cPtr4 != '\0') {
      iVal2 = StatusMessageScreen_GetMessage(arg1,iVal5);
      if (*(char *)(iVal2 + 0x1c6) == '\0') {
        StatusMessageScreen_DrawLine(arg1,iVal5,fVal1,stackF_10);
      }
      else {
        StatusMessageScreen_DrawPlainLine(arg1,iVal5,fVal1,(float)iVal3 * 0.8645833);
      }
      stackF_10 = stackF_10 + 42.0;
    }
    iVal5 = iVal5 + 1;
    cPtr4 = cPtr4 + 0x102c;
  } while (iVal5 < 0x18);
  return;
}
