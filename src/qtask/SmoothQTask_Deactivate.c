/*
 * Project I.G.I. (2000) - decompiled function 0051F270
 *
 * Name      : SmoothQTask_Deactivate
 * Module    : qtask
 * Signature : uint32_t SmoothQTask_Deactivate(int32_t task)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t SmoothQTask_Deactivate(int32_t task)
{
  uint8_t stackBytes_c0 [64];
  uint8_t stackBytes_80 [128];

  Task_GetName(stackBytes_c0,task);
  *((uint8_t *)igi_ptr((uintptr_t)((task + 0xf8)))) = 0;
  Game_DataSymbolLoad(stackBytes_80,string_s_vRealValue_0054ef8c,stackBytes_c0);
  Script_RemoveSymbol(stackBytes_80);
  Game_DataSymbolLoad(stackBytes_80,string_s_vIdealValue_0054ef7c,stackBytes_c0);
  Script_RemoveSymbol(stackBytes_80);
  *((uint8_t *)igi_ptr((uintptr_t)((task + 0xf8)))) = 0;
  return 0;
}
