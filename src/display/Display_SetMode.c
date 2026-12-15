/*
 * Project I.G.I. (2000) - decompiled function 00491A90
 *
 * Name      : Display_SetMode
 * Module    : display
 * Signature : uint32_t Display_SetMode(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

uint32_t Display_SetMode(int32_t arg1)
{
  uint8_t bVal1;
  char cVal2;
  uint8_t * bPtr3;
  HWND pHVar4;
  DWORD dwStyle;
  int32_t iVal5;
  uint32_t uVal6;
  uint32_t uVal7;
  int32_t iVal8;
  uint8_t * bPtr9;
  char * cPtr10;
  uint8_t * bPtr11;
  char * cPtr12;
  bool bVal13;
  HWND hWndInsertAfter;
  LONG X;
  LONG Y;
  BOOL bMenu;
  UINT uFlags;
  tagRECT local_10;

  if (globalData_005ca02d != '\0') {
    bPtr3 = (uint8_t *)(arg1 + 0x1c);
    iVal5 = -1;
    bPtr9 = bPtr3;
    do {
      if (iVal5 == 0) break;
      iVal5 = iVal5 + -1;
      bVal1 = *bPtr9;
      bPtr9 = bPtr9 + 1;
    } while (bVal1 != 0);
    if (iVal5 == -2) {
      uVal6 = 0xffffffff;
      cPtr10 = (char *)&globalData_005c9fa8;
      do {
        cPtr12 = cPtr10;
        if (uVal6 == 0) break;
        uVal6 = uVal6 - 1;
        cPtr12 = cPtr10 + 1;
        cVal2 = *cPtr10;
        cPtr10 = cPtr12;
      } while (cVal2 != '\0');
      uVal6 = ~uVal6;
      bPtr9 = (uint8_t *)(cPtr12 + -uVal6);
      bPtr11 = bPtr3;
      for (uVal7 = uVal6 >> 2; uVal7 != 0; uVal7 = uVal7 - 1) {
        *(uint32_t *)bPtr11 = *(uint32_t *)bPtr9;
        bPtr9 = bPtr9 + 4;
        bPtr11 = bPtr11 + 4;
      }
      for (uVal6 = uVal6 & 3; uVal6 != 0; uVal6 = uVal6 - 1) {
        *bPtr11 = *bPtr9;
        bPtr9 = bPtr9 + 1;
        bPtr11 = bPtr11 + 1;
      }
    }
    if ((((*(int32_t *)(arg1 + 4) == globalData_00c28b44) && (*(int32_t *)(arg1 + 8) == globalData_00c28b48)) &&
        (*(int32_t *)(arg1 + 0x10) == globalData_00c28b50)) &&
       ((*(int32_t *)(arg1 + 0x18) == globalData_00c28b58 && (*(char *)(arg1 + 0x16) == globalData_00c28b56))))
    {
      bPtr9 = &globalData_00c28b5c;
      do {
        bVal1 = *bPtr3;
        bVal13 = bVal1 < *bPtr9;
        if (bVal1 != *bPtr9) {
label_00491b4e:
          iVal5 = (1 - (uint32_t)bVal13) - (uint32_t)(bVal13 != 0);
          goto label_00491b53;
        }
        if (bVal1 == 0) break;
        bVal1 = bPtr3[1];
        bVal13 = bVal1 < bPtr9[1];
        if (bVal1 != bPtr9[1]) goto label_00491b4e;
        bPtr3 = bPtr3 + 2;
        bPtr9 = bPtr9 + 2;
      } while (bVal1 != 0);
      iVal5 = 0;
label_00491b53:
      if (iVal5 == 0) {
        return;
      }
    }
  }
  Display_RunCallbacks(globalData_00bcadec);
  if (globalData_005ca02d != '\0') {
    Display_UnsetMode(arg1);
  }
  iVal5 = AppContext_IsFullscreen();
  if (iVal5 == 0) {
    iVal8 = GetSystemMetrics(0);
    iVal5 = *(int32_t *)(arg1 + 8);
    local_10.left = (iVal8 - *(int32_t *)(arg1 + 4)) / 2;
    iVal8 = GetSystemMetrics(1);
    local_10.top = (iVal8 - iVal5) / 2;
    local_10.right = local_10.left + *(int32_t *)(arg1 + 4);
    local_10.bottom = iVal5 + local_10.top;
  }
  else {
    local_10.left = 0;
    local_10.top = 0;
    local_10.right = GetSystemMetrics(0);
    local_10.bottom = GetSystemMetrics(1);
  }
  bMenu = 0;
  iVal5 = -0x10;
  pHVar4 = (HWND)AppContext_GethWnd();
  dwStyle = GetWindowLongA(pHVar4,iVal5);
  AdjustWindowRect(&local_10,dwStyle,bMenu);
  iVal5 = local_10.bottom - local_10.top;
  uFlags = 0x44;
  iVal8 = local_10.right - local_10.left;
  hWndInsertAfter = (HWND)0x0;
  X = local_10.left;
  Y = local_10.top;
  pHVar4 = (HWND)AppContext_GethWnd();
  SetWindowPos(pHVar4,hWndInsertAfter,X,Y,iVal8,iVal5,uFlags);
  pHVar4 = (HWND)AppContext_GethWnd();
  UpdateWindow(pHVar4);
  pHVar4 = (HWND)AppContext_GethWnd();
  SetFocus(pHVar4);
  RenderMode_Select(*(uint32_t *)(arg1 + 0x18));
  iVal5 = Display_GetSetModeMethod();
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[iVal5]))(arg1);
  globalData_005ca02d = 1;
  iVal5 = Display_GetMode();
  uVal6 = 0xffffffff;
  cPtr10 = (char *)(iVal5 + 0x1c);
  do {
    cPtr12 = cPtr10;
    if (uVal6 == 0) break;
    uVal6 = uVal6 - 1;
    cPtr12 = cPtr10 + 1;
    cVal2 = *cPtr10;
    cPtr10 = cPtr12;
  } while (cVal2 != '\0');
  uVal6 = ~uVal6;
  cPtr10 = cPtr12 + -uVal6;
  cPtr12 = (char *)&globalData_005c9fa8;
  for (uVal7 = uVal6 >> 2; uVal7 != 0; uVal7 = uVal7 - 1) {
    *(uint32_t *)cPtr12 = *(uint32_t *)cPtr10;
    cPtr10 = cPtr10 + 4;
    cPtr12 = cPtr12 + 4;
  }
  for (uVal6 = uVal6 & 3; uVal6 != 0; uVal6 = uVal6 - 1) {
    *cPtr12 = *cPtr10;
    cPtr10 = cPtr10 + 1;
    cPtr12 = cPtr12 + 1;
  }
  return;
}
