/*
 * Project I.G.I. (2000) - decompiled function 004A50F5
 *
 * Name      : Unresolved_004A50F5
 * Module    : unknown
 * Signature : void Unresolved_004A50F5(void)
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

void Unresolved_004A50F5(void)
{
  DWORD DVar1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  HMODULE pHVar5;
  uint32_t unsignedValue6;
  uint8_t stackArray_6a [10];
  _STARTUPINFOA localValue_60;
  uint8_t *localValue_1c;
  uint32_t *localValue_18;
  void *pvStack_14;
  uint32_t stackUnsignedValue_10;
  uint8_t *stackUnsignedPointer_c;
  uint32_t localValue_8;

  localValue_8 = 0xffffffff;
  stackUnsignedPointer_c = &globalData_00534308;
  stackUnsignedValue_10 = 0x4a67ec;
  pvStack_14 = ExceptionList;
  localValue_1c = stackArray_6a + -0xe;
  ExceptionList = &pvStack_14;
  DVar1 = GetVersion();
  _globalData_0093607c = DVar1 >> 8 & 0xff;
  _globalData_00936078 = DVar1 & 0xff;
  _globalData_00936074 = _globalData_00936078 * 0x100 + _globalData_0093607c;
  _globalData_00936070 = DVar1 >> 0x10;
  integerValue2 = Unresolved_004A6787(0);
  if (integerValue2 == 0) {
    Unresolved_004A5210(0x1c);
  }
  localValue_8 = 0;
  Unresolved_004A6467();
  globalData_00c32554 = GetCommandLineA();
  globalData_0093604c = Unresolved_004A6335();
  Unresolved_004A60E8();
  Unresolved_004A602F();
  Unresolved_004A5AA8();
  localValue_60.dwFlags = 0;
  GetStartupInfoA(&localValue_60);
  unsignedValue3 = Unresolved_004A5FD7();
  if ((localValue_60.dwFlags & 1) == 0) {
    unsignedValue4 = 10;
  }
  else {
    unsignedValue4 = (uint32_t)localValue_60.wShowWindow;
  }
  unsignedValue6 = 0;
  pHVar5 = GetModuleHandleA((LPCSTR)0x0);
  unsignedValue3 = FX_Igimutex(pHVar5,unsignedValue6,unsignedValue3,unsignedValue4);
  Unresolved_004A5AD5(unsignedValue3);
  Unresolved_004A5E53(*(uint32_t *)*localValue_18,localValue_18);
  return;
}
