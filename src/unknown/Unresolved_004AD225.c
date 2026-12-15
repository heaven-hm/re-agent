/*
 * Project I.G.I. (2000) - decompiled function 004AD225
 *
 * Name      : Unresolved_004AD225
 * Module    : unknown
 * Signature : BOOL Unresolved_004AD225(DWORD arg1, LPCSTR arg2, int32_t arg3, LPWORD arg4, UINT arg5, LCID arg6, int32_t arg7)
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

BOOL Unresolved_004AD225(DWORD arg1, LPCSTR arg2, int32_t arg3, LPWORD arg4, UINT arg5, LCID arg6, int32_t arg7)
{
  WCHAR * pWVar1;
  BOOL BVar2;
  int32_t iVal3;
  uint8_t uStack00000000;
  WCHAR aWStack_2a [5];
  WORD local_20 [2];
  uint8_t * local_1c;
  void * local_14;
  uint32_t stackU_10;
  uint8_t * stackUPtr_c;
  uint32_t local_8;

  local_8 = 0xffffffff;
  stackUPtr_c = &globalData_00534868;
  stackU_10 = 0x4a67ec;
  local_14 = ExceptionList;
  local_1c = (uint8_t *)(aWStack_2a + -7);
  ExceptionList = &local_14;
  pWVar1 = aWStack_2a + -7;
  if (globalData_00936248 == 0) {
    iVal3 = 1;
    ExceptionList = &local_14;
    BVar2 = GetStringTypeW(1,L"",1,local_20);
    if (BVar2 == 0) {
      BVar2 = GetStringTypeA(0,1,"",1,local_20);
      if (BVar2 == 0) {
        ExceptionList = local_14;
        return 0;
      }
      iVal3 = 2;
    }
    globalData_00936248 = iVal3;
    pWVar1 = (WCHAR *)local_1c;
  }
  local_1c = (uint8_t *)pWVar1;
  if (globalData_00936248 == 2) {
    if (arg6 == 0) {
      arg6 = globalData_009361e4;
    }
    BVar2 = GetStringTypeA(arg6,arg1,arg2,arg3,arg4);
    ExceptionList = local_14;
    return BVar2;
  }
  if (globalData_00936248 == 1) {
    if (arg5 == 0) {
      arg5 = globalData_009361f4;
    }
    iVal3 = MultiByteToWideChar(arg5,(-(uint32_t)(arg7 != 0) & 8) + 1,arg2,arg3,(LPWSTR)0x0,
                                0);
    if (iVal3 != 0) {
      local_8 = 0;
      Unresolved_004A54A0();
      local_1c = (uint8_t *)(aWStack_2a + -7);
      Unresolved_004ACD10(aWStack_2a + -7,0,iVal3 * 2);
      local_8 = 0xffffffff;
      if ((&uStack00000000 != (uint8_t *)0x38) &&
         (iVal3 = MultiByteToWideChar(arg5,1,arg2,arg3,aWStack_2a + -7,iVal3), iVal3 != 0))
      {
        BVar2 = GetStringTypeW(arg1,aWStack_2a + -7,iVal3,arg4);
        ExceptionList = local_14;
        return BVar2;
      }
    }
  }
  ExceptionList = local_14;
  return 0;
}
