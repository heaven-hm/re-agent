/*
 * Project I.G.I. (2000) - decompiled function 00401530
 *
 * Name      : TaskType_SetHandler2
 * Module    : qtask
 * Signature : uint32_t TaskType_SetHandler2(uint32_t type, int32_t slot, uint32_t callback)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t TaskType_SetHandler2(uint32_t type, int32_t slot, uint32_t callback)
{
  int32_t entryOffset;
  uint16_t * uintPtr2;
  bool byteValue3;

  globalData_00567c70 = globalData_00567c70 + 1;
  globalData_00536148 = globalData_00536148 + 1;
  entryOffset = (uint32_t)type + slot * 0x180;
  byteValue3 = globalData_00567c70 == 1;
  (&globalData_00a96ae0)[entryOffset] = callback;
  (&globalData_0054ff34)[entryOffset] = byteValue3;
  entryOffset = 0;
  uintPtr2 = &globalData_00af5ee8;
  do {
    if (((*(char *)igi_ptr((uintptr_t)((intptr_t)uintPtr2 + 0x1d)) != '\0') && (*uintPtr2 == type)) &&
       ((&globalData_0054ff34)[entryOffset + slot * 0x180] == '\0')) {
      ((uint32_t (*)())TaskType_SetHandler2)(entryOffset,slot,callback);
    }
    uintPtr2 = uintPtr2 + 0x18;
    entryOffset = entryOffset + 1;
  } while ((int32_t)uintPtr2 < 0xafa6e8);
  TaskType_UpdateMasks();
  globalData_00567c70 = globalData_00567c70 + -1;
  return 0;
}
