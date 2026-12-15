/*
 * Project I.G.I. (2000) - decompiled function 00485B80
 *
 * Name      : StatusMessageScreen_UpdateLine
 * Module    : menu
 * Signature : uint32_t StatusMessageScreen_UpdateLine(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t StatusMessageScreen_UpdateLine(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  uint32_t uVal2;
  int32_t iVal3;
  int32_t iVal4;
  bool bVal5;
  int32_t local_8;

  iVal1 = StatusMessageScreen_GetMessage(arg1,arg2);
  if (iVal1 == 0) {
    StatusMessageScreen_RemoveLine(arg1,arg2);
    return;
  }
  if (*(char *)(iVal1 + 0x1c6) == '\0') {
    iVal4 = arg1 + arg2 * 0x102c;
    iVal3 = *(int32_t *)(arg1 + 0x24 + arg2 * 0x102c);
    if (iVal3 < 9) {
      if (iVal3 < 2) {
        *(float *)(iVal4 + 0x48) = *(float *)(iVal4 + 0x48) + 0.5;
        *(int32_t *)(iVal4 + 0x24) = *(int32_t *)(iVal4 + 0x24) + 1;
        return;
      }
      *(float *)(iVal4 + 0x44) = *(float *)(iVal4 + 0x44) + 0.14285715;
      *(int32_t *)(iVal4 + 0x24) = *(int32_t *)(iVal4 + 0x24) + 1;
      return;
    }
    if (**(char **)(iVal4 + 0x2c) == '\0') {
      iVal3 = *(int32_t *)(iVal4 + 0x28) + 1;
      *(int32_t *)(iVal4 + 0x28) = iVal3;
      local_8 = (int32_t)(int64_t)ROUND(*(float *)(iVal1 + 0x1d8) * 30.0);
      if (local_8 < iVal3) {
        StatusMessageScreen_RemoveLine(arg1,arg2);
        *(int32_t *)(iVal4 + 0x24) = *(int32_t *)(iVal4 + 0x24) + 1;
        return;
      }
    }
    else {
      uVal2 = iVal3 - 9U & 0x80000001;
      bVal5 = uVal2 == 0;
      if ((int32_t)uVal2 < 0) {
        bVal5 = (uVal2 - 1 | 0xfffffffe) == 0xffffffff;
      }
      if (bVal5) {
        *(char **)(iVal4 + 0x2c) = *(char **)(iVal4 + 0x2c) + 1;
        StatusMessageScreen_WrapText(arg1,arg2,0x43650000);
        *(int32_t *)(iVal4 + 0x24) = *(int32_t *)(iVal4 + 0x24) + 1;
        return;
      }
    }
  }
  else {
    iVal4 = arg1 + arg2 * 0x102c;
    if (*(int32_t *)(arg1 + 0x28 + arg2 * 0x102c) == 0) {
      iVal3 = Display_GetMode();
      StatusMessageScreen_WrapText(arg1,arg2,(float)*(int32_t *)(iVal3 + 4) * 0.96875);
    }
    local_8 = (int32_t)(int64_t)ROUND(*(float *)(iVal1 + 0x1d8) * 30.0);
    if (local_8 < *(int32_t *)(iVal4 + 0x28)) {
      StatusMessageScreen_RemoveLine(arg1,arg2);
    }
    *(int32_t *)(iVal4 + 0x28) = *(int32_t *)(iVal4 + 0x28) + 1;
  }
  *(int32_t *)(iVal4 + 0x24) = *(int32_t *)(iVal4 + 0x24) + 1;
  return;
}
