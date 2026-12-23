/*
 * Project I.G.I. (2000) - decompiled function 004AC367
 *
 * Name      : Unresolved_004AC367
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AC367(LPCSTR param1, uint32_t param2, uint32_t param3, uint32_t param4)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004AC367(LPCSTR param1, uint32_t param2, uint32_t param3, uint32_t param4)
{
  uint8_t * bytePtr1;
  uint32_t uintValue2;
  uint32_t uintValue3;
  HANDLE hFile;
  DWORD DVar4;
  int32_t intValue5;
  int32_t intValue6;
  bool byteValue7;
  _SECURITY_ATTRIBUTES localVar_20;
  DWORD localVar_14;
  DWORD localVar_10;
  DWORD localVar_c;
  uint8_t localVar_5;

  byteValue7 = (param2 & 0x80) == 0;
  localVar_20.nLength = 0xc;
  localVar_20.lpSecurityDescriptor = (LPVOID)0x0;
  if (byteValue7) {
    localVar_5 = 0;
  }
  else {
    localVar_5 = 0x10;
  }
  localVar_20.bInheritHandle = (BOOL)byteValue7;
  if (((param2 & 0x8000) == 0) && (((param2 & 0x4000) != 0 || (globalData_00936258 != 0x8000)))) {
    localVar_5 = localVar_5 | 0x80;
  }
  uintValue2 = param2 & 3;
  if (uintValue2 == 0) {
    localVar_10 = 0x80000000;
  }
  else if (uintValue2 == 1) {
    localVar_10 = 0x40000000;
  }
  else {
    if (uintValue2 != 2) {
      _globalData_00936064 = 0x16;
      globalData_00936068 = 0;
      return 0xffffffff;
    }
    localVar_10 = 0xc0000000;
  }
  if (param3 == 0x10) {
    localVar_14 = 0;
  }
  else if (param3 == 0x20) {
    localVar_14 = 1;
  }
  else if (param3 == 0x30) {
    localVar_14 = 2;
  }
  else {
    if (param3 != 0x40) {
      _globalData_00936064 = 0x16;
      globalData_00936068 = 0;
      return 0xffffffff;
    }
    localVar_14 = 3;
  }
  uintValue2 = param2 & 0x700;
  if (uintValue2 < 0x401) {
    if ((uintValue2 == 0x400) || (uintValue2 == 0)) {
      localVar_c = 3;
    }
    else if (uintValue2 == 0x100) {
      localVar_c = 4;
    }
    else {
      if (uintValue2 == 0x200) goto label_004ac485;
      if (uintValue2 != 0x300) {
        _globalData_00936064 = 0x16;
        globalData_00936068 = 0;
        return 0xffffffff;
      }
      localVar_c = 2;
    }
  }
  else {
    if (uintValue2 != 0x500) {
      if (uintValue2 == 0x600) {
label_004ac485:
        localVar_c = 5;
        goto label_004ac495;
      }
      if (uintValue2 != 0x700) {
        _globalData_00936064 = 0x16;
        globalData_00936068 = 0;
        return 0xffffffff;
      }
    }
    localVar_c = 1;
  }
label_004ac495:
  uintValue2 = 0x80;
  if (((param2 & 0x100) != 0) && ((~globalData_0093606c & param4 & 0x80) == 0)) {
    uintValue2 = 1;
  }
  if ((param2 & 0x40) != 0) {
    uintValue2 = uintValue2 | 0x4000000;
    localVar_10 = ((uint32_t)(((uint64_t)(igi_subpiece8((const void *)&(localVar_10), 3)) << 24) | ((uint64_t)(0x10000) & 0xFFFFFFULL)));
  }
  if ((param2 & 0x1000) != 0) {
    uintValue2 = uintValue2 | 0x100;
  }
  if ((param2 & 0x20) == 0) {
    if ((param2 & 0x10) != 0) {
      uintValue2 = uintValue2 | 0x10000000;
    }
  }
  else {
    uintValue2 = uintValue2 | 0x8000000;
  }
  uintValue3 = Unresolved_004ABCAD();
  if (uintValue3 == 0xffffffff) {
    globalData_00936068 = 0;
    _globalData_00936064 = 0x18;
  }
  else {
    hFile = CreateFileA(param1,localVar_10,localVar_14,&localVar_20,localVar_c,uintValue2,(HANDLE)0x0);
    if (hFile != (HANDLE)0xffffffff) {
      DVar4 = GetFileType(hFile);
      if (DVar4 != 0) {
        if (DVar4 == 2) {
          localVar_5 = localVar_5 | 0x40;
        }
        else if (DVar4 == 3) {
          localVar_5 = localVar_5 | 8;
        }
        Unresolved_004ABD42(uintValue3,hFile);
        intValue6 = (uintValue3 & 0x1f) * 8;
        igi_store_subpiece8((void *)&((__typeof__((const void *)&(param1))){(const void *)&(param1)}), 3, localVar_5 & 0x48);
        *(uint8_t *)igi_ptr((uintptr_t)((&globalData_00c32440)[(intptr_t)uintValue3 >> 5] + 4 + intValue6)) = localVar_5 | 1;
        if ((((localVar_5 & 0x48) == 0) && ((localVar_5 & 0x80) != 0)) && ((param2 & 2) != 0)) {
          localVar_14 = Unresolved_004A6D7D(uintValue3,0xffffffff,2);
          if (localVar_14 == -1) {
            if (globalData_00936068 != 0x83) {
label_004ac5f6:
              Unresolved_004A6AB9(uintValue3);
              return 0xffffffff;
            }
          }
          else {
            param3 = param3 & 0xffffff;
            intValue5 = Crt_DescriptorRead(uintValue3,(int32_t)&param3 + 3,1);
            if ((((intValue5 == 0) && (igi_subpiece8((const void *)&(param3), 3) == '\x1a')) &&
                (intValue5 = Unresolved_004AD912(uintValue3,localVar_14), intValue5 == -1)) ||
               (intValue5 = Unresolved_004A6D7D(uintValue3,0,0), intValue5 == -1)) goto label_004ac5f6;
          }
        }
        if ((igi_subpiece8((const void *)&(param1), 3) == 0) && ((param2 & 8) != 0)) {
          bytePtr1 = (uint8_t *)((&globalData_00c32440)[(int32_t)uintValue3 >> 5] + 4 + intValue6);
          *bytePtr1 = *bytePtr1 | 0x20;
        }
        return uintValue3;
      }
      CloseHandle(hFile);
    }
    DVar4 = GetLastError();
    Crt_DosMapError(DVar4);
  }
  return 0xffffffff;
}
