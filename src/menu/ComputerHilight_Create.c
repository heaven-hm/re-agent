/*
 * Project I.G.I. (2000) - decompiled function 004684F0
 *
 * Name      : ComputerHilight_Create
 * Module    : menu
 * Signature : void ComputerHilight_Create(int32_t parameter1)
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

void ComputerHilight_Create(int32_t parameter1)
{
  VarString_Init(parameter1 + 0x38);
  *(uint8_t *)(parameter1 + 0x8c) = 0;
  *(uint32_t *)(parameter1 + 0x88) = 0;
  *(uint32_t *)(parameter1 + 0x18c) = 0;
  *(uint32_t *)(parameter1 + 0x290) = 0;
  Game_DataSymbolLoad(parameter1 + 0x294,string_MARKER_NONE_0053f6b4);
  *(uint32_t *)(parameter1 + 0x2b4) = 0xffffffff;
  Game_DataSymbolLoad(parameter1 + 0x2b8,string_MARKER_COLOR_NONE_0053f694);
  *(uint32_t *)(parameter1 + 0x2d8) = 0xffffffff;
  *(uint8_t *)(parameter1 + 0x2dc) = 0;
  *(uint8_t *)(parameter1 + 0x3dc) = 0;
  DynObj_QtasklistIsFull(globalData_005bdc80,parameter1);
  return;
}
