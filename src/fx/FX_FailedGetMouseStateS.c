/*
 * Project I.G.I. (2000) - decompiled function 0048FC20
 *
 * Name      : FX_FailedGetMouseStateS
 * Module    : fx
 * Signature : uint32_t FX_FailedGetMouseStateS(void)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t FX_FailedGetMouseStateS(void)
{
  int32_t iVal1;
  uint32_t uVal2;
  int32_t unaffESI;
  int32_t * piStack_24;
  int32_t stackI_20;
  uint8_t * stackUPtr_1c;
  char local_14;
  char stackC_13;
  char stackC_12;
  char stackC_11;
  char stackC_10;
  char stackC_f;
  char stackC_e;
  char stackC_d;

  stackUPtr_1c = &local_14;
  stackI_20 = 0x14;
  piStack_24 = globalData_005c8e1c;
  iVal1 = (**(CodePointer **)(uintptr_t)(int64_t)((*globalData_005c8e1c + 0x24)))();
  if (iVal1 != 0) {
    iVal1 = (**(CodePointer **)(uintptr_t)(int64_t)((*globalData_005c8e1c + 0x1c)))(globalData_005c8e1c);
    if (iVal1 != 0) {
      return;
    }
    iVal1 = (**(CodePointer **)(uintptr_t)(int64_t)((*globalData_005c8e1c + 0x24)))(globalData_005c8e1c,0x14,&piStack_24);
    if (iVal1 != 0) {
      uVal2 = DInput_GetErrorString(iVal1);
      Error_Show(string_Failed_get_mouse_state_s_00542134,uVal2);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
  }
  _globalData_00c28f84 = (float)stackI_20 * 0.003921569;
  globalData_00c28f88 = (float)(int32_t)stackUPtr_1c * 0.003921569;
  iVal1 = AppContext_GetWinInput();
  if (iVal1 == 0) {
    globalData_00c28f8c = (uint32_t)(local_14 != '\0');
    if (stackC_13 != '\0') {
      globalData_00c28f8c = globalData_00c28f8c | 2;
    }
    if (stackC_12 != '\0') {
      globalData_00c28f8c = globalData_00c28f8c | 4;
    }
    if (stackC_11 != '\0') {
      globalData_00c28f8c = globalData_00c28f8c | 8;
    }
    if (stackC_10 != '\0') {
      globalData_00c28f8c = globalData_00c28f8c | 0x10;
    }
    if (stackC_f != '\0') {
      globalData_00c28f8c = globalData_00c28f8c | 0x20;
    }
    if (stackC_e != '\0') {
      globalData_00c28f8c = globalData_00c28f8c | 0x40;
    }
    if (stackC_d != '\0') {
      globalData_00c28f8c = globalData_00c28f8c | 0x80;
    }
    if (0 < unaffESI) {
      globalData_00c28f8c = globalData_00c28f8c | 0x100;
      return;
    }
    if (unaffESI < 0) {
      globalData_00c28f8c = globalData_00c28f8c | 0x200;
    }
  }
  else {
    globalData_00c28f8c = (uint32_t)(globalData_005c8e10 != 0);
    if (globalData_005c8e0c != 0) {
      globalData_00c28f8c = globalData_00c28f8c | 2;
    }
    if (globalData_005c8e18 != 0) {
      globalData_00c28f8c = globalData_00c28f8c | 4;
    }
    if (0 < globalData_005c8e08) {
      globalData_00c28f8c = globalData_00c28f8c | 0x100;
      globalData_005c8e08 = globalData_005c8e08 + -1;
    }
    if (globalData_005c8e08 < 0) {
      globalData_005c8e08 = globalData_005c8e08 + 1;
      globalData_00c28f8c = globalData_00c28f8c | 0x200;
      return;
    }
  }
  return;
}
