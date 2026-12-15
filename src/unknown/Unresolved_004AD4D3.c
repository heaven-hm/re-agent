/*
 * Project I.G.I. (2000) - decompiled function 004AD4D3
 *
 * Name      : Unresolved_004AD4D3
 * Module    : unknown
 * Signature : int32_t Unresolved_004AD4D3(LCID arg1, DWORD arg2, LPCSTR arg3, int32_t arg4, LPWSTR arg5, int32_t arg6, UINT arg7, int32_t arg8)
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

int32_t Unresolved_004AD4D3(LCID arg1, DWORD arg2, LPCSTR arg3, int32_t arg4, LPWSTR arg5, int32_t arg6, UINT arg7, int32_t arg8)
{
  int32_t iVal1;
  int32_t iVal2;
  uint8_t uStack00000000;
  WCHAR aWStack_2e [13];
  void * local_14;
  uint32_t stackU_10;
  uint8_t * stackUPtr_c;
  uint32_t local_8;

  local_8 = 0xffffffff;
  stackUPtr_c = &globalData_00534878;
  stackU_10 = 0x4a67ec;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  if (globalData_0093624c == 0) {
    ExceptionList = &local_14;
    iVal1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVal1 == 0) {
      iVal1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
      if (iVal1 == 0) {
        ExceptionList = local_14;
        return 0;
      }
      globalData_0093624c = 2;
    }
    else {
      globalData_0093624c = 1;
    }
  }
  if (0 < arg4) {
    arg4 = Unresolved_004AD6F7(arg3,arg4);
  }
  if (globalData_0093624c == 2) {
    iVal1 = LCMapStringA(arg1,arg2,arg3,arg4,(LPSTR)arg5,arg6);
    ExceptionList = local_14;
    return iVal1;
  }
  if (globalData_0093624c == 1) {
    if (arg7 == 0) {
      arg7 = globalData_009361f4;
    }
    iVal1 = MultiByteToWideChar(arg7,(-(uint32_t)(arg8 != 0) & 8) + 1,arg3,arg4,(LPWSTR)0x0,
                                0);
    if (iVal1 == 0) {
      ExceptionList = local_14;
      return 0;
    }
    local_8 = 0;
    Unresolved_004A54A0();
    local_8 = 0xffffffff;
    if (&uStack00000000 == (uint8_t *)0x3c) {
      ExceptionList = local_14;
      return 0;
    }
    iVal2 = MultiByteToWideChar(arg7,1,arg3,arg4,aWStack_2e + -7,iVal1);
    if (iVal2 == 0) {
      ExceptionList = local_14;
      return 0;
    }
    iVal2 = LCMapStringW(arg1,arg2,aWStack_2e + -7,iVal1,(LPWSTR)0x0,0);
    if (iVal2 == 0) {
      ExceptionList = local_14;
      return 0;
    }
    if ((arg2 & 0x400) == 0) {
      local_8 = 1;
      Unresolved_004A54A0();
      local_8 = 0xffffffff;
      if (&uStack00000000 == (uint8_t *)0x3c) {
        ExceptionList = local_14;
        return 0;
      }
      iVal1 = LCMapStringW(arg1,arg2,aWStack_2e + -7,iVal1,aWStack_2e + -7,iVal2);
      if (iVal1 == 0) {
        ExceptionList = local_14;
        return 0;
      }
      if (arg6 == 0) {
        arg6 = 0;
        arg5 = (LPWSTR)0x0;
      }
      iVal2 = WideCharToMultiByte(arg7,0x220,aWStack_2e + -7,iVal2,(LPSTR)arg5,arg6,
                                  (LPCSTR)0x0,(LPBOOL)0x0);
      iVal1 = iVal2;
    }
    else {
      if (arg6 == 0) {
        ExceptionList = local_14;
        return iVal2;
      }
      if (arg6 < iVal2) {
        ExceptionList = local_14;
        return 0;
      }
      iVal1 = LCMapStringW(arg1,arg2,aWStack_2e + -7,iVal1,arg5,arg6);
    }
    if (iVal1 != 0) {
      ExceptionList = local_14;
      return iVal2;
    }
  }
  ExceptionList = local_14;
  return 0;
}
