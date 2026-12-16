/*
 * Project I.G.I. (2000) - decompiled function 00490120
 *
 * Name      : Keyboard_WinProcCB
 * Module    : keyboard
 * Signature : uint32_t Keyboard_WinProcCB(uint32_t hwnd, uint32_t message, uint32_t wparam, uint32_t lparam)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "keyboard.h"

uint32_t Keyboard_WinProcCB(uint32_t hwnd, uint32_t message, uint32_t wparam, uint32_t lparam)
{
  int32_t intValue1;

  switch(message) {
  case 0x100:
  case 0x104:
    intValue1 = Keyboard_VKToDIK((WPARAM)(wparam), (LPARAM)(lparam));
    *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00c28e80 + intValue1)) = 0x80;
    return 1;
  case 0x101:
  case 0x105:
    intValue1 = Keyboard_VKToDIK((WPARAM)(wparam), (LPARAM)(lparam));
    *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00c28e80 + intValue1)) = 0;
  }
  return 1;
}
