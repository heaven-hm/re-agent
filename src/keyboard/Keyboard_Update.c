/*
 * Project I.G.I. (2000) - decompiled function 00490230
 *
 * Name      : Keyboard_Update
 * Module    : keyboard
 * Signature : uint32_t Keyboard_Update(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "keyboard.h"

uint32_t Keyboard_Update(void)
{
  int32_t winInput;
  uint32_t * uintPtr2;
  uint32_t * uintPtr3;

  if (globalData_005c8e30 == 0) {
    winInput = (**(CodePointer **)(uintptr_t)(int64_t)(((*(uint32_t *)igi_ptr((uintptr_t)globalData_005c8e24)) + 0x1c)))(globalData_005c8e24);
    if (winInput != 0) {
      return 0;
    }
    globalData_005c8e30 = 1;
  }
  uintPtr2 = &globalData_00c28c62;
  uintPtr3 = &globalData_00c28d62;
  for (winInput = 0x40; winInput != 0; winInput = winInput + -1) {
    *uintPtr3 = *uintPtr2;
    uintPtr2 = uintPtr2 + 1;
    uintPtr3 = uintPtr3 + 1;
  }
  if (globalData_00c28c60 == '\0') {
    winInput = AppContext_GetWinInput();
    if (winInput != 0) {
      uintPtr2 = &globalData_00c28e80;
      uintPtr3 = &globalData_00c28c62;
      for (winInput = 0x40; winInput != 0; winInput = winInput + -1) {
        *uintPtr3 = *uintPtr2;
        uintPtr2 = uintPtr2 + 1;
        uintPtr3 = uintPtr3 + 1;
      }
      return 0;
    }
    winInput = (**(CodePointer **)(uintptr_t)(int64_t)(((*(uint32_t *)igi_ptr((uintptr_t)globalData_005c8e24)) + 0x24)))(globalData_005c8e24,0x100,&globalData_00c28c62);
    if (winInput == 0) {
      return 0;
    }
    winInput = (**(CodePointer **)(uintptr_t)(int64_t)(((*(uint32_t *)igi_ptr((uintptr_t)globalData_005c8e24)) + 0x1c)))(globalData_005c8e24);
    if ((winInput == 0) &&
       (winInput = (**(CodePointer **)(uintptr_t)(int64_t)(((*(uint32_t *)igi_ptr((uintptr_t)globalData_005c8e24)) + 0x24)))(globalData_005c8e24,0x100,&globalData_00c28c62), winInput == 0))
    {
      return 0;
    }
  }
  uintPtr2 = &globalData_00c28c62;
  for (winInput = 0x40; winInput != 0; winInput = winInput + -1) {
    *uintPtr2 = 0;
    uintPtr2 = uintPtr2 + 1;
  }
  return 0;
}
