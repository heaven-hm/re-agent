/*
 * Project I.G.I. (2000) - decompiled function 00485B80
 *
 * Name      : StatusMessageScreen_UpdateLine
 * Module    : menu
 * Signature : void StatusMessageScreen_UpdateLine(int32_t parameter1,int32_t parameter2)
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

void StatusMessageScreen_UpdateLine(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  bool byteValue5;
  int32_t localValue_8;

  integerValue1 = StatusMessageScreen_GetMessage(parameter1,parameter2);
  if (integerValue1 == 0) {
    StatusMessageScreen_RemoveLine(parameter1,parameter2);
    return;
  }
  if (*(char *)(integerValue1 + 0x1c6) == '\0') {
    integerValue4 = parameter1 + parameter2 * 0x102c;
    integerValue3 = *(int32_t *)(parameter1 + 0x24 + parameter2 * 0x102c);
    if (integerValue3 < 9) {
      if (integerValue3 < 2) {
        *(float *)(integerValue4 + 0x48) = *(float *)(integerValue4 + 0x48) + 0.5;
        *(int32_t *)(integerValue4 + 0x24) = *(int32_t *)(integerValue4 + 0x24) + 1;
        return;
      }
      *(float *)(integerValue4 + 0x44) = *(float *)(integerValue4 + 0x44) + 0.14285715;
      *(int32_t *)(integerValue4 + 0x24) = *(int32_t *)(integerValue4 + 0x24) + 1;
      return;
    }
    if (**(char **)(integerValue4 + 0x2c) == '\0') {
      integerValue3 = *(int32_t *)(integerValue4 + 0x28) + 1;
      *(int32_t *)(integerValue4 + 0x28) = integerValue3;
      localValue_8 = (int32_t)(int64_t)ROUND(*(float *)(integerValue1 + 0x1d8) * 30.0);
      if (localValue_8 < integerValue3) {
        StatusMessageScreen_RemoveLine(parameter1,parameter2);
        *(int32_t *)(integerValue4 + 0x24) = *(int32_t *)(integerValue4 + 0x24) + 1;
        return;
      }
    }
    else {
      unsignedValue2 = integerValue3 - 9U & 0x80000001;
      byteValue5 = unsignedValue2 == 0;
      if ((int32_t)unsignedValue2 < 0) {
        byteValue5 = (unsignedValue2 - 1 | 0xfffffffe) == 0xffffffff;
      }
      if (byteValue5) {
        *(char **)(integerValue4 + 0x2c) = *(char **)(integerValue4 + 0x2c) + 1;
        StatusMessageScreen_WrapText(parameter1,parameter2,0x43650000);
        *(int32_t *)(integerValue4 + 0x24) = *(int32_t *)(integerValue4 + 0x24) + 1;
        return;
      }
    }
  }
  else {
    integerValue4 = parameter1 + parameter2 * 0x102c;
    if (*(int32_t *)(parameter1 + 0x28 + parameter2 * 0x102c) == 0) {
      integerValue3 = Display_GetActiveMode();
      StatusMessageScreen_WrapText(parameter1,parameter2,(float)*(int32_t *)(integerValue3 + 4) * 0.96875);
    }
    localValue_8 = (int32_t)(int64_t)ROUND(*(float *)(integerValue1 + 0x1d8) * 30.0);
    if (localValue_8 < *(int32_t *)(integerValue4 + 0x28)) {
      StatusMessageScreen_RemoveLine(parameter1,parameter2);
    }
    *(int32_t *)(integerValue4 + 0x28) = *(int32_t *)(integerValue4 + 0x28) + 1;
  }
  *(int32_t *)(integerValue4 + 0x24) = *(int32_t *)(integerValue4 + 0x24) + 1;
  return;
}
