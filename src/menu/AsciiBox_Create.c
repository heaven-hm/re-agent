/*
 * Project I.G.I. (2000) - decompiled function 0041C8D0
 *
 * Name      : AsciiBox_Create
 * Module    : menu
 * Signature : uint32_t AsciiBox_Create(int32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t AsciiBox_Create(int32_t arg1, uint32_t arg2)
{
  uint32_t uVal1;
  uint32_t uVal2;

  uVal1 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[uVal1 & 0xffff])(arg1,arg2);
  *(uint32_t *)(arg1 + 0x28) = 100;
  *(uint32_t *)(arg1 + 0x2c) = 100;
  *(uint32_t *)(arg1 + 0x3c) = 1;
  *(uint32_t *)(arg1 + 0x40) = 1;
  *(uint32_t *)(arg1 + 0xf0) = 0;
  *(uint32_t *)(arg1 + 0xd8) = 0;
  *(uint32_t *)(arg1 + 0xd4) = 0;
  *(uint32_t *)(arg1 + 0xdc) = 0;
  *(uint8_t *)(arg1 + 0x54) = 0;
  *(uint8_t *)(arg1 + 0x94) = 0;
  uVal2 = SlideBar_NewVertical(0,*(uint32_t *)(arg1 + 0x44));
  *(uint32_t *)(arg1 + 0xf4) = uVal2;
  return;
}
