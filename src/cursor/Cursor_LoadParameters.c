/*
 * Project I.G.I. (2000) - decompiled function 00424CE0
 *
 * Name      : Cursor_LoadParameters
 * Module    : cursor
 * Signature : void Cursor_LoadParameters(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cursor.h"

void Cursor_LoadParameters(int32_t parameter1)
{
  float floatValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  bool byteValue4;
  int32_t stackIntegerValue_8;

  integerValue2 = AppContext_IsFullscreen();
  floatValue1 = globalData_00bc20f8;
  if (integerValue2 == 0) {
    byteValue4 = globalData_0057bc58 < 0;
    *(int32_t *)(parameter1 + 0x24) = globalData_0057bc58;
    *(uint32_t *)(parameter1 + 0x28) = globalData_0057bc5c;
    if (byteValue4) {
      integerValue2 = 0;
    }
    else {
      integerValue2 = *(int32_t *)(parameter1 + 0x24);
      integerValue3 = Display_GetActiveMode();
      if (*(int32_t *)(integerValue3 + 4) + -1 < integerValue2) {
        integerValue2 = Display_GetActiveMode();
        integerValue2 = *(int32_t *)(integerValue2 + 4) + -1;
      }
    }
    *(int32_t *)(parameter1 + 0x24) = integerValue2;
    if (*(int32_t *)(parameter1 + 0x28) < 0) {
      integerValue2 = 0;
    }
    else {
      integerValue2 = *(int32_t *)(parameter1 + 0x28);
      integerValue3 = Display_GetActiveMode();
      if (*(int32_t *)(integerValue3 + 8) + -1 < integerValue2) {
        integerValue2 = Display_GetActiveMode();
        integerValue2 = *(int32_t *)(integerValue2 + 8) + -1;
      }
    }
  }
  else {
    stackIntegerValue_8 = (int32_t)(int64_t)ROUND(globalData_00bc20f4 * 320.0);
    *(int32_t *)(parameter1 + 0x24) = *(int32_t *)(parameter1 + 0x24) + stackIntegerValue_8;
    stackIntegerValue_8 = (int32_t)(int64_t)ROUND(floatValue1 * 240.0);
    *(int32_t *)(parameter1 + 0x28) = *(int32_t *)(parameter1 + 0x28) + stackIntegerValue_8;
    if (*(int32_t *)(parameter1 + 0x24) < 0) {
      integerValue2 = 0;
    }
    else {
      integerValue2 = *(int32_t *)(parameter1 + 0x24);
      integerValue3 = Display_GetActiveMode();
      if (*(int32_t *)(integerValue3 + 4) + -1 < integerValue2) {
        integerValue2 = Display_GetActiveMode();
        integerValue2 = *(int32_t *)(integerValue2 + 4) + -1;
      }
    }
    *(int32_t *)(parameter1 + 0x24) = integerValue2;
    if (*(int32_t *)(parameter1 + 0x28) < 0) {
      integerValue2 = 0;
    }
    else {
      integerValue2 = *(int32_t *)(parameter1 + 0x28);
      integerValue3 = Display_GetActiveMode();
      if (*(int32_t *)(integerValue3 + 8) + -1 < integerValue2) {
        integerValue2 = Display_GetActiveMode();
        integerValue2 = *(int32_t *)(integerValue2 + 8) + -1;
      }
    }
  }
  *(int32_t *)(parameter1 + 0x28) = integerValue2;
  *(uint32_t *)(parameter1 + 0x38) = *(uint32_t *)(parameter1 + 0x3c);
  *(uint32_t *)(parameter1 + 0x3c) = globalData_00c28f8c & 1;
  return;
}
