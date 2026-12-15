/*
 * Project I.G.I. (2000) - decompiled function 004A6D7D
 *
 * Name      : Unresolved_004A6D7D
 * Module    : unknown
 * Signature : DWORD Unresolved_004A6D7D(uint32_t parameter1,LONG parameter2,DWORD parameter3)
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

DWORD Unresolved_004A6D7D(uint32_t parameter1,LONG parameter2,DWORD parameter3)
{
  uint8_t *bytePointer1;
  HANDLE hFile;
  DWORD DVar2;
  DWORD DVar3;
  int32_t integerValue4;

  if (parameter1 < globalData_00c32540) {
    integerValue4 = (parameter1 & 0x1f) * 8;
    if ((*(uint8_t *)((&globalData_00c32440)[(int32_t)parameter1 >> 5] + 4 + integerValue4) & 1) != 0) {
      hFile = (HANDLE)Unresolved_004ABE33(parameter1);
      if (hFile == (HANDLE)0xffffffff) {
        _globalData_00936064 = 9;
        return 0xffffffff;
      }
      DVar2 = SetFilePointer(hFile,parameter2,(PLONG)0x0,parameter3);
      if (DVar2 == 0xffffffff) {
        DVar3 = GetLastError();
      }
      else {
        DVar3 = 0;
      }
      if (DVar3 == 0) {
        bytePointer1 = (uint8_t *)((&globalData_00c32440)[(int32_t)parameter1 >> 5] + 4 + integerValue4);
        *bytePointer1 = *bytePointer1 & 0xfd;
        return DVar2;
      }
      Unresolved_004ABC46(DVar3);
      return 0xffffffff;
    }
  }
  globalData_00936068 = 0;
  _globalData_00936064 = 9;
  return 0xffffffff;
}
