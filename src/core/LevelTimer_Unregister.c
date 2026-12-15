/*
 * Project I.G.I. (2000) - decompiled function 0051BD40
 *
 * Name      : LevelTimer_Unregister
 * Module    : core
 * Signature : void LevelTimer_Unregister(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void LevelTimer_Unregister(int32_t parameter1)
{
  uint8_t stackArray_c0 [64];
  uint8_t stackArray_80 [128];

  Task_GetName(stackArray_c0,parameter1);
  *(uint8_t *)(parameter1 + 0x68) = 0;
  Game_DataSymbolLoad(stackArray_80,string_s_isRun_0053ba44,stackArray_c0);
  Game_DataSymbolRemoveThunk(stackArray_80);
  Game_DataSymbolLoad(stackArray_80,string_s_nTick_00541254,stackArray_c0);
  Game_DataSymbolRemoveThunk(stackArray_80);
  *(uint8_t *)(parameter1 + 0x68) = 0;
  return;
}
