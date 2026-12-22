/*
 * Project I.G.I. (2000) - decompiled function 00401400
 *
 * Name      : TaskType_SetHandler
 * Module    : qtask
 * Signature : uint32_t TaskType_SetHandler(uint32_t type, uint32_t slot, uint32_t callback)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t TaskType_SetHandler(uint32_t type, uint32_t slot, uint32_t callback)
{
  int32_t intValue1;
  int32_t entryOffset;
  uint16_t * uintPtr3;
  bool byteValue4;

  globalData_00567c6c = globalData_00567c6c + 1;
  globalData_00536148 = globalData_00536148 + 1;
  entryOffset = (slot & 0xff) * 0x180;
  intValue1 = (uint32_t)type + entryOffset;
  byteValue4 = globalData_00567c6c == 1;
  (&globalData_00a96ae0)[intValue1] = callback;
  (&globalData_0054ff34)[intValue1] = byteValue4;
  intValue1 = 0;
  uintPtr3 = &globalData_00af5ee8;
  do {
    if (((*(char *)igi_ptr((uintptr_t)((intptr_t)uintPtr3 + 0x1d)) != '\0') && (*uintPtr3 == type)) &&
       ((&globalData_0054ff34)[intValue1 + entryOffset] == '\0')) {
      ((uint32_t (*)())TaskType_SetHandler)(intValue1,slot,callback);
    }
    uintPtr3 = uintPtr3 + 0x18;
    intValue1 = intValue1 + 1;
  } while ((int32_t)uintPtr3 < 0xafa6e8);
  TaskType_UpdateMasks();
  globalData_00567c6c = globalData_00567c6c + -1;
  return 0;
}
