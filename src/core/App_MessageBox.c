/*
 * Project I.G.I. (2000) - decompiled function 004988D0
 *
 * Name      : App_MessageBox
 * Module    : core
 * Signature : void App_MessageBox(const char * text2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void App_MessageBox(const char * text2)
{
  LPCSTR text = (LPCSTR)igi_guest_addr((const void *)(text2));
  LPCSTR lpCaption;
  HWND hWnd;
  UINT uType;

  ShowCursor(1);
  uType = 0x10;
  lpCaption = (LPCSTR)AppContext_GetName();
  hWnd = (HWND)AppContext_GethWnd();
  MessageBoxA(hWnd,text,lpCaption,uType);
  ShowCursor(0);
  return;

}
