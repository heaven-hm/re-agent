/*
 * Project I.G.I. (2000) - decompiled function 0048FC20
 *
 * Name      : Mouse_Update
 * Module    : misc
 * Signature : void Mouse_Update(void)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Mouse_Update(void)
{
  int32_t winInput;
  uint32_t errorString;
  int32_t unaffESI;
  int32_t * piStack_24;
  int32_t stackInt_20;
  uint8_t * stackUintPtr_1c;
  char localVar_14;
  char stackChar_13;
  char stackChar_12;
  char stackChar_11;
  char stackChar_10;
  char stackChar_f;
  char stackChar_e;
  char stackChar_d;

  stackUintPtr_1c = &localVar_14;
  stackInt_20 = 0x14;
  piStack_24 = globalData_005c8e1c;
  winInput = (**(CodePointer **)(uintptr_t)(int64_t)(((*(uint32_t *)igi_ptr((uintptr_t)globalData_005c8e1c)) + 0x24)))();
  if (winInput != 0) {
    winInput = (**(CodePointer **)(uintptr_t)(int64_t)(((*(uint32_t *)igi_ptr((uintptr_t)globalData_005c8e1c)) + 0x1c)))(globalData_005c8e1c);
    if (winInput != 0) {
      return;
    }
    winInput = (**(CodePointer **)(uintptr_t)(int64_t)(((*(uint32_t *)igi_ptr((uintptr_t)globalData_005c8e1c)) + 0x24)))(globalData_005c8e1c,0x14,&piStack_24);
    if (winInput != 0) {
      errorString = DInput_GetErrorString(winInput);
      Error_Show((const char *)(uintptr_t)(string_Failed_get_mouse_state_s_00542134), errorString);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
  }
  _globalData_00c28f84 = (float)stackInt_20 * 0.003921569;
  globalData_00c28f88 = (float)(int32_t)stackUintPtr_1c * 0.003921569;
  winInput = AppContext_GetWinInput();
  if (winInput == 0) {
    globalData_00c28f8c = (uint32_t)(localVar_14 != '\0');
    if (stackChar_13 != '\0') {
      globalData_00c28f8c = globalData_00c28f8c | 2;
    }
    if (stackChar_12 != '\0') {
      globalData_00c28f8c = globalData_00c28f8c | 4;
    }
    if (stackChar_11 != '\0') {
      globalData_00c28f8c = globalData_00c28f8c | 8;
    }
    if (stackChar_10 != '\0') {
      globalData_00c28f8c = globalData_00c28f8c | 0x10;
    }
    if (stackChar_f != '\0') {
      globalData_00c28f8c = globalData_00c28f8c | 0x20;
    }
    if (stackChar_e != '\0') {
      globalData_00c28f8c = globalData_00c28f8c | 0x40;
    }
    if (stackChar_d != '\0') {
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
