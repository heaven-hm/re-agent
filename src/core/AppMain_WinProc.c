/*
 * Project I.G.I. (2000) - decompiled function 0048F970
 *
 * Name      : AppMain_WinProc
 * Module    : core
 * Signature : LRESULT AppMain_WinProc(HWND hwnd, uint32_t message, WPARAM wparam, LPARAM lparam)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

LRESULT AppMain_WinProc(HWND hwnd, uint32_t message, WPARAM wparam, LPARAM lparam)
{
  uint32_t * uintPtr1;
  uint32_t * uintPtr2;
  uint32_t * uintPtr3;
  int32_t intValue4;
  LRESULT LVar5;
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;

  if (globalData_005c8de8 != '\0') {
    uintPtr3 = (uint32_t *)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005c8df0));
    uintPtr2 = globalData_005c8df0;
    while (uintPtr1 = uintPtr3, uintPtr1 != (uint32_t *)0x0) {
      intValue4 = (*(CodePointer *)uintPtr2[2])(hwnd,message,wparam,lparam);
      if (intValue4 == 0) {
        return 0;
      }
      uintPtr2 = uintPtr1;
      uintPtr3 = (uint32_t *)*uintPtr1;
    }
  }
  if (message < 0x1d) {
    if (message == 0x1c) {
      FPU_SetTruncate();
      return 0;
    }
    if (message != 1) {
      if (message == 2) {
        globalData_005c8de8 = 0;
        ShowCursor(1);
        Game_Shutdown();
        PostQuitMessage(0);
        return 0;
      }
label_0048fa04:
      LVar5 = DefWindowProcA(hwnd,message,wparam,lparam);
      return LVar5;
    }
  }
  else if (message == 0x104) {
    if (wparam == 0x73) {
      if (globalData_005c8e04 != 0) {
        lParam = 0;
        wParam = 0;
        Msg = 2;
        hWnd = (HWND)AppContext_GethWnd();
        PostMessageA(hWnd,Msg,wParam,lParam);
        return 0;
      }
    }
    else if (wparam == 0x12) {
      globalData_005c8e04 = 1;
    }
  }
  else {
    if (message != 0x105) goto label_0048fa04;
    if (wparam == 0x12) {
      globalData_005c8e04 = 0;
      return 0;
    }
  }
  return 0;
}
