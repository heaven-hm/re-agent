/*
 * Project I.G.I. (2000) - decompiled function 004AD225
 *
 * Name      : Unresolved_004AD225
 * Module    : unknown
 * Signature : BOOL Unresolved_004AD225(DWORD param1, LPCSTR param2, int32_t param3, LPWORD param4, UINT param5, LCID param6, int32_t param7)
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

BOOL Unresolved_004AD225(DWORD param1, LPCSTR param2, int32_t param3, LPWORD param4, UINT param5, LCID param6, int32_t param7)
{
  WCHAR * pWVar1;
  BOOL BVar2;
  int32_t intValue3;
  uint8_t uStack00000000;
  WCHAR aWStack_2a [5];
  WORD localVar_20 [2];
  uint8_t * localVar_1c;
  void * localVar_14;
  uint32_t stackUint_10;
  uint8_t * stackUintPtr_c;
  uint32_t localVar_8;

  localVar_8 = 0xffffffff;
  stackUintPtr_c = &globalData_00534868;
  stackUint_10 = 0x4a67ec;
  localVar_14 = ExceptionList;
  localVar_1c = (uint8_t *)(aWStack_2a + -7);
  ExceptionList = &localVar_14;
  pWVar1 = aWStack_2a + -7;
  if (globalData_00936248 == 0) {
    intValue3 = 1;
    ExceptionList = &localVar_14;
    BVar2 = GetStringTypeW(1,L"",1,localVar_20);
    if (BVar2 == 0) {
      BVar2 = GetStringTypeA(0,1,"",1,localVar_20);
      if (BVar2 == 0) {
        ExceptionList = localVar_14;
        return 0;
      }
      intValue3 = 2;
    }
    globalData_00936248 = intValue3;
    pWVar1 = (WCHAR *)localVar_1c;
  }
  localVar_1c = (uint8_t *)pWVar1;
  if (globalData_00936248 == 2) {
    if (param6 == 0) {
      param6 = globalData_009361e4;
    }
    BVar2 = GetStringTypeA(param6,param1,param2,param3,param4);
    ExceptionList = localVar_14;
    return BVar2;
  }
  if (globalData_00936248 == 1) {
    if (param5 == 0) {
      param5 = globalData_009361f4;
    }
    intValue3 = MultiByteToWideChar(param5,(-(uint32_t)(param7 != 0) & 8) + 1,param2,param3,(LPWSTR)0x0,
                                0);
    if (intValue3 != 0) {
      localVar_8 = 0;
      Unresolved_004A54A0();
      localVar_1c = (uint8_t *)(aWStack_2a + -7);
      Crt_MemorySet(aWStack_2a + -7,0,intValue3 * 2);
      localVar_8 = 0xffffffff;
      if ((&uStack00000000 != (uint8_t *)0x38) &&
         (intValue3 = MultiByteToWideChar(param5,1,param2,param3,aWStack_2a + -7,intValue3), intValue3 != 0))
      {
        BVar2 = GetStringTypeW(param1,aWStack_2a + -7,intValue3,param4);
        ExceptionList = localVar_14;
        return BVar2;
      }
    }
  }
  ExceptionList = localVar_14;
  return 0;
}
