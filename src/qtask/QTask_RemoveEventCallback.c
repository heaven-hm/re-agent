/*
 * Project I.G.I. (2000) - decompiled function 00401400
 *
 * Name      : QTask_RemoveEventCallback
 * Module    : qtask
 * Signature : uint32_t QTask_RemoveEventCallback(uint32_t arg1, uint32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t QTask_RemoveEventCallback(uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
  int32_t iVal1;
  int32_t iVal2;
  uint16_t * uPtr3;
  bool bVal4;

  globalData_00567c6c = globalData_00567c6c + 1;
  globalData_00536148 = globalData_00536148 + 1;
  iVal2 = (arg2 & 0xff) * 0x180;
  iVal1 = (uint32_t)arg1 + iVal2;
  bVal4 = globalData_00567c6c == 1;
  (&globalData_00a96ae0)[iVal1] = arg3;
  (&globalData_0054ff34)[iVal1] = bVal4;
  iVal1 = 0;
  uPtr3 = &globalData_00af5ee8;
  do {
    if (((*(char *)((int32_t)uPtr3 + 0x1d) != '\0') && (*uPtr3 == arg1)) &&
       ((&globalData_0054ff34)[iVal1 + iVal2] == '\0')) {
      ((uint32_t (*)())QTask_RemoveEventCallback)(iVal1,arg2,arg3);
    }
    uPtr3 = uPtr3 + 0x18;
    iVal1 = iVal1 + 1;
  } while ((int32_t)uPtr3 < 0xafa6e8);
  TaskType_UpdateMasks();
  globalData_00567c6c = globalData_00567c6c + -1;
  return;
}
