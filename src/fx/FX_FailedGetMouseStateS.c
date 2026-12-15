/*
 * Project I.G.I. (2000) - decompiled function 0048FC20
 *
 * Name      : FX_FailedGetMouseStateS
 * Module    : fx
 * Signature : void FX_FailedGetMouseStateS(void)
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

void FX_FailedGetMouseStateS(void)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t unaffectedRegister;
  int32_t *piStack_24;
  int32_t stackIntegerValue_20;
  uint8_t *stackUnsignedPointer_1c;
  char localValue_14;
  char stackCharacterValue_13;
  char stackCharacterValue_12;
  char stackCharacterValue_11;
  char stackCharacterValue_10;
  char stackCharacterValue_f;
  char stackCharacterValue_e;
  char stackCharacterValue_d;

  stackUnsignedPointer_1c = &localValue_14;
  stackIntegerValue_20 = 0x14;
  piStack_24 = globalData_005c8e1c;
  integerValue1 = (**(CodePointer **)(*globalData_005c8e1c + 0x24))();
  if (integerValue1 != 0) {
    integerValue1 = (**(CodePointer **)(*globalData_005c8e1c + 0x1c))(globalData_005c8e1c);
    if (integerValue1 != 0) {
      return;
    }
    integerValue1 = (**(CodePointer **)(*globalData_005c8e1c + 0x24))(globalData_005c8e1c,0x14,&piStack_24);
    if (integerValue1 != 0) {
      unsignedValue2 = DInput_GetErrorString(integerValue1);
      Error_Show(string_Failed_get_mouse_state_s_00542134,unsignedValue2);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
  }
  _globalData_00c28f84 = (float)stackIntegerValue_20 * 0.003921569;
  globalData_00c28f88 = (float)(int32_t)stackUnsignedPointer_1c * 0.003921569;
  integerValue1 = AppContext_GetWinInput();
  if (integerValue1 == 0) {
    globalData_00c28f8c = (uint32_t)(localValue_14 != '\0');
    if (stackCharacterValue_13 != '\0') {
      globalData_00c28f8c = globalData_00c28f8c | 2;
    }
    if (stackCharacterValue_12 != '\0') {
      globalData_00c28f8c = globalData_00c28f8c | 4;
    }
    if (stackCharacterValue_11 != '\0') {
      globalData_00c28f8c = globalData_00c28f8c | 8;
    }
    if (stackCharacterValue_10 != '\0') {
      globalData_00c28f8c = globalData_00c28f8c | 0x10;
    }
    if (stackCharacterValue_f != '\0') {
      globalData_00c28f8c = globalData_00c28f8c | 0x20;
    }
    if (stackCharacterValue_e != '\0') {
      globalData_00c28f8c = globalData_00c28f8c | 0x40;
    }
    if (stackCharacterValue_d != '\0') {
      globalData_00c28f8c = globalData_00c28f8c | 0x80;
    }
    if (0 < unaffectedRegister) {
      globalData_00c28f8c = globalData_00c28f8c | 0x100;
      return;
    }
    if (unaffectedRegister < 0) {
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
