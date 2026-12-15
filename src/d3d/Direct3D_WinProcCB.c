/*
 * Project I.G.I. (2000) - decompiled function 00494F50
 *
 * Name      : Direct3D_WinProcCB
 * Module    : d3d
 * Signature : uint32_t Direct3D_WinProcCB(HWND parameter1,int32_t parameter2,uint32_t parameter3,int32_t parameter4)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

uint32_t Direct3D_WinProcCB(HWND parameter1,int32_t parameter2,uint32_t parameter3,int32_t parameter4)
{
  int32_t integerValue1;
  BOOL bMenu;
  tagRECT tStack_10;

  integerValue1 = RenderMode_GetCurrent();
  if ((integerValue1 == globalData_005ca0e0) && (globalData_005ca10c != 0)) {
    if (parameter2 == 6) {
      if (((int16_t)parameter3 == 0) || (parameter3 >> 0x10 != 0)) {
        integerValue1 = AppContext_IsActive();
        if (integerValue1 != 0) {
          InvalidateRect(parameter1,(RECT *)0x0,0);
          AppContext_SetActive(0);
          return 1;
        }
      }
      integerValue1 = AppContext_IsActive();
      if (integerValue1 == 0) {
        AppContext_SetActive(1);
      }
    }
    else if (parameter2 == 0x24) {
      tStack_10.left = 0;
      tStack_10.top = 0;
      integerValue1 = Display_GetActiveMode();
      tStack_10.right = *(int32_t *)(integerValue1 + 4);
      integerValue1 = Display_GetActiveMode();
      tStack_10.bottom = *(int32_t *)(integerValue1 + 8);
      bMenu = 0;
      integerValue1 = AppContext_IsFullscreen();
      AdjustWindowRect(&tStack_10,(-(uint32_t)(integerValue1 != 0) & 0x7f310000) + 0xcf0000,bMenu);
      *(uint32_t *)(parameter4 + 0x18) = 100;
      *(uint32_t *)(parameter4 + 0x1c) = 100;
      *(LONG *)(parameter4 + 0x20) = tStack_10.right - tStack_10.left;
      *(LONG *)(parameter4 + 0x24) = tStack_10.bottom - tStack_10.top;
      return 1;
    }
  }
  return 1;
}
