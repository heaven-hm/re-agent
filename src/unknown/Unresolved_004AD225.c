/*
 * Project I.G.I. (2000) - decompiled function 004AD225
 *
 * Name      : Unresolved_004AD225
 * Module    : unknown
 * Signature : BOOL Unresolved_004AD225(DWORD parameter1,LPCSTR parameter2,int32_t parameter3,LPWORD parameter4,UINT parameter5, LCID parameter6,int32_t parameter7)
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

BOOL Unresolved_004AD225(DWORD parameter1,LPCSTR parameter2,int32_t parameter3,LPWORD parameter4,UINT parameter5, LCID parameter6,int32_t parameter7)
{
  WCHAR *pWVar1;
  BOOL BVar2;
  int32_t integerValue3;
  uint8_t uStack00000000;
  WCHAR aWStack_2a [5];
  WORD localValue_20 [2];
  uint8_t *localValue_1c;
  void *localValue_14;
  uint32_t stackUnsignedValue_10;
  uint8_t *stackUnsignedPointer_c;
  uint32_t localValue_8;

  localValue_8 = 0xffffffff;
  stackUnsignedPointer_c = &globalData_00534868;
  stackUnsignedValue_10 = 0x4a67ec;
  localValue_14 = ExceptionList;
  localValue_1c = (uint8_t *)(aWStack_2a + -7);
  ExceptionList = &localValue_14;
  pWVar1 = aWStack_2a + -7;
  if (globalData_00936248 == 0) {
    integerValue3 = 1;
    ExceptionList = &localValue_14;
    BVar2 = GetStringTypeW(1,L"",1,localValue_20);
    if (BVar2 == 0) {
      BVar2 = GetStringTypeA(0,1,"",1,localValue_20);
      if (BVar2 == 0) {
        ExceptionList = localValue_14;
        return 0;
      }
      integerValue3 = 2;
    }
    globalData_00936248 = integerValue3;
    pWVar1 = (WCHAR *)localValue_1c;
  }
  localValue_1c = (uint8_t *)pWVar1;
  if (globalData_00936248 == 2) {
    if (parameter6 == 0) {
      parameter6 = globalData_009361e4;
    }
    BVar2 = GetStringTypeA(parameter6,parameter1,parameter2,parameter3,parameter4);
    ExceptionList = localValue_14;
    return BVar2;
  }
  if (globalData_00936248 == 1) {
    if (parameter5 == 0) {
      parameter5 = globalData_009361f4;
    }
    integerValue3 = MultiByteToWideChar(parameter5,(-(uint32_t)(parameter7 != 0) & 8) + 1,parameter2,parameter3,(LPWSTR)0x0,
                                0);
    if (integerValue3 != 0) {
      localValue_8 = 0;
      Unresolved_004A54A0();
      localValue_1c = (uint8_t *)(aWStack_2a + -7);
      Unresolved_004ACD10(aWStack_2a + -7,0,integerValue3 * 2);
      localValue_8 = 0xffffffff;
      if ((&uStack00000000 != (uint8_t *)0x38) &&
         (integerValue3 = MultiByteToWideChar(parameter5,1,parameter2,parameter3,aWStack_2a + -7,integerValue3), integerValue3 != 0))
      {
        BVar2 = GetStringTypeW(parameter1,aWStack_2a + -7,integerValue3,parameter4);
        ExceptionList = localValue_14;
        return BVar2;
      }
    }
  }
  ExceptionList = localValue_14;
  return 0;
}
