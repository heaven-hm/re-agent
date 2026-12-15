/*
 * Project I.G.I. (2000) - decompiled function 00490120
 *
 * Name      : Keyboard_WinProcCB
 * Module    : keyboard
 * Signature : uint32_t Keyboard_WinProcCB(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "keyboard.h"

uint32_t Keyboard_WinProcCB(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4)
{
  int32_t iVal1;

  switch(arg2) {
  case 0x100:
  case 0x104:
    iVal1 = Keyboard_VKToDIK(arg3,arg4);
    *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00c28e80 + iVal1)) = 0x80;
    return 1;
  case 0x101:
  case 0x105:
    iVal1 = Keyboard_VKToDIK(arg3,arg4);
    *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00c28e80 + iVal1)) = 0;
  }
  return 1;
}
