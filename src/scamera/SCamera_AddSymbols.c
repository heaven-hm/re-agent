/*
 * Project I.G.I. (2000) - decompiled function 00442890
 *
 * Name      : SCamera_AddSymbols
 * Module    : scamera
 * Signature : uint32_t SCamera_AddSymbols(int32_t count)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scamera.h"

uint32_t SCamera_AddSymbols(int32_t count)
{
  uint8_t stackBytes_c0 [64];
  uint8_t stackBytes_80 [128];

  if (*(char *)(count + 0x171) == '\0') {
    *(uint8_t *)(count + 0x171) = 1;
    Task_GetName(stackBytes_c0,count);
    Game_DataSymbolLoad(stackBytes_80,string_s_isDetection_0053c590,stackBytes_c0);
    Script_RegisterBool8(stackBytes_80,count + 0x169);
    Game_DataSymbolLoad(stackBytes_80,string_s_isLastDetection_0053c66c,stackBytes_c0);
    Script_RegisterBool8(stackBytes_80,count + 0x16a);
    Game_DataSymbolLoad(stackBytes_80,string_s_nDetectionTime_0053c658,stackBytes_c0);
    Script_RegisterInt2(stackBytes_80,count + 0x16c);
    Game_DataSymbolLoad(stackBytes_80,string_s_isExploded_0053be2c,stackBytes_c0);
    Script_RegisterBool8(stackBytes_80,count + 0x170);
  }
  return 0;
}
