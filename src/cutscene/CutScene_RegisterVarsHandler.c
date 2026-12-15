/*
 * Project I.G.I. (2000) - decompiled function 004F4FB0
 *
 * Name      : CutScene_RegisterVarsHandler
 * Module    : cutscene
 * Signature : uint32_t CutScene_RegisterVarsHandler(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cutscene.h"

uint32_t CutScene_RegisterVarsHandler(int32_t arg1)
{
  uint8_t stackArr_c0 [64];
  uint8_t stackArr_80 [128];

  if (*(char *)(arg1 + 0x62) == '\0') {
    *(uint8_t *)(arg1 + 0x62) = 1;
    Task_GetName(stackArr_c0,arg1);
    Game_DataSymbolLoad(stackArr_80,string_s_isRun_0053ba44,stackArr_c0);
    Script_RegisterBool8(stackArr_80,arg1 + 0x60);
    Game_DataSymbolLoad(stackArr_80,string_s_isFinished_0053c804,stackArr_c0);
    Script_RegisterBool8(stackArr_80,arg1 + 0x61);
    Game_DataSymbolLoad(stackArr_80,string_s_nTick_00541254,stackArr_c0);
    Script_RegisterInt(stackArr_80,arg1 + 100);
  }
  return;
}
