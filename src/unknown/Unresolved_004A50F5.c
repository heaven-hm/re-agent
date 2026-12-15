/*
 * Project I.G.I. (2000) - decompiled function 004A50F5
 *
 * Name      : Unresolved_004A50F5
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A50F5(void)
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

uint32_t Unresolved_004A50F5(void)
{
  DWORD DVar1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  HMODULE pHVar5;
  uint32_t uVal6;
  uint8_t stackArr_6a [10];
  _STARTUPINFOA local_60;
  uint8_t * local_1c;
  uint32_t * local_18;
  void * pvStack_14;
  uint32_t stackU_10;
  uint8_t * stackUPtr_c;
  uint32_t local_8;

  local_8 = 0xffffffff;
  stackUPtr_c = &globalData_00534308;
  stackU_10 = 0x4a67ec;
  pvStack_14 = ExceptionList;
  local_1c = stackArr_6a + -0xe;
  ExceptionList = &pvStack_14;
  DVar1 = GetVersion();
  _globalData_0093607c = DVar1 >> 8 & 0xff;
  _globalData_00936078 = DVar1 & 0xff;
  _globalData_00936074 = _globalData_00936078 * 0x100 + _globalData_0093607c;
  _globalData_00936070 = DVar1 >> 0x10;
  iVal2 = Unresolved_004A6787(0);
  if (iVal2 == 0) {
    Unresolved_004A5210(0x1c);
  }
  local_8 = 0;
  Unresolved_004A6467();
  globalData_00c32554 = GetCommandLineA();
  globalData_0093604c = Unresolved_004A6335();
  Unresolved_004A60E8();
  Unresolved_004A602F();
  Unresolved_004A5AA8();
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  uVal3 = Unresolved_004A5FD7();
  if ((local_60.dwFlags & 1) == 0) {
    uVal4 = 10;
  }
  else {
    uVal4 = (uint32_t)local_60.wShowWindow;
  }
  uVal6 = 0;
  pHVar5 = GetModuleHandleA((LPCSTR)0x0);
  uVal3 = FX_Igimutex(pHVar5,uVal6,uVal3,uVal4);
  Unresolved_004A5AD5(uVal3);
  Unresolved_004A5E53(*(uint32_t *)*local_18,local_18);
  return;
}
