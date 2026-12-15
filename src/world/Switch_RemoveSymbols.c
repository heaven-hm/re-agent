/*
 * Project I.G.I. (2000) - decompiled function 00445980
 *
 * Name      : Switch_RemoveSymbols
 * Module    : world
 * Signature : void Switch_RemoveSymbols(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Switch_RemoveSymbols(int32_t parameter1)
{
  uint8_t stackArray_c0 [64];
  uint8_t stackArray_80 [128];

  if (*(char *)(parameter1 + 0x1cc) != '\0') {
    Task_GetName(stackArray_c0,parameter1);
    *(uint8_t *)(parameter1 + 0x1cc) = 0;
    Game_DataSymbolLoad(stackArray_80,string_s_isOn_0053b68c,stackArray_c0);
    Game_DataSymbolRemoveThunk(stackArray_80);
    Game_DataSymbolLoad(stackArray_80,string_s_isDestroyed_0053c2c0,stackArray_c0);
    Game_DataSymbolRemoveThunk(stackArray_80);
    Game_DataSymbolLoad(stackArray_80,string_s_isPressed_0053c724,stackArray_c0);
    Game_DataSymbolRemoveThunk(stackArray_80);
    Game_DataSymbolLoad(stackArray_80,string_s_isLastOn_0053c734,stackArray_c0);
    Game_DataSymbolRemoveThunk(stackArray_80);
    Game_DataSymbolLoad(stackArray_80,string_s_isLastDestroyed_0053c6fc,stackArray_c0);
    Game_DataSymbolRemoveThunk(stackArray_80);
    Game_DataSymbolLoad(stackArray_80,string_s_isLastPressed_0053c710,stackArray_c0);
    Game_DataSymbolRemoveThunk(stackArray_80);
    *(uint8_t *)(parameter1 + 0x1cc) = 0;
  }
  return;
}
