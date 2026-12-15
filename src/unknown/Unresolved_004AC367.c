/*
 * Project I.G.I. (2000) - decompiled function 004AC367
 *
 * Name      : Unresolved_004AC367
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AC367(LPCSTR parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4)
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

uint32_t Unresolved_004AC367(LPCSTR parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4)
{
  uint8_t *bytePointer1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  HANDLE hFile;
  DWORD DVar4;
  int32_t integerValue5;
  int32_t integerValue6;
  bool byteValue7;
  _SECURITY_ATTRIBUTES localValue_20;
  DWORD localValue_14;
  DWORD localValue_10;
  DWORD localValue_c;
  uint8_t localValue_5;

  byteValue7 = (parameter2 & 0x80) == 0;
  localValue_20.nLength = 0xc;
  localValue_20.lpSecurityDescriptor = (LPVOID)0x0;
  if (byteValue7) {
    localValue_5 = 0;
  }
  else {
    localValue_5 = 0x10;
  }
  localValue_20.bInheritHandle = (BOOL)byteValue7;
  if (((parameter2 & 0x8000) == 0) && (((parameter2 & 0x4000) != 0 || (globalData_00936258 != 0x8000)))) {
    localValue_5 = localValue_5 | 0x80;
  }
  unsignedValue2 = parameter2 & 3;
  if (unsignedValue2 == 0) {
    localValue_10 = 0x80000000;
  }
  else if (unsignedValue2 == 1) {
    localValue_10 = 0x40000000;
  }
  else {
    if (unsignedValue2 != 2) {
      _globalData_00936064 = 0x16;
      globalData_00936068 = 0;
      return 0xffffffff;
    }
    localValue_10 = 0xc0000000;
  }
  if (parameter3 == 0x10) {
    localValue_14 = 0;
  }
  else if (parameter3 == 0x20) {
    localValue_14 = 1;
  }
  else if (parameter3 == 0x30) {
    localValue_14 = 2;
  }
  else {
    if (parameter3 != 0x40) {
      _globalData_00936064 = 0x16;
      globalData_00936068 = 0;
      return 0xffffffff;
    }
    localValue_14 = 3;
  }
  unsignedValue2 = parameter2 & 0x700;
  if (unsignedValue2 < 0x401) {
    if ((unsignedValue2 == 0x400) || (unsignedValue2 == 0)) {
      localValue_c = 3;
    }
    else if (unsignedValue2 == 0x100) {
      localValue_c = 4;
    }
    else {
      if (unsignedValue2 == 0x200) goto label_004ac485;
      if (unsignedValue2 != 0x300) {
        _globalData_00936064 = 0x16;
        globalData_00936068 = 0;
        return 0xffffffff;
      }
      localValue_c = 2;
    }
  }
  else {
    if (unsignedValue2 != 0x500) {
      if (unsignedValue2 == 0x600) {
label_004ac485:
        localValue_c = 5;
        goto label_004ac495;
      }
      if (unsignedValue2 != 0x700) {
        _globalData_00936064 = 0x16;
        globalData_00936068 = 0;
        return 0xffffffff;
      }
    }
    localValue_c = 1;
  }
label_004ac495:
  unsignedValue2 = 0x80;
  if (((parameter2 & 0x100) != 0) && ((~globalData_0093606c & parameter4 & 0x80) == 0)) {
    unsignedValue2 = 1;
  }
  if ((parameter2 & 0x40) != 0) {
    unsignedValue2 = unsignedValue2 | 0x4000000;
    localValue_10 = ((uint32_t)(((uint64_t)(igi_subpiece8((const void *)&(localValue_10), 3)) << 24) | ((uint64_t)(0x10000) & 0xFFFFFFULL)));
  }
  if ((parameter2 & 0x1000) != 0) {
    unsignedValue2 = unsignedValue2 | 0x100;
  }
  if ((parameter2 & 0x20) == 0) {
    if ((parameter2 & 0x10) != 0) {
      unsignedValue2 = unsignedValue2 | 0x10000000;
    }
  }
  else {
    unsignedValue2 = unsignedValue2 | 0x8000000;
  }
  unsignedValue3 = Unresolved_004ABCAD();
  if (unsignedValue3 == 0xffffffff) {
    globalData_00936068 = 0;
    _globalData_00936064 = 0x18;
  }
  else {
    hFile = CreateFileA(parameter1,localValue_10,localValue_14,&localValue_20,localValue_c,unsignedValue2,(HANDLE)0x0);
    if (hFile != (HANDLE)0xffffffff) {
      DVar4 = GetFileType(hFile);
      if (DVar4 != 0) {
        if (DVar4 == 2) {
          localValue_5 = localValue_5 | 0x40;
        }
        else if (DVar4 == 3) {
          localValue_5 = localValue_5 | 8;
        }
        Unresolved_004ABD42(unsignedValue3,hFile);
        integerValue6 = (unsignedValue3 & 0x1f) * 8;
        igi_subpiece8((const void *)&(parameter1), 3) = localValue_5 & 0x48;
        *(uint8_t *)((&globalData_00c32440)[(int32_t)unsignedValue3 >> 5] + 4 + integerValue6) = localValue_5 | 1;
        if ((((localValue_5 & 0x48) == 0) && ((localValue_5 & 0x80) != 0)) && ((parameter2 & 2) != 0)) {
          localValue_14 = Unresolved_004A6D7D(unsignedValue3,0xffffffff,2);
          if (localValue_14 == -1) {
            if (globalData_00936068 != 0x83) {
label_004ac5f6:
              Unresolved_004A6AB9(unsignedValue3);
              return 0xffffffff;
            }
          }
          else {
            parameter3 = parameter3 & 0xffffff;
            integerValue5 = Unresolved_004AC12D(unsignedValue3,(int32_t)&parameter3 + 3,1);
            if ((((integerValue5 == 0) && (igi_subpiece8((const void *)&(parameter3), 3) == '\x1a')) &&
                (integerValue5 = Unresolved_004AD912(unsignedValue3,localValue_14), integerValue5 == -1)) ||
               (integerValue5 = Unresolved_004A6D7D(unsignedValue3,0,0), integerValue5 == -1)) goto label_004ac5f6;
          }
        }
        if ((igi_subpiece8((const void *)&(parameter1), 3) == 0) && ((parameter2 & 8) != 0)) {
          bytePointer1 = (uint8_t *)((&globalData_00c32440)[(int32_t)unsignedValue3 >> 5] + 4 + integerValue6);
          *bytePointer1 = *bytePointer1 | 0x20;
        }
        return unsignedValue3;
      }
      CloseHandle(hFile);
    }
    DVar4 = GetLastError();
    Unresolved_004ABC46(DVar4);
  }
  return 0xffffffff;
}
