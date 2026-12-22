/*
 * Project I.G.I. (2000) - decompiled function 00424CA0
 *
 * Name      : Cursor_WinProc
 * Module    : cursor
 * Signature : uint32_t Cursor_WinProc(uint32_t hwnd, int32_t message, uint32_t wparam, uint32_t lparam)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cursor.h"

uint32_t Cursor_WinProc(uint32_t hwnd, int32_t message, uint32_t wparam, uint32_t lparam)
{
  rt_native_method_enter(0x00424CA0u, "Cursor_WinProc", 4u, (uint64_t)(uint32_t)(hwnd), (uint64_t)(uint32_t)(message), (uint64_t)(uint32_t)(wparam), (uint64_t)(uint32_t)(lparam));
  int32_t fullscreen;

  if (message == 0x200) {
    fullscreen = AppContext_IsFullscreen();
    if (fullscreen == 0) {
      globalData_0057bc58 = (int32_t)(int16_t)lparam;
      globalData_0057bc5c = (int32_t)(int16_t)((uint32_t)lparam >> 0x10);
    }
  }
  return 1;
}
