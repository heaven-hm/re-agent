/*
 * Project I.G.I. (2000) - decompiled function 00485B80
 *
 * Name      : StatusMessageScreen_UpdateLine
 * Module    : menu
 * Signature : void StatusMessageScreen_UpdateLine(StatusMessageScreen * statusMessageScreen, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void StatusMessageScreen_UpdateLine(StatusMessageScreen * statusMessageScreen, int intValue)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(statusMessageScreen));
  int32_t index = (int32_t)(intValue);
  int32_t message;
  uint32_t uintValue2;
  int32_t mode;
  int32_t entryOffset;
  bool byteValue5;
  int32_t localVar_8;

  message = StatusMessageScreen_GetMessage((StatusMessageScreen *)(uintptr_t)(text), (int)(index));
  if (message == 0) {
    StatusMessageScreen_RemoveLine((StatusMessageScreen *)(uintptr_t)(text), (int)(index));
    return;
  }
  if (*(char *)(message + 0x1c6) == '\0') {
    entryOffset = text + index * 0x102c;
    mode = *(int32_t *)(text + 0x24 + index * 0x102c);
    if (mode < 9) {
      if (mode < 2) {
        *(float *)(entryOffset + 0x48) = *(float *)(entryOffset + 0x48) + 0.5;
        *(int32_t *)(entryOffset + 0x24) = *(int32_t *)(entryOffset + 0x24) + 1;
        return;
      }
      *(float *)(entryOffset + 0x44) = *(float *)(entryOffset + 0x44) + 0.14285715;
      *(int32_t *)(entryOffset + 0x24) = *(int32_t *)(entryOffset + 0x24) + 1;
      return;
    }
    if (**(char **)(entryOffset + 0x2c) == '\0') {
      mode = *(int32_t *)(entryOffset + 0x28) + 1;
      *(int32_t *)(entryOffset + 0x28) = mode;
      localVar_8 = (int32_t)(int64_t)ROUND(*(float *)(message + 0x1d8) * 30.0);
      if (localVar_8 < mode) {
        StatusMessageScreen_RemoveLine((StatusMessageScreen *)(uintptr_t)(text), (int)(index));
        *(int32_t *)(entryOffset + 0x24) = *(int32_t *)(entryOffset + 0x24) + 1;
        return;
      }
    }
    else {
      uintValue2 = mode - 9U & 0x80000001;
      byteValue5 = uintValue2 == 0;
      if ((int32_t)uintValue2 < 0) {
        byteValue5 = (uintValue2 - 1 | 0xfffffffe) == 0xffffffff;
      }
      if (byteValue5) {
        *(char **)(entryOffset + 0x2c) = *(char **)(entryOffset + 0x2c) + 1;
        StatusMessageScreen_WrapText(text,index,0x43650000);
        *(int32_t *)(entryOffset + 0x24) = *(int32_t *)(entryOffset + 0x24) + 1;
        return;
      }
    }
  }
  else {
    entryOffset = text + index * 0x102c;
    if (*(int32_t *)(text + 0x28 + index * 0x102c) == 0) {
      mode = Display_GetMode();
      StatusMessageScreen_WrapText(text,index,(float)*(int32_t *)(mode + 4) * 0.96875);
    }
    localVar_8 = (int32_t)(int64_t)ROUND(*(float *)(message + 0x1d8) * 30.0);
    if (localVar_8 < *(int32_t *)(entryOffset + 0x28)) {
      StatusMessageScreen_RemoveLine((StatusMessageScreen *)(uintptr_t)(text), (int)(index));
    }
    *(int32_t *)(entryOffset + 0x28) = *(int32_t *)(entryOffset + 0x28) + 1;
  }
  *(int32_t *)(entryOffset + 0x24) = *(int32_t *)(entryOffset + 0x24) + 1;
  return;

}
