/*
 * Project I.G.I. (2000) - decompiled function 004AD4D3
 *
 * Name      : Unresolved_004AD4D3
 * Module    : unknown
 * Signature : int32_t Unresolved_004AD4D3(LCID parameter1,DWORD parameter2,LPCSTR parameter3,int32_t parameter4,LPWSTR parameter5, int32_t parameter6,UINT parameter7,int32_t parameter8)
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

int32_t Unresolved_004AD4D3(LCID parameter1,DWORD parameter2,LPCSTR parameter3,int32_t parameter4,LPWSTR parameter5, int32_t parameter6,UINT parameter7,int32_t parameter8)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint8_t uStack00000000;
  WCHAR aWStack_2e [13];
  void *localValue_14;
  uint32_t stackUnsignedValue_10;
  uint8_t *stackUnsignedPointer_c;
  uint32_t localValue_8;

  localValue_8 = 0xffffffff;
  stackUnsignedPointer_c = &globalData_00534878;
  stackUnsignedValue_10 = 0x4a67ec;
  localValue_14 = ExceptionList;
  ExceptionList = &localValue_14;
  if (globalData_0093624c == 0) {
    ExceptionList = &localValue_14;
    integerValue1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (integerValue1 == 0) {
      integerValue1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
      if (integerValue1 == 0) {
        ExceptionList = localValue_14;
        return 0;
      }
      globalData_0093624c = 2;
    }
    else {
      globalData_0093624c = 1;
    }
  }
  if (0 < parameter4) {
    parameter4 = Unresolved_004AD6F7(parameter3,parameter4);
  }
  if (globalData_0093624c == 2) {
    integerValue1 = LCMapStringA(parameter1,parameter2,parameter3,parameter4,(LPSTR)parameter5,parameter6);
    ExceptionList = localValue_14;
    return integerValue1;
  }
  if (globalData_0093624c == 1) {
    if (parameter7 == 0) {
      parameter7 = globalData_009361f4;
    }
    integerValue1 = MultiByteToWideChar(parameter7,(-(uint32_t)(parameter8 != 0) & 8) + 1,parameter3,parameter4,(LPWSTR)0x0,
                                0);
    if (integerValue1 == 0) {
      ExceptionList = localValue_14;
      return 0;
    }
    localValue_8 = 0;
    Unresolved_004A54A0();
    localValue_8 = 0xffffffff;
    if (&uStack00000000 == (uint8_t *)0x3c) {
      ExceptionList = localValue_14;
      return 0;
    }
    integerValue2 = MultiByteToWideChar(parameter7,1,parameter3,parameter4,aWStack_2e + -7,integerValue1);
    if (integerValue2 == 0) {
      ExceptionList = localValue_14;
      return 0;
    }
    integerValue2 = LCMapStringW(parameter1,parameter2,aWStack_2e + -7,integerValue1,(LPWSTR)0x0,0);
    if (integerValue2 == 0) {
      ExceptionList = localValue_14;
      return 0;
    }
    if ((parameter2 & 0x400) == 0) {
      localValue_8 = 1;
      Unresolved_004A54A0();
      localValue_8 = 0xffffffff;
      if (&uStack00000000 == (uint8_t *)0x3c) {
        ExceptionList = localValue_14;
        return 0;
      }
      integerValue1 = LCMapStringW(parameter1,parameter2,aWStack_2e + -7,integerValue1,aWStack_2e + -7,integerValue2);
      if (integerValue1 == 0) {
        ExceptionList = localValue_14;
        return 0;
      }
      if (parameter6 == 0) {
        parameter6 = 0;
        parameter5 = (LPWSTR)0x0;
      }
      integerValue2 = WideCharToMultiByte(parameter7,0x220,aWStack_2e + -7,integerValue2,(LPSTR)parameter5,parameter6,
                                  (LPCSTR)0x0,(LPBOOL)0x0);
      integerValue1 = integerValue2;
    }
    else {
      if (parameter6 == 0) {
        ExceptionList = localValue_14;
        return integerValue2;
      }
      if (parameter6 < integerValue2) {
        ExceptionList = localValue_14;
        return 0;
      }
      integerValue1 = LCMapStringW(parameter1,parameter2,aWStack_2e + -7,integerValue1,parameter5,parameter6);
    }
    if (integerValue1 != 0) {
      ExceptionList = localValue_14;
      return integerValue2;
    }
  }
  ExceptionList = localValue_14;
  return 0;
}
