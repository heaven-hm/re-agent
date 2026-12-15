/*
 * Project I.G.I. (2000) - decompiled function 0041D660
 *
 * Name      : InputBox_DeleteChar
 * Module    : menu
 * Signature : uint32_t InputBox_DeleteChar(int32_t arg1, int32_t arg2)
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

uint32_t InputBox_DeleteChar(int32_t arg1, int32_t arg2)
{
  char * cPtr1;
  char cVal2;
  uint8_t * uPtr3;

  uPtr3 = (uint8_t *)(arg1 + 0x54 + arg2);
  cVal2 = *(char *)(arg1 + 0x54 + arg2);
  while (cVal2 != '\0') {
    *uPtr3 = uPtr3[1];
    cPtr1 = uPtr3 + 1;
    uPtr3 = uPtr3 + 1;
    cVal2 = *cPtr1;
  }
  *(int32_t *)(arg1 + 0x1a0) = arg2;
  Sound_PlayName(string_menu_k01_0053b650,0,0);
  return;
}
