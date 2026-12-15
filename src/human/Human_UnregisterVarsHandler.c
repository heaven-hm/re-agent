/*
 * Project I.G.I. (2000) - decompiled function 004608D0
 *
 * Name      : Human_UnregisterVarsHandler
 * Module    : human
 * Signature : void Human_UnregisterVarsHandler(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_UnregisterVarsHandler(int32_t parameter1)
{
  uint8_t stackArray_c0 [64];
  uint8_t stackArray_80 [128];

  if (*(char *)(parameter1 + 0xcf4) != '\0') {
    Task_GetName(stackArray_c0,parameter1);
    Game_DataSymbolLoad(stackArray_80,string_s_isDead_0053f438,stackArray_c0);
    Game_DataSymbolRemoveThunk(stackArray_80);
    Game_DataSymbolLoad(stackArray_80,string_s_eTeam_0053f42c,stackArray_c0);
    Game_DataSymbolRemoveThunk(stackArray_80);
    *(uint8_t *)(parameter1 + 0xcf4) = 0;
  }
  return;
}
