/*
 * Project I.G.I. (2000) - decompiled function 004A6467
 *
 * Name      : Unresolved_004A6467
 * Module    : unknown
 * Signature : void Unresolved_004A6467(void)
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

void Unresolved_004A6467(void)
{
  uint32_t *unsignedPointer1;
  uint32_t *unsignedPointer2;
  uint32_t *unsignedPointer3;
  DWORD DVar4;
  HANDLE hFile;
  uint8_t *bytePointer5;
  int32_t integerValue6;
  UINT *pUVar7;
  UINT UVar8;
  uint32_t unsignedValue9;
  _STARTUPINFOA localValue_44;

  unsignedPointer2 = Unresolved_004AA670(0x100);
  if (unsignedPointer2 == (uint32_t *)0x0) {
    Unresolved_004A51EB(0x1b);
  }
  globalData_00c32540 = 0x20;
  globalData_00c32440 = unsignedPointer2;
  for (; unsignedPointer2 < globalData_00c32440 + 0x40; unsignedPointer2 = unsignedPointer2 + 2) {
    *(uint8_t *)(unsignedPointer2 + 1) = 0;
    *unsignedPointer2 = 0xffffffff;
    *(uint8_t *)((int32_t)unsignedPointer2 + 5) = 10;
  }
  GetStartupInfoA(&localValue_44);
  if ((localValue_44.cbReserved2 != 0) && ((UINT *)localValue_44.lpReserved2 != (UINT *)0x0)) {
    UVar8 = *(UINT *)localValue_44.lpReserved2;
    pUVar7 = (UINT *)((int32_t)localValue_44.lpReserved2 + 4);
    bytePointer5 = (uint8_t *)(UVar8 + (int32_t)pUVar7);
    if (0x7ff < (int32_t)UVar8) {
      UVar8 = 0x800;
    }
    if ((int32_t)globalData_00c32540 < (int32_t)UVar8) {
      unsignedPointer2 = &globalData_00c32444;
      do {
        unsignedPointer3 = Unresolved_004AA670(0x100);
        if (unsignedPointer3 == (uint32_t *)0x0) {
          UVar8 = globalData_00c32540;
          break;
        }
        globalData_00c32540 = globalData_00c32540 + 0x20;
        *unsignedPointer2 = unsignedPointer3;
        unsignedPointer1 = unsignedPointer3;
        for (; unsignedPointer3 < unsignedPointer1 + 0x40; unsignedPointer3 = unsignedPointer3 + 2) {
          *(uint8_t *)(unsignedPointer3 + 1) = 0;
          *unsignedPointer3 = 0xffffffff;
          *(uint8_t *)((int32_t)unsignedPointer3 + 5) = 10;
          unsignedPointer1 = (uint32_t *)*unsignedPointer2;
        }
        unsignedPointer2 = unsignedPointer2 + 1;
      } while ((int32_t)globalData_00c32540 < (int32_t)UVar8);
    }
    unsignedValue9 = 0;
    if (0 < (int32_t)UVar8) {
      do {
        if (((*(HANDLE *)bytePointer5 != (HANDLE)0xffffffff) && ((*pUVar7 & 1) != 0)) &&
           (((*pUVar7 & 8) != 0 || (DVar4 = GetFileType(*(HANDLE *)bytePointer5), DVar4 != 0)))) {
          unsignedPointer2 = (uint32_t *)((int32_t)(&globalData_00c32440)[(int32_t)unsignedValue9 >> 5] + (unsignedValue9 & 0x1f) * 8);
          *unsignedPointer2 = *(uint32_t *)bytePointer5;
          *(uint8_t *)(unsignedPointer2 + 1) = (uint8_t)*pUVar7;
        }
        unsignedValue9 = unsignedValue9 + 1;
        pUVar7 = (UINT *)((int32_t)pUVar7 + 1);
        bytePointer5 = bytePointer5 + 4;
      } while ((int32_t)unsignedValue9 < (int32_t)UVar8);
    }
  }
  integerValue6 = 0;
  do {
    unsignedPointer2 = globalData_00c32440 + integerValue6 * 2;
    if (globalData_00c32440[integerValue6 * 2] == -1) {
      *(uint8_t *)(unsignedPointer2 + 1) = 0x81;
      if (integerValue6 == 0) {
        DVar4 = 0xfffffff6;
      }
      else {
        DVar4 = 0xfffffff5 - (integerValue6 != 1);
      }
      hFile = GetStdHandle(DVar4);
      if ((hFile != (HANDLE)0xffffffff) && (DVar4 = GetFileType(hFile), DVar4 != 0)) {
        *unsignedPointer2 = hFile;
        if ((DVar4 & 0xff) != 2) {
          if ((DVar4 & 0xff) == 3) {
            *(uint8_t *)(unsignedPointer2 + 1) = *(uint8_t *)(unsignedPointer2 + 1) | 8;
          }
          goto label_004a65f8;
        }
      }
      *(uint8_t *)(unsignedPointer2 + 1) = *(uint8_t *)(unsignedPointer2 + 1) | 0x40;
    }
    else {
      *(uint8_t *)(unsignedPointer2 + 1) = *(uint8_t *)(unsignedPointer2 + 1) | 0x80;
    }
label_004a65f8:
    integerValue6 = integerValue6 + 1;
    if (2 < integerValue6) {
      SetHandleCount(globalData_00c32540);
      return;
    }
  } while( true );
}
