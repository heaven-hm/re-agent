/*
 * Project I.G.I. (2000) - decompiled function 0041D6A0
 *
 * Name      : InputBox_InsertChar
 * Module    : menu
 * Signature : uint32_t InputBox_InsertChar(int32_t arg1, int32_t arg2, int32_t arg3)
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

uint32_t InputBox_InsertChar(int32_t arg1, int32_t arg2, int32_t arg3)
{
  char cVal1;
  uint32_t uVal2;
  char * cPtr3;
  uint8_t local_40 [64];

  uVal2 = 0xffffffff;
  cPtr3 = (char *)(arg1 + 0x54);
  do {
    if (uVal2 == 0) break;
    uVal2 = uVal2 - 1;
    cVal1 = *cPtr3;
    cPtr3 = cPtr3 + 1;
  } while (cVal1 != '\0');
  uVal2 = ~uVal2;
  while (uVal2 = uVal2 - 1, arg2 <= (int32_t)uVal2) {
    *(uint8_t *)(arg1 + 0x55 + uVal2) = *(uint8_t *)(arg1 + 0x54 + uVal2);
  }
  *(char *)(arg1 + 0x54 + arg2) = arg3;
  *(int32_t *)(arg1 + 0x1a0) = arg2 + 1;
  uVal2 = (int32_t)arg3 >> 0x1f;
  Game_DataSymbolLoad(local_40,string_menu_k0_1d_0053b65c,(int32_t)(((int32_t)arg3 ^ uVal2) - uVal2) % 7 + 1)
  ;
  Sound_PlayName(local_40,0,0);
  return;
}
