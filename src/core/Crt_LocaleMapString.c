/*
 * Project I.G.I. (2000) - decompiled function 004AD4D3
 *
 * Name      : Crt_LocaleMapString
 * Module    : core
 * Signature : int32_t Crt_LocaleMapString(LCID param1, DWORD param2, LPCSTR param3, int32_t param4, LPWSTR param5, int32_t param6, UINT param7, int32_t param8)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-caller-verified-crt (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

int32_t Crt_LocaleMapString(LCID param1, DWORD param2, LPCSTR param3, int32_t param4, LPWSTR param5, int32_t param6, UINT param7, int32_t param8)
{
  int32_t intValue1;
  int32_t intValue2;
  uint8_t uStack00000000;
  WCHAR aWStack_2e [13];
  void * localVar_14;
  uint32_t stackUint_10;
  uint8_t * stackUintPtr_c;
  uint32_t localVar_8;

  localVar_8 = 0xffffffff;
  stackUintPtr_c = &globalData_00534878;
  stackUint_10 = 0x4a67ec;
  localVar_14 = ExceptionList;
  ExceptionList = &localVar_14;
  if (globalData_0093624c == 0) {
    ExceptionList = &localVar_14;
    intValue1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (intValue1 == 0) {
      intValue1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
      if (intValue1 == 0) {
        ExceptionList = localVar_14;
        return 0;
      }
      globalData_0093624c = 2;
    }
    else {
      globalData_0093624c = 1;
    }
  }
  if (0 < param4) {
    param4 = Unresolved_004AD6F7(param3,param4);
  }
  if (globalData_0093624c == 2) {
    intValue1 = LCMapStringA(param1,param2,param3,param4,(LPSTR)param5,param6);
    ExceptionList = localVar_14;
    return intValue1;
  }
  if (globalData_0093624c == 1) {
    if (param7 == 0) {
      param7 = globalData_009361f4;
    }
    intValue1 = MultiByteToWideChar(param7,(-(uint32_t)(param8 != 0) & 8) + 1,param3,param4,(LPWSTR)0x0,
                                0);
    if (intValue1 == 0) {
      ExceptionList = localVar_14;
      return 0;
    }
    localVar_8 = 0;
    Unresolved_004A54A0();
    localVar_8 = 0xffffffff;
    if (&uStack00000000 == (uint8_t *)0x3c) {
      ExceptionList = localVar_14;
      return 0;
    }
    intValue2 = MultiByteToWideChar(param7,1,param3,param4,aWStack_2e + -7,intValue1);
    if (intValue2 == 0) {
      ExceptionList = localVar_14;
      return 0;
    }
    intValue2 = LCMapStringW(param1,param2,aWStack_2e + -7,intValue1,(LPWSTR)0x0,0);
    if (intValue2 == 0) {
      ExceptionList = localVar_14;
      return 0;
    }
    if ((param2 & 0x400) == 0) {
      localVar_8 = 1;
      Unresolved_004A54A0();
      localVar_8 = 0xffffffff;
      if (&uStack00000000 == (uint8_t *)0x3c) {
        ExceptionList = localVar_14;
        return 0;
      }
      intValue1 = LCMapStringW(param1,param2,aWStack_2e + -7,intValue1,aWStack_2e + -7,intValue2);
      if (intValue1 == 0) {
        ExceptionList = localVar_14;
        return 0;
      }
      if (param6 == 0) {
        param6 = 0;
        param5 = (LPWSTR)0x0;
      }
      intValue2 = WideCharToMultiByte(param7,0x220,aWStack_2e + -7,intValue2,(LPSTR)param5,param6,
                                  (LPCSTR)0x0,(LPBOOL)0x0);
      intValue1 = intValue2;
    }
    else {
      if (param6 == 0) {
        ExceptionList = localVar_14;
        return intValue2;
      }
      if (param6 < intValue2) {
        ExceptionList = localVar_14;
        return 0;
      }
      intValue1 = LCMapStringW(param1,param2,aWStack_2e + -7,intValue1,param5,param6);
    }
    if (intValue1 != 0) {
      ExceptionList = localVar_14;
      return intValue2;
    }
  }
  ExceptionList = localVar_14;
  return 0;
}
