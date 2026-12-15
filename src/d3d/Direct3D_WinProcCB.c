/*
 * Project I.G.I. (2000) - decompiled function 00494F50
 *
 * Name      : Direct3D_WinProcCB
 * Module    : d3d
 * Signature : uint32_t Direct3D_WinProcCB(HWND arg1, int32_t arg2, uint32_t arg3, int32_t arg4)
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

uint32_t Direct3D_WinProcCB(HWND arg1, int32_t arg2, uint32_t arg3, int32_t arg4)
{
  int32_t iVal1;
  BOOL bMenu;
  tagRECT tStack_10;

  iVal1 = RenderMode_GetCurrent();
  if ((iVal1 == globalData_005ca0e0) && (globalData_005ca10c != 0)) {
    if (arg2 == 6) {
      if (((int16_t)arg3 == 0) || (arg3 >> 0x10 != 0)) {
        iVal1 = AppContext_IsActive();
        if (iVal1 != 0) {
          InvalidateRect(arg1,(RECT *)0x0,0);
          AppContext_SetActive(0);
          return 1;
        }
      }
      iVal1 = AppContext_IsActive();
      if (iVal1 == 0) {
        AppContext_SetActive(1);
      }
    }
    else if (arg2 == 0x24) {
      tStack_10.left = 0;
      tStack_10.top = 0;
      iVal1 = Display_GetMode();
      tStack_10.right = *(int32_t *)(iVal1 + 4);
      iVal1 = Display_GetMode();
      tStack_10.bottom = *(int32_t *)(iVal1 + 8);
      bMenu = 0;
      iVal1 = AppContext_IsFullscreen();
      AdjustWindowRect(&tStack_10,(-(uint32_t)(iVal1 != 0) & 0x7f310000) + 0xcf0000,bMenu);
      *(uint32_t *)(arg4 + 0x18) = 100;
      *(uint32_t *)(arg4 + 0x1c) = 100;
      *(LONG *)(arg4 + 0x20) = tStack_10.right - tStack_10.left;
      *(LONG *)(arg4 + 0x24) = tStack_10.bottom - tStack_10.top;
      return 1;
    }
  }
  return 1;
}
