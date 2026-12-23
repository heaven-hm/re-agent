/*
 * Project I.G.I. (2000) - decompiled function 00490230
 *
 * Name      : Keyboard_Update
 * Module    : keyboard
 * Signature : void Keyboard_Update(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "keyboard.h"

void Keyboard_Update(void)
{
  int32_t winInput;
  uint32_t * source_cursor;
  uint32_t * destination_cursor;

  if (globalData_005c8e30 == 0) {
    winInput = (**(CodePointer **)(uintptr_t)(int64_t)(((*(uint32_t *)igi_ptr((uintptr_t)globalData_005c8e24)) + 0x1c)))(globalData_005c8e24);
    if (winInput != 0) {
      return;
    }
    globalData_005c8e30 = 1;
  }
  source_cursor = &globalData_00c28c62;
  destination_cursor = &globalData_00c28d62;
  for (winInput = 0x40; winInput != 0; winInput = winInput + -1) {
    *destination_cursor = *source_cursor;
    source_cursor = source_cursor + 1;
    destination_cursor = destination_cursor + 1;
  }
  if (globalData_00c28c60 == '\0') {
    winInput = AppContext_GetWinInput();
    if (winInput != 0) {
      source_cursor = &globalData_00c28e80;
      destination_cursor = &globalData_00c28c62;
      for (winInput = 0x40; winInput != 0; winInput = winInput + -1) {
        *destination_cursor = *source_cursor;
        source_cursor = source_cursor + 1;
        destination_cursor = destination_cursor + 1;
      }
      return;
    }
    winInput = (**(CodePointer **)(uintptr_t)(int64_t)(((*(uint32_t *)igi_ptr((uintptr_t)globalData_005c8e24)) + 0x24)))(globalData_005c8e24,0x100,&globalData_00c28c62);
    if (winInput == 0) {
      return;
    }
    winInput = (**(CodePointer **)(uintptr_t)(int64_t)(((*(uint32_t *)igi_ptr((uintptr_t)globalData_005c8e24)) + 0x1c)))(globalData_005c8e24);
    if ((winInput == 0) &&
       (winInput = (**(CodePointer **)(uintptr_t)(int64_t)(((*(uint32_t *)igi_ptr((uintptr_t)globalData_005c8e24)) + 0x24)))(globalData_005c8e24,0x100,&globalData_00c28c62), winInput == 0))
    {
      return;
    }
  }
  source_cursor = &globalData_00c28c62;
  for (winInput = 0x40; winInput != 0; winInput = winInput + -1) {
    *source_cursor = 0;
    source_cursor = source_cursor + 1;
  }
  return;

}
