/*
 * Project I.G.I. (2000) - decompiled function 00494F50
 *
 * Name      : Direct3D_WinProcCB
 * Module    : d3d
 * Signature : uint32_t Direct3D_WinProcCB(HWND hwnd, int32_t message, uint32_t wparam, int32_t lparam)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

uint32_t Direct3D_WinProcCB(HWND hwnd, int32_t message, uint32_t wparam, int32_t lparam)
{
  int32_t current;
  BOOL hasMenu;
  tagRECT tStack_10;

  current = RenderMode_GetCurrent();
  if ((current == globalData_005ca0e0) && (globalData_005ca10c != 0)) {
    if (message == 6) {
      if (((int16_t)wparam == 0) || (wparam >> 0x10 != 0)) {
        current = AppContext_IsActive();
        if (current != 0) {
          InvalidateRect(hwnd,(RECT *)0x0,0);
          AppContext_SetActive((int)(0));
          return 1;
        }
      }
      current = AppContext_IsActive();
      if (current == 0) {
        AppContext_SetActive((int)(1));
      }
    }
    else if (message == 0x24) {
      tStack_10.left = 0;
      tStack_10.top = 0;
      current = Display_GetMode();
      tStack_10.right = *((int32_t *)igi_ptr((uintptr_t)((current + 4))));
      current = Display_GetMode();
      tStack_10.bottom = *((int32_t *)igi_ptr((uintptr_t)((current + 8))));
      hasMenu = 0;
      current = AppContext_IsFullscreen();
      AdjustWindowRect(&tStack_10,(-(uint32_t)(current != 0) & 0x7f310000) + 0xcf0000,hasMenu);
      *((uint32_t *)igi_ptr((uintptr_t)((lparam + 0x18)))) = 100;
      *((uint32_t *)igi_ptr((uintptr_t)((lparam + 0x1c)))) = 100;
      *((LONG *)igi_ptr((uintptr_t)((lparam + 0x20)))) = tStack_10.right - tStack_10.left;
      *((LONG *)igi_ptr((uintptr_t)((lparam + 0x24)))) = tStack_10.bottom - tStack_10.top;
      return 1;
    }
  }
  return 1;
}
