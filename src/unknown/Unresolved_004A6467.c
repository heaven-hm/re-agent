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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004A6467(void)
{
  uint32_t * uintPtr1;
  uint32_t * uintPtr2;
  uint32_t * uintPtr3;
  DWORD DVar4;
  HANDLE hFile;
  uint8_t * bytePtr5;
  int32_t intValue6;
  UINT * pUVar7;
  UINT UVar8;
  uint32_t uintValue9;
  _STARTUPINFOA localVar_44;

  uintPtr2 = Crt_MemoryAlloc(0x100);
  if (uintPtr2 == (uint32_t *)0x0) {
    Unresolved_004A51EB(0x1b);
  }
  globalData_00c32540 = 0x20;
  globalData_00c32440 = uintPtr2;
  for (; uintPtr2 < globalData_00c32440 + 0x40; uintPtr2 = uintPtr2 + 2) {
    *(uint8_t *)(uintPtr2 + 1) = 0;
    *uintPtr2 = 0xffffffff;
    *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr2 + 5)) = 10;
  }
  GetStartupInfoA(&localVar_44);
  if ((localVar_44.cbReserved2 != 0) && ((UINT *)(uintptr_t)(int64_t)(localVar_44.lpReserved2) != (UINT *)0x0)) {
    UVar8 = *(UINT *)(uintptr_t)(int64_t)(localVar_44.lpReserved2);
    pUVar7 = (UINT *)(uintptr_t)(int64_t)(((int32_t)localVar_44.lpReserved2 + 4));
    bytePtr5 = (uint8_t *)(UVar8 + (int32_t)pUVar7);
    if (0x7ff < (int32_t)UVar8) {
      UVar8 = 0x800;
    }
    if ((int32_t)globalData_00c32540 < (int32_t)UVar8) {
      uintPtr2 = &globalData_00c32444;
      do {
        uintPtr3 = Crt_MemoryAlloc(0x100);
        if (uintPtr3 == (uint32_t *)0x0) {
          UVar8 = globalData_00c32540;
          break;
        }
        globalData_00c32540 = globalData_00c32540 + 0x20;
        *uintPtr2 = uintPtr3;
        uintPtr1 = uintPtr3;
        for (; uintPtr3 < uintPtr1 + 0x40; uintPtr3 = uintPtr3 + 2) {
          *(uint8_t *)(uintPtr3 + 1) = 0;
          *uintPtr3 = 0xffffffff;
          *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr3 + 5)) = 10;
          uintPtr1 = (uint32_t *)*uintPtr2;
        }
        uintPtr2 = uintPtr2 + 1;
      } while ((int32_t)globalData_00c32540 < (int32_t)UVar8);
    }
    uintValue9 = 0;
    if (0 < (int32_t)UVar8) {
      do {
        if (((*(HANDLE *)bytePtr5 != (HANDLE)0xffffffff) && ((*pUVar7 & 1) != 0)) &&
           (((*pUVar7 & 8) != 0 || (DVar4 = GetFileType(*(HANDLE *)bytePtr5), DVar4 != 0)))) {
          uintPtr2 = (uint32_t *)((int32_t)(&globalData_00c32440)[(int32_t)uintValue9 >> 5] + (uintValue9 & 0x1f) * 8);
          *uintPtr2 = *(uint32_t *)bytePtr5;
          *(uint8_t *)(uintPtr2 + 1) = (uint8_t)*pUVar7;
        }
        uintValue9 = uintValue9 + 1;
        pUVar7 = (UINT *)((int32_t)pUVar7 + 1);
        bytePtr5 = bytePtr5 + 4;
      } while ((int32_t)uintValue9 < (int32_t)UVar8);
    }
  }
  intValue6 = 0;
  do {
    uintPtr2 = globalData_00c32440 + intValue6 * 2;
    if (((uint32_t *)igi_ptr((uintptr_t)globalData_00c32440))[intValue6 * 2] == -1) {
      *(uint8_t *)(uintPtr2 + 1) = 0x81;
      if (intValue6 == 0) {
        DVar4 = 0xfffffff6;
      }
      else {
        DVar4 = 0xfffffff5 - (intValue6 != 1);
      }
      hFile = GetStdHandle(DVar4);
      if ((hFile != (HANDLE)0xffffffff) && (DVar4 = GetFileType(hFile), DVar4 != 0)) {
        *uintPtr2 = hFile;
        if ((DVar4 & 0xff) != 2) {
          if ((DVar4 & 0xff) == 3) {
            *(uint8_t *)(uintPtr2 + 1) = *(uint8_t *)(uintPtr2 + 1) | 8;
          }
          goto label_004a65f8;
        }
      }
      *(uint8_t *)(uintPtr2 + 1) = *(uint8_t *)(uintPtr2 + 1) | 0x40;
    }
    else {
      *(uint8_t *)(uintPtr2 + 1) = *(uint8_t *)(uintPtr2 + 1) | 0x80;
    }
label_004a65f8:
    intValue6 = intValue6 + 1;
    if (2 < intValue6) {
      SetHandleCount(globalData_00c32540);
      return 0;
    }
  } while( true );
}
