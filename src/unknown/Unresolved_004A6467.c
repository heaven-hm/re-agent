/*
 * Project I.G.I. (2000) - decompiled function 004A6467
 *
 * Name      : Unresolved_004A6467
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A6467(void)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004A6467(void)
{
  uint32_t * uPtr1;
  uint32_t * uPtr2;
  uint32_t * uPtr3;
  DWORD DVar4;
  HANDLE hFile;
  uint8_t * bPtr5;
  int32_t iVal6;
  UINT * pUVar7;
  UINT UVar8;
  uint32_t uVal9;
  _STARTUPINFOA local_44;

  uPtr2 = Unresolved_004AA670(0x100);
  if (uPtr2 == (uint32_t *)0x0) {
    Unresolved_004A51EB(0x1b);
  }
  globalData_00c32540 = 0x20;
  globalData_00c32440 = uPtr2;
  for (; uPtr2 < globalData_00c32440 + 0x40; uPtr2 = uPtr2 + 2) {
    *(uint8_t *)(uPtr2 + 1) = 0;
    *uPtr2 = 0xffffffff;
    *(uint8_t *)((int32_t)uPtr2 + 5) = 10;
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)(uintptr_t)(int64_t)(local_44.lpReserved2) != (UINT *)0x0)) {
    UVar8 = *(UINT *)(uintptr_t)(int64_t)(local_44.lpReserved2);
    pUVar7 = (UINT *)(uintptr_t)(int64_t)(((int32_t)local_44.lpReserved2 + 4));
    bPtr5 = (uint8_t *)(UVar8 + (int32_t)pUVar7);
    if (0x7ff < (int32_t)UVar8) {
      UVar8 = 0x800;
    }
    if ((int32_t)globalData_00c32540 < (int32_t)UVar8) {
      uPtr2 = &globalData_00c32444;
      do {
        uPtr3 = Unresolved_004AA670(0x100);
        if (uPtr3 == (uint32_t *)0x0) {
          UVar8 = globalData_00c32540;
          break;
        }
        globalData_00c32540 = globalData_00c32540 + 0x20;
        *uPtr2 = uPtr3;
        uPtr1 = uPtr3;
        for (; uPtr3 < uPtr1 + 0x40; uPtr3 = uPtr3 + 2) {
          *(uint8_t *)(uPtr3 + 1) = 0;
          *uPtr3 = 0xffffffff;
          *(uint8_t *)((int32_t)uPtr3 + 5) = 10;
          uPtr1 = (uint32_t *)*uPtr2;
        }
        uPtr2 = uPtr2 + 1;
      } while ((int32_t)globalData_00c32540 < (int32_t)UVar8);
    }
    uVal9 = 0;
    if (0 < (int32_t)UVar8) {
      do {
        if (((*(HANDLE *)bPtr5 != (HANDLE)0xffffffff) && ((*pUVar7 & 1) != 0)) &&
           (((*pUVar7 & 8) != 0 || (DVar4 = GetFileType(*(HANDLE *)bPtr5), DVar4 != 0)))) {
          uPtr2 = (uint32_t *)((int32_t)(&globalData_00c32440)[(int32_t)uVal9 >> 5] + (uVal9 & 0x1f) * 8);
          *uPtr2 = *(uint32_t *)bPtr5;
          *(uint8_t *)(uPtr2 + 1) = (uint8_t)*pUVar7;
        }
        uVal9 = uVal9 + 1;
        pUVar7 = (UINT *)((int32_t)pUVar7 + 1);
        bPtr5 = bPtr5 + 4;
      } while ((int32_t)uVal9 < (int32_t)UVar8);
    }
  }
  iVal6 = 0;
  do {
    uPtr2 = globalData_00c32440 + iVal6 * 2;
    if (globalData_00c32440[iVal6 * 2] == -1) {
      *(uint8_t *)(uPtr2 + 1) = 0x81;
      if (iVal6 == 0) {
        DVar4 = 0xfffffff6;
      }
      else {
        DVar4 = 0xfffffff5 - (iVal6 != 1);
      }
      hFile = GetStdHandle(DVar4);
      if ((hFile != (HANDLE)0xffffffff) && (DVar4 = GetFileType(hFile), DVar4 != 0)) {
        *uPtr2 = hFile;
        if ((DVar4 & 0xff) != 2) {
          if ((DVar4 & 0xff) == 3) {
            *(uint8_t *)(uPtr2 + 1) = *(uint8_t *)(uPtr2 + 1) | 8;
          }
          goto label_004a65f8;
        }
      }
      *(uint8_t *)(uPtr2 + 1) = *(uint8_t *)(uPtr2 + 1) | 0x40;
    }
    else {
      *(uint8_t *)(uPtr2 + 1) = *(uint8_t *)(uPtr2 + 1) | 0x80;
    }
label_004a65f8:
    iVal6 = iVal6 + 1;
    if (2 < iVal6) {
      SetHandleCount(globalData_00c32540);
      return;
    }
  } while( true );
}
