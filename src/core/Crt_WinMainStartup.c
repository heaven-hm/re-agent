/*
 * Project I.G.I. (2000) - decompiled function 004A50F5
 *
 * Name      : Crt_WinMainStartup
 * Module    : core
 * Signature : uint32_t Crt_WinMainStartup(void)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-crt-anchor (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Crt_WinMainStartup(void)
{
  DWORD DVar1;
  int32_t intValue2;
  uint32_t uintValue3;
  uint32_t uintValue4;
  HMODULE moduleHandle;
  uint32_t uintValue6;
  uint8_t stackBytes_6a [10];
  _STARTUPINFOA localVar_60;
  uint8_t * localVar_1c;
  uint32_t * localVar_18;
  void * pvStack_14;
  uint32_t stackUint_10;
  uint8_t * stackUintPtr_c;
  uint32_t localVar_8;

  localVar_8 = 0xffffffff;
  stackUintPtr_c = &globalData_00534308;
  stackUint_10 = 0x4a67ec;
  pvStack_14 = ExceptionList;
  localVar_1c = stackBytes_6a + -0xe;
  ExceptionList = &pvStack_14;
  DVar1 = GetVersion();
  _globalData_0093607c = DVar1 >> 8 & 0xff;
  _globalData_00936078 = DVar1 & 0xff;
  _globalData_00936074 = _globalData_00936078 * 0x100 + _globalData_0093607c;
  _globalData_00936070 = DVar1 >> 0x10;
  intValue2 = Unresolved_004A6787(0);
  if (intValue2 == 0) {
    Unresolved_004A5210(0x1c);
  }
  localVar_8 = 0;
  Unresolved_004A6467();
  globalData_00c32554 = GetCommandLineA();
  globalData_0093604c = Unresolved_004A6335();
  Unresolved_004A60E8();
  Unresolved_004A602F();
  Unresolved_004A5AA8();
  localVar_60.dwFlags = 0;
  GetStartupInfoA(&localVar_60);
  uintValue3 = Unresolved_004A5FD7();
  if ((localVar_60.dwFlags & 1) == 0) {
    uintValue4 = 10;
  }
  else {
    uintValue4 = (uint32_t)localVar_60.wShowWindow;
  }
  uintValue6 = 0;
  moduleHandle = GetModuleHandleA((LPCSTR)0x0);
  uintValue3 = AppMain_WinMain(moduleHandle,uintValue6,uintValue3,uintValue4);
  Crt_ProcessExit(uintValue3);
  Unresolved_004A5E53(*(uint32_t *)*localVar_18,localVar_18);
  return 0;
}
