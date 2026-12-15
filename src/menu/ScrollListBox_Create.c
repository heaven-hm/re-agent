/*
 * Project I.G.I. (2000) - decompiled function 0041BB10
 *
 * Name      : ScrollListBox_Create
 * Module    : menu
 * Signature : uint32_t ScrollListBox_Create(int32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ScrollListBox_Create(int32_t arg1, uint32_t arg2)
{
  uint32_t uVal1;
  uint32_t uVal2;

  uVal1 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[uVal1 & 0xffff])(arg1,arg2);
  *(uint32_t *)(arg1 + 0x1254) = 0;
  ScrollListBox_Clear(arg1);
  VarString_Init(arg1 + 0x12b0);
  VarString_Init(arg1 + 0x1300);
  VarString_Init(arg1 + 0x1350);
  VarString_Init(arg1 + 0x13a0);
  *(uint8_t *)(arg1 + 0x12a8) = 0;
  *(uint32_t *)(arg1 + 0x3c) = 1;
  *(uint32_t *)(arg1 + 0x40) = 1;
  *(uint8_t *)(arg1 + 0x125c) = 0;
  *(uint32_t *)(arg1 + 0x28) = 100;
  *(uint32_t *)(arg1 + 0x2c) = 100;
  *(uint32_t *)(arg1 + 0x12ac) = 0;
  uVal2 = SlideBar_NewVertical(0,*(uint32_t *)(arg1 + 0x44));
  *(uint32_t *)(arg1 + 0x13f4) = uVal2;
  uVal2 = MenuWindow_New(0,*(uint32_t *)(arg1 + 0x44));
  *(uint32_t *)(arg1 + 0x13f8) = uVal2;
  *(uint8_t *)(arg1 + 0x12aa) = 0;
  return;
}
