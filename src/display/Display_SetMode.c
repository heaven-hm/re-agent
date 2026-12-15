/*
 * Project I.G.I. (2000) - decompiled function 00491A90
 *
 * Name      : Display_SetMode
 * Module    : display
 * Signature : void Display_SetMode(int32_t parameter1)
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

void Display_SetMode(int32_t parameter1)
{
  uint8_t byteValue1;
  char characterValue2;
  uint8_t *bytePointer3;
  HWND pHVar4;
  DWORD dwStyle;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;
  int32_t integerValue8;
  uint8_t *bytePointer9;
  char *codePointer10;
  uint8_t *bytePointer11;
  char *codePointer12;
  bool byteValue13;
  HWND hWndInsertAfter;
  LONG X;
  LONG Y;
  BOOL bMenu;
  UINT uFlags;
  tagRECT localValue_10;

  if (globalData_005ca02d != '\0') {
    bytePointer3 = (uint8_t *)(parameter1 + 0x1c);
    integerValue5 = -1;
    bytePointer9 = bytePointer3;
    do {
      if (integerValue5 == 0) break;
      integerValue5 = integerValue5 + -1;
      byteValue1 = *bytePointer9;
      bytePointer9 = bytePointer9 + 1;
    } while (byteValue1 != 0);
    if (integerValue5 == -2) {
      unsignedValue6 = 0xffffffff;
      codePointer10 = (char *)&globalData_005c9fa8;
      do {
        codePointer12 = codePointer10;
        if (unsignedValue6 == 0) break;
        unsignedValue6 = unsignedValue6 - 1;
        codePointer12 = codePointer10 + 1;
        characterValue2 = *codePointer10;
        codePointer10 = codePointer12;
      } while (characterValue2 != '\0');
      unsignedValue6 = ~unsignedValue6;
      bytePointer9 = (uint8_t *)(codePointer12 + -unsignedValue6);
      bytePointer11 = bytePointer3;
      for (unsignedValue7 = unsignedValue6 >> 2; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
        *(uint32_t *)bytePointer11 = *(uint32_t *)bytePointer9;
        bytePointer9 = bytePointer9 + 4;
        bytePointer11 = bytePointer11 + 4;
      }
      for (unsignedValue6 = unsignedValue6 & 3; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
        *bytePointer11 = *bytePointer9;
        bytePointer9 = bytePointer9 + 1;
        bytePointer11 = bytePointer11 + 1;
      }
    }
    if ((((*(int32_t *)(parameter1 + 4) == globalData_00c28b44) && (*(int32_t *)(parameter1 + 8) == globalData_00c28b48)) &&
        (*(int32_t *)(parameter1 + 0x10) == globalData_00c28b50)) &&
       ((*(int32_t *)(parameter1 + 0x18) == globalData_00c28b58 && (*(char *)(parameter1 + 0x16) == globalData_00c28b56))))
    {
      bytePointer9 = &globalData_00c28b5c;
      do {
        byteValue1 = *bytePointer3;
        byteValue13 = byteValue1 < *bytePointer9;
        if (byteValue1 != *bytePointer9) {
label_00491b4e:
          integerValue5 = (1 - (uint32_t)byteValue13) - (uint32_t)(byteValue13 != 0);
          goto label_00491b53;
        }
        if (byteValue1 == 0) break;
        byteValue1 = bytePointer3[1];
        byteValue13 = byteValue1 < bytePointer9[1];
        if (byteValue1 != bytePointer9[1]) goto label_00491b4e;
        bytePointer3 = bytePointer3 + 2;
        bytePointer9 = bytePointer9 + 2;
      } while (byteValue1 != 0);
      integerValue5 = 0;
label_00491b53:
      if (integerValue5 == 0) {
        return;
      }
    }
  }
  Display_RunCallbacks(globalData_00bcadec);
  if (globalData_005ca02d != '\0') {
    Display_UnsetMode(parameter1);
  }
  integerValue5 = AppContext_IsFullscreen();
  if (integerValue5 == 0) {
    integerValue8 = GetSystemMetrics(0);
    integerValue5 = *(int32_t *)(parameter1 + 8);
    localValue_10.left = (integerValue8 - *(int32_t *)(parameter1 + 4)) / 2;
    integerValue8 = GetSystemMetrics(1);
    localValue_10.top = (integerValue8 - integerValue5) / 2;
    localValue_10.right = localValue_10.left + *(int32_t *)(parameter1 + 4);
    localValue_10.bottom = integerValue5 + localValue_10.top;
  }
  else {
    localValue_10.left = 0;
    localValue_10.top = 0;
    localValue_10.right = GetSystemMetrics(0);
    localValue_10.bottom = GetSystemMetrics(1);
  }
  bMenu = 0;
  integerValue5 = -0x10;
  pHVar4 = (HWND)AppContext_GethWnd();
  dwStyle = GetWindowLongA(pHVar4,integerValue5);
  AdjustWindowRect(&localValue_10,dwStyle,bMenu);
  integerValue5 = localValue_10.bottom - localValue_10.top;
  uFlags = 0x44;
  integerValue8 = localValue_10.right - localValue_10.left;
  hWndInsertAfter = (HWND)0x0;
  X = localValue_10.left;
  Y = localValue_10.top;
  pHVar4 = (HWND)AppContext_GethWnd();
  SetWindowPos(pHVar4,hWndInsertAfter,X,Y,integerValue8,integerValue5,uFlags);
  pHVar4 = (HWND)AppContext_GethWnd();
  UpdateWindow(pHVar4);
  pHVar4 = (HWND)AppContext_GethWnd();
  SetFocus(pHVar4);
  RenderMode_Select(*(uint32_t *)(parameter1 + 0x18));
  integerValue5 = Display_GetSetModeMethod();
  (*(CodePointer *)(&globalData_00a94e84)[integerValue5])(parameter1);
  globalData_005ca02d = 1;
  integerValue5 = Display_GetActiveMode();
  unsignedValue6 = 0xffffffff;
  codePointer10 = (char *)(integerValue5 + 0x1c);
  do {
    codePointer12 = codePointer10;
    if (unsignedValue6 == 0) break;
    unsignedValue6 = unsignedValue6 - 1;
    codePointer12 = codePointer10 + 1;
    characterValue2 = *codePointer10;
    codePointer10 = codePointer12;
  } while (characterValue2 != '\0');
  unsignedValue6 = ~unsignedValue6;
  codePointer10 = codePointer12 + -unsignedValue6;
  codePointer12 = (char *)&globalData_005c9fa8;
  for (unsignedValue7 = unsignedValue6 >> 2; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
    *(uint32_t *)codePointer12 = *(uint32_t *)codePointer10;
    codePointer10 = codePointer10 + 4;
    codePointer12 = codePointer12 + 4;
  }
  for (unsignedValue6 = unsignedValue6 & 3; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
    *codePointer12 = *codePointer10;
    codePointer10 = codePointer10 + 1;
    codePointer12 = codePointer12 + 1;
  }
  return;
}
