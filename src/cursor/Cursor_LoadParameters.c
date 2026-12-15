/*
 * Project I.G.I. (2000) - decompiled function 00424CE0
 *
 * Name      : Cursor_LoadParameters
 * Module    : cursor
 * Signature : uint32_t Cursor_LoadParameters(int32_t arg1)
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

uint32_t Cursor_LoadParameters(int32_t arg1)
{
  float fVal1;
  int32_t iVal2;
  int32_t iVal3;
  bool bVal4;
  int32_t stackI_8;

  iVal2 = AppContext_IsFullscreen();
  fVal1 = globalData_00bc20f8;
  if (iVal2 == 0) {
    bVal4 = globalData_0057bc58 < 0;
    *(int32_t *)(arg1 + 0x24) = globalData_0057bc58;
    *(uint32_t *)(arg1 + 0x28) = globalData_0057bc5c;
    if (bVal4) {
      iVal2 = 0;
    }
    else {
      iVal2 = *(int32_t *)(arg1 + 0x24);
      iVal3 = Display_GetMode();
      if (*(int32_t *)(iVal3 + 4) + -1 < iVal2) {
        iVal2 = Display_GetMode();
        iVal2 = *(int32_t *)(iVal2 + 4) + -1;
      }
    }
    *(int32_t *)(arg1 + 0x24) = iVal2;
    if (*(int32_t *)(arg1 + 0x28) < 0) {
      iVal2 = 0;
    }
    else {
      iVal2 = *(int32_t *)(arg1 + 0x28);
      iVal3 = Display_GetMode();
      if (*(int32_t *)(iVal3 + 8) + -1 < iVal2) {
        iVal2 = Display_GetMode();
        iVal2 = *(int32_t *)(iVal2 + 8) + -1;
      }
    }
  }
  else {
    stackI_8 = (int32_t)(int64_t)ROUND(globalData_00bc20f4 * 320.0);
    *(int32_t *)(arg1 + 0x24) = *(int32_t *)(arg1 + 0x24) + stackI_8;
    stackI_8 = (int32_t)(int64_t)ROUND(fVal1 * 240.0);
    *(int32_t *)(arg1 + 0x28) = *(int32_t *)(arg1 + 0x28) + stackI_8;
    if (*(int32_t *)(arg1 + 0x24) < 0) {
      iVal2 = 0;
    }
    else {
      iVal2 = *(int32_t *)(arg1 + 0x24);
      iVal3 = Display_GetMode();
      if (*(int32_t *)(iVal3 + 4) + -1 < iVal2) {
        iVal2 = Display_GetMode();
        iVal2 = *(int32_t *)(iVal2 + 4) + -1;
      }
    }
    *(int32_t *)(arg1 + 0x24) = iVal2;
    if (*(int32_t *)(arg1 + 0x28) < 0) {
      iVal2 = 0;
    }
    else {
      iVal2 = *(int32_t *)(arg1 + 0x28);
      iVal3 = Display_GetMode();
      if (*(int32_t *)(iVal3 + 8) + -1 < iVal2) {
        iVal2 = Display_GetMode();
        iVal2 = *(int32_t *)(iVal2 + 8) + -1;
      }
    }
  }
  *(int32_t *)(arg1 + 0x28) = iVal2;
  *(uint32_t *)(arg1 + 0x38) = *(uint32_t *)(arg1 + 0x3c);
  *(uint32_t *)(arg1 + 0x3c) = globalData_00c28f8c & 1;
  return;
}
