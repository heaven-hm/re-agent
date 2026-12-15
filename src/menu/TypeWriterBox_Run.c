/*
 * Project I.G.I. (2000) - decompiled function 0041A600
 *
 * Name      : TypeWriterBox_Run
 * Module    : menu
 * Signature : uint32_t TypeWriterBox_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t TypeWriterBox_Run(int32_t arg1)
{
  char cVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t uVal4;
  int32_t iVal5;
  char * cPtr6;

  if (*(int32_t *)(arg1 + 0x6c) == 0) {
    iVal2 = *(int32_t *)(arg1 + 0x58);
    uVal4 = 0xffffffff;
    cPtr6 = *(char **)(iVal2 + 0x20 + *(int32_t *)(arg1 + 0x60) * 0x24);
    do {
      if (uVal4 == 0) break;
      uVal4 = uVal4 - 1;
      cVal1 = *cPtr6;
      cPtr6 = cPtr6 + 1;
    } while (cVal1 != '\0');
    *(uint32_t *)(arg1 + 0x74) = 0;
    *(uint32_t *)(arg1 + 0x6c) = 3;
    if (~uVal4 - 1 == *(int32_t *)(arg1 + 0x68)) {
      iVal5 = *(int32_t *)(arg1 + 0x60) + 1;
      if (iVal5 == *(int32_t *)(arg1 + 0x5c)) {
        iVal5 = 0;
      }
      iVal3 = *(int32_t *)(iVal2 + 0x10 + iVal5 * 0x24);
      if (iVal3 == -1) {
        *(uint32_t *)(arg1 + 0x6c) = 0xfd;
        *(uint32_t *)(arg1 + 0x74) = 1;
      }
      else {
        *(int32_t *)(arg1 + 0x6c) = iVal3 + 3;
      }
      *(int32_t *)(arg1 + 0x60) = iVal5;
      *(uint32_t *)(arg1 + 0x68) = 0;
      if (*(int32_t *)(iVal2 + iVal5 * 0x24 + 0x14) != 0) {
        *(int32_t *)(arg1 + 100) = iVal5;
      }
    }
    else {
      *(int32_t *)(arg1 + 0x68) = *(int32_t *)(arg1 + 0x68) + 1;
    }
  }
  else {
    *(int32_t *)(arg1 + 0x6c) = *(int32_t *)(arg1 + 0x6c) + -1;
  }
  *(int32_t *)(arg1 + 0x70) = *(int32_t *)(arg1 + 0x70) + 1;
  uVal4 = MenuWindow_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (uVal4 & 0xffff) * 4))(arg1);
  MenuManager_MarkBusy(*(uint32_t *)(arg1 + 0x44));
  if ((((globalData_00c28c7f & 0x80) != 0) && ((globalData_00c28c8c & 0x80) != 0)) && ((globalData_00c28c7a & 0x80) != 0)
     ) {
    Debug_Log(1);
  }
  return;
}
