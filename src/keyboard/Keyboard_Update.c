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
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "keyboard.h"

uint32_t Keyboard_Update(void)
{
  int32_t iVal1;
  uint32_t * uPtr2;
  uint32_t * uPtr3;

  if (globalData_005c8e30 == 0) {
    iVal1 = (**(CodePointer **)(uintptr_t)(int64_t)((*globalData_005c8e24 + 0x1c)))(globalData_005c8e24);
    if (iVal1 != 0) {
      return;
    }
    globalData_005c8e30 = 1;
  }
  uPtr2 = &globalData_00c28c62;
  uPtr3 = &globalData_00c28d62;
  for (iVal1 = 0x40; iVal1 != 0; iVal1 = iVal1 + -1) {
    *uPtr3 = *uPtr2;
    uPtr2 = uPtr2 + 1;
    uPtr3 = uPtr3 + 1;
  }
  if (globalData_00c28c60 == '\0') {
    iVal1 = AppContext_GetWinInput();
    if (iVal1 != 0) {
      uPtr2 = &globalData_00c28e80;
      uPtr3 = &globalData_00c28c62;
      for (iVal1 = 0x40; iVal1 != 0; iVal1 = iVal1 + -1) {
        *uPtr3 = *uPtr2;
        uPtr2 = uPtr2 + 1;
        uPtr3 = uPtr3 + 1;
      }
      return;
    }
    iVal1 = (**(CodePointer **)(uintptr_t)(int64_t)((*globalData_005c8e24 + 0x24)))(globalData_005c8e24,0x100,&globalData_00c28c62);
    if (iVal1 == 0) {
      return;
    }
    iVal1 = (**(CodePointer **)(uintptr_t)(int64_t)((*globalData_005c8e24 + 0x1c)))(globalData_005c8e24);
    if ((iVal1 == 0) &&
       (iVal1 = (**(CodePointer **)(uintptr_t)(int64_t)((*globalData_005c8e24 + 0x24)))(globalData_005c8e24,0x100,&globalData_00c28c62), iVal1 == 0))
    {
      return;
    }
  }
  uPtr2 = &globalData_00c28c62;
  for (iVal1 = 0x40; iVal1 != 0; iVal1 = iVal1 + -1) {
    *uPtr2 = 0;
    uPtr2 = uPtr2 + 1;
  }
  return;
}
