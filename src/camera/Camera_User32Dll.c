/*
 * Project I.G.I. (2000) - decompiled function 004ABBBD
 *
 * Name      : Camera_User32Dll
 * Module    : camera
 * Signature : int32_t Camera_User32Dll(uint32_t arg1, uint32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate FAIL, structural score n/a, confidence 4/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

int32_t Camera_User32Dll(uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
  HMODULE hModule;
  int32_t iVal1;

  iVal1 = 0;
  if (globalData_00936204 == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      globalData_00936204 = GetProcAddress(hModule,"MessageBoxA");
      if (globalData_00936204 != (FARPROC)0x0) {
        globalData_00936208 = GetProcAddress(hModule,"GetActiveWindow");
        globalData_0093620c = GetProcAddress(hModule,"GetLastActivePopup");
        goto label_004abc0c;
      }
    }
    iVal1 = 0;
  }
  else {
label_004abc0c:
    if (globalData_00936208 != (FARPROC)0x0) {
      iVal1 = (*globalData_00936208)();
      if ((iVal1 != 0) && (globalData_0093620c != (FARPROC)0x0)) {
        iVal1 = (*globalData_0093620c)(iVal1);
      }
    }
    iVal1 = (*globalData_00936204)(iVal1,arg1,arg2,arg3);
  }
  return iVal1;
}
