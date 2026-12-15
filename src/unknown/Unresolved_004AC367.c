/*
 * Project I.G.I. (2000) - decompiled function 004AC367
 *
 * Name      : Unresolved_004AC367
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AC367(LPCSTR arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4)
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

uint32_t Unresolved_004AC367(LPCSTR arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4)
{
  uint8_t * bPtr1;
  uint32_t uVal2;
  uint32_t uVal3;
  HANDLE hFile;
  DWORD DVar4;
  int32_t iVal5;
  int32_t iVal6;
  bool bVal7;
  _SECURITY_ATTRIBUTES local_20;
  DWORD local_14;
  DWORD local_10;
  DWORD local_c;
  uint8_t local_5;

  bVal7 = (arg2 & 0x80) == 0;
  local_20.nLength = 0xc;
  local_20.lpSecurityDescriptor = (LPVOID)0x0;
  if (bVal7) {
    local_5 = 0;
  }
  else {
    local_5 = 0x10;
  }
  local_20.bInheritHandle = (BOOL)bVal7;
  if (((arg2 & 0x8000) == 0) && (((arg2 & 0x4000) != 0 || (globalData_00936258 != 0x8000)))) {
    local_5 = local_5 | 0x80;
  }
  uVal2 = arg2 & 3;
  if (uVal2 == 0) {
    local_10 = 0x80000000;
  }
  else if (uVal2 == 1) {
    local_10 = 0x40000000;
  }
  else {
    if (uVal2 != 2) {
      _globalData_00936064 = 0x16;
      globalData_00936068 = 0;
      return 0xffffffff;
    }
    local_10 = 0xc0000000;
  }
  if (arg3 == 0x10) {
    local_14 = 0;
  }
  else if (arg3 == 0x20) {
    local_14 = 1;
  }
  else if (arg3 == 0x30) {
    local_14 = 2;
  }
  else {
    if (arg3 != 0x40) {
      _globalData_00936064 = 0x16;
      globalData_00936068 = 0;
      return 0xffffffff;
    }
    local_14 = 3;
  }
  uVal2 = arg2 & 0x700;
  if (uVal2 < 0x401) {
    if ((uVal2 == 0x400) || (uVal2 == 0)) {
      local_c = 3;
    }
    else if (uVal2 == 0x100) {
      local_c = 4;
    }
    else {
      if (uVal2 == 0x200) goto label_004ac485;
      if (uVal2 != 0x300) {
        _globalData_00936064 = 0x16;
        globalData_00936068 = 0;
        return 0xffffffff;
      }
      local_c = 2;
    }
  }
  else {
    if (uVal2 != 0x500) {
      if (uVal2 == 0x600) {
label_004ac485:
        local_c = 5;
        goto label_004ac495;
      }
      if (uVal2 != 0x700) {
        _globalData_00936064 = 0x16;
        globalData_00936068 = 0;
        return 0xffffffff;
      }
    }
    local_c = 1;
  }
label_004ac495:
  uVal2 = 0x80;
  if (((arg2 & 0x100) != 0) && ((~globalData_0093606c & arg4 & 0x80) == 0)) {
    uVal2 = 1;
  }
  if ((arg2 & 0x40) != 0) {
    uVal2 = uVal2 | 0x4000000;
    local_10 = ((uint32_t)(((uint64_t)(igi_subpiece8((const void *)&(local_10), 3)) << 24) | ((uint64_t)(0x10000) & 0xFFFFFFULL)));
  }
  if ((arg2 & 0x1000) != 0) {
    uVal2 = uVal2 | 0x100;
  }
  if ((arg2 & 0x20) == 0) {
    if ((arg2 & 0x10) != 0) {
      uVal2 = uVal2 | 0x10000000;
    }
  }
  else {
    uVal2 = uVal2 | 0x8000000;
  }
  uVal3 = Unresolved_004ABCAD();
  if (uVal3 == 0xffffffff) {
    globalData_00936068 = 0;
    _globalData_00936064 = 0x18;
  }
  else {
    hFile = CreateFileA(arg1,local_10,local_14,&local_20,local_c,uVal2,(HANDLE)0x0);
    if (hFile != (HANDLE)0xffffffff) {
      DVar4 = GetFileType(hFile);
      if (DVar4 != 0) {
        if (DVar4 == 2) {
          local_5 = local_5 | 0x40;
        }
        else if (DVar4 == 3) {
          local_5 = local_5 | 8;
        }
        Unresolved_004ABD42(uVal3,hFile);
        iVal6 = (uVal3 & 0x1f) * 8;
        igi_store_subpiece8((void *)&((__typeof__((const void *)&(arg1))){(const void *)&(arg1)}), 3, local_5 & 0x48);
        *(uint8_t *)((&globalData_00c32440)[(int32_t)uVal3 >> 5] + 4 + iVal6) = local_5 | 1;
        if ((((local_5 & 0x48) == 0) && ((local_5 & 0x80) != 0)) && ((arg2 & 2) != 0)) {
          local_14 = Unresolved_004A6D7D(uVal3,0xffffffff,2);
          if (local_14 == -1) {
            if (globalData_00936068 != 0x83) {
label_004ac5f6:
              Unresolved_004A6AB9(uVal3);
              return 0xffffffff;
            }
          }
          else {
            arg3 = arg3 & 0xffffff;
            iVal5 = Unresolved_004AC12D(uVal3,(int32_t)&arg3 + 3,1);
            if ((((iVal5 == 0) && (igi_subpiece8((const void *)&(arg3), 3) == '\x1a')) &&
                (iVal5 = Unresolved_004AD912(uVal3,local_14), iVal5 == -1)) ||
               (iVal5 = Unresolved_004A6D7D(uVal3,0,0), iVal5 == -1)) goto label_004ac5f6;
          }
        }
        if ((igi_subpiece8((const void *)&(arg1), 3) == 0) && ((arg2 & 8) != 0)) {
          bPtr1 = (uint8_t *)((&globalData_00c32440)[(int32_t)uVal3 >> 5] + 4 + iVal6);
          *bPtr1 = *bPtr1 | 0x20;
        }
        return uVal3;
      }
      CloseHandle(hFile);
    }
    DVar4 = GetLastError();
    Unresolved_004ABC46(DVar4);
  }
  return 0xffffffff;
}
