/*
 * Project I.G.I. (2000) - decompiled function 00445860
 *
 * Name      : Switch_AddSymbols
 * Module    : world
 * Signature : uint32_t Switch_AddSymbols(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Switch_AddSymbols(int32_t arg1)
{
  uint8_t stackArr_c0 [64];
  uint8_t stackArr_80 [128];

  if (*(char *)(arg1 + 0x1cc) == '\0') {
    *(uint8_t *)(arg1 + 0x1cc) = 1;
    Task_GetName(stackArr_c0,arg1);
    Game_DataSymbolLoad(stackArr_80,string_s_isOn_0053b68c,stackArr_c0);
    Script_RegisterBool8(stackArr_80,arg1 + 0x1c0);
    Game_DataSymbolLoad(stackArr_80,string_s_isLastOn_0053c734,stackArr_c0);
    Script_RegisterBool8(stackArr_80,arg1 + 0x1c1);
    Game_DataSymbolLoad(stackArr_80,string_s_isPressed_0053c724,stackArr_c0);
    Script_RegisterBool8(stackArr_80,arg1 + 0x1c4);
    Game_DataSymbolLoad(stackArr_80,string_s_isLastPressed_0053c710,stackArr_c0);
    Script_RegisterBool8(stackArr_80,arg1 + 0x1c5);
    Game_DataSymbolLoad(stackArr_80,string_s_isDestroyed_0053c2c0,stackArr_c0);
    Script_RegisterBool8(stackArr_80,arg1 + 0x1c2);
    Game_DataSymbolLoad(stackArr_80,string_s_isLastDestroyed_0053c6fc,stackArr_c0);
    Script_RegisterBool8(stackArr_80,arg1 + 0x1c3);
  }
  return;
}
