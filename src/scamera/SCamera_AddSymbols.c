/*
 * Project I.G.I. (2000) - decompiled function 00442890
 *
 * Name      : SCamera_AddSymbols
 * Module    : scamera
 * Signature : uint32_t SCamera_AddSymbols(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scamera.h"

uint32_t SCamera_AddSymbols(int32_t arg1)
{
  uint8_t stackArr_c0 [64];
  uint8_t stackArr_80 [128];

  if (*(char *)(arg1 + 0x171) == '\0') {
    *(uint8_t *)(arg1 + 0x171) = 1;
    Task_GetName(stackArr_c0,arg1);
    Game_DataSymbolLoad(stackArr_80,string_s_isDetection_0053c590,stackArr_c0);
    Script_RegisterBool8(stackArr_80,arg1 + 0x169);
    Game_DataSymbolLoad(stackArr_80,string_s_isLastDetection_0053c66c,stackArr_c0);
    Script_RegisterBool8(stackArr_80,arg1 + 0x16a);
    Game_DataSymbolLoad(stackArr_80,string_s_nDetectionTime_0053c658,stackArr_c0);
    Script_RegisterInt2(stackArr_80,arg1 + 0x16c);
    Game_DataSymbolLoad(stackArr_80,string_s_isExploded_0053be2c,stackArr_c0);
    Script_RegisterBool8(stackArr_80,arg1 + 0x170);
  }
  return;
}
