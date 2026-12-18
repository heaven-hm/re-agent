/*
 * Project I.G.I. (2000) - decompiled function 004684F0
 *
 * Name      : ComputerHilight_Create
 * Module    : menu
 * Signature : void ComputerHilight_Create(ComputerHilight * computerHilight)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerHilight_Create(ComputerHilight * computerHilight)
{
  int32_t handle = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((computerHilight)))));
  VarString_Init(((VarString *)igi_ptr((uintptr_t)((handle + 0x38)))));
  *((uint8_t *)igi_ptr((uintptr_t)((handle + 0x8c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((handle + 0x88)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((handle + 0x18c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((handle + 0x290)))) = 0;
  Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(handle + 0x294))),string_MARKER_NONE_0053f6b4);
  *((uint32_t *)igi_ptr((uintptr_t)((handle + 0x2b4)))) = 0xffffffff;
  Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(handle + 0x2b8))),string_MARKER_COLOR_NONE_0053f694);
  *((uint32_t *)igi_ptr((uintptr_t)((handle + 0x2d8)))) = 0xffffffff;
  *((uint8_t *)igi_ptr((uintptr_t)((handle + 0x2dc)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((handle + 0x3dc)))) = 0;
  QTaskList_Add(((QTaskList *)igi_ptr((uintptr_t)((globalData_005bdc80)))), ((void *)igi_ptr((uintptr_t)((handle)))));
  return;

}
