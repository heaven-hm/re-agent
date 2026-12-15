/*
 * Project I.G.I. (2000) - decompiled function 0043E0A0
 *
 * Name      : Elevator_Deactivate
 * Module    : world
 * Signature : void Elevator_Deactivate(int32_t parameter1)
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

void Elevator_Deactivate(int32_t parameter1)
{
  int32_t integerValue1;
  uint8_t stackArray_c0 [64];
  uint8_t stackArray_80 [128];

  if (*(char *)(parameter1 + 0x1c0) != '\0') {
    Task_GetName(stackArray_c0,parameter1);
    *(uint8_t *)(parameter1 + 0x1c0) = 0;
    Game_DataSymbolLoad(stackArray_80,string_s_vFloor_0053c460,stackArray_c0);
    Game_DataSymbolRemoveThunk(stackArray_80);
    Game_DataSymbolLoad(stackArray_80,string_s_vLastFloor_0053c450,stackArray_c0);
    Game_DataSymbolRemoveThunk(stackArray_80);
    integerValue1 = 0;
    do {
      Game_DataSymbolLoad(stackArray_80,string_s_isWantedFloor_d_0053c43c,stackArray_c0,integerValue1);
      Game_DataSymbolRemoveThunk(stackArray_80);
      integerValue1 = integerValue1 + 1;
    } while (integerValue1 < 10);
    Game_DataSymbolLoad(stackArray_80,string_s_nInactive_0053c42c,stackArray_c0);
    Game_DataSymbolRemoveThunk(stackArray_80);
    Game_DataSymbolLoad(stackArray_80,string_s_nWantedFloor_0053c41c,stackArray_c0);
    Game_DataSymbolRemoveThunk(stackArray_80);
    Game_DataSymbolLoad(stackArray_80,string_s_isMoving_0053c410,stackArray_c0);
    Game_DataSymbolRemoveThunk(stackArray_80);
    Game_DataSymbolLoad(stackArray_80,string_s_isStart_0053c404,stackArray_c0);
    Game_DataSymbolRemoveThunk(stackArray_80);
    Game_DataSymbolLoad(stackArray_80,string_s_isStop_0053c3f8,stackArray_c0);
    Game_DataSymbolRemoveThunk(stackArray_80);
    *(uint8_t *)(parameter1 + 0x1c0) = 0;
  }
  return;
}
