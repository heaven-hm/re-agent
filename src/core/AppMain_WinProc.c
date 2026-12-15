/*
 * Project I.G.I. (2000) - decompiled function 0048F970
 *
 * Name      : AppMain_WinProc
 * Module    : core
 * Signature : LRESULT AppMain_WinProc(HWND parameter1,uint32_t parameter2,WPARAM parameter3,LPARAM parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

LRESULT AppMain_WinProc(HWND parameter1,uint32_t parameter2,WPARAM parameter3,LPARAM parameter4)
{
  uint32_t *unsignedPointer1;
  uint32_t *unsignedPointer2;
  uint32_t *unsignedPointer3;
  int32_t integerValue4;
  LRESULT LVar5;
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;

  if (globalData_005c8de8 != '\0') {
    unsignedPointer3 = (uint32_t *)*globalData_005c8df0;
    unsignedPointer2 = globalData_005c8df0;
    while (unsignedPointer1 = unsignedPointer3, unsignedPointer1 != (uint32_t *)0x0) {
      integerValue4 = (*(CodePointer *)unsignedPointer2[2])(parameter1,parameter2,parameter3,parameter4);
      if (integerValue4 == 0) {
        return 0;
      }
      unsignedPointer2 = unsignedPointer1;
      unsignedPointer3 = (uint32_t *)*unsignedPointer1;
    }
  }
  if (parameter2 < 0x1d) {
    if (parameter2 == 0x1c) {
      FPU_SetTruncate();
      return 0;
    }
    if (parameter2 != 1) {
      if (parameter2 == 2) {
        globalData_005c8de8 = 0;
        ShowCursor(1);
        QTask_DispatchEvent();
        PostQuitMessage(0);
        return 0;
      }
label_0048fa04:
      LVar5 = DefWindowProcA(parameter1,parameter2,parameter3,parameter4);
      return LVar5;
    }
  }
  else if (parameter2 == 0x104) {
    if (parameter3 == 0x73) {
      if (globalData_005c8e04 != 0) {
        lParam = 0;
        wParam = 0;
        Msg = 2;
        hWnd = (HWND)AppContext_GethWnd();
        PostMessageA(hWnd,Msg,wParam,lParam);
        return 0;
      }
    }
    else if (parameter3 == 0x12) {
      globalData_005c8e04 = 1;
    }
  }
  else {
    if (parameter2 != 0x105) goto label_0048fa04;
    if (parameter3 == 0x12) {
      globalData_005c8e04 = 0;
      return 0;
    }
  }
  return 0;
}
