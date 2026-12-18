/*
 * Project I.G.I. (2000) - decompiled function 004012F0
 *
 * Name      : Task_Alloc
 * Module    : qtask
 * Signature : Task * Task_Alloc(Task * task, uint16_t uint16Value)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

Task * Task_Alloc(Task * task, uint16_t uint16Value)
{
  uint32_t parent = (uint32_t)igi_guest_addr((const void *)(task));
  uint32_t type = (uint32_t)(uint16Value);
  int32_t intValue1;
  uint8_t uintValue2;
  uint32_t * alloc;
  int32_t entryOffset;

  globalData_00567c58 = globalData_00567c58 + 1;
  entryOffset = (uint32_t)type * 0x30;
  if (((&globalData_00af5f04)[entryOffset] == '\0') ||
     (intValue1 = *(int32_t *)(&globalData_00af5ef4 + entryOffset), *(int32_t *)(&globalData_00af5ef8 + entryOffset) <= intValue1)) {
    uintValue2 = 0;
    Mem_PushMode(1);
    alloc = (uint32_t *)Mem_Alloc(*(uint32_t *)(&globalData_00af5ee4 + entryOffset),4);
    Mem_PopMode();
  }
  else {
    uintValue2 = 1;
    alloc = (uint32_t *)
             (*(int32_t *)(*(int32_t *)(&globalData_00af5ef0 + entryOffset) + intValue1 * 4) *
              *(int32_t *)(&globalData_00af5efc + entryOffset) + *(int32_t *)(&globalData_00af5eec + entryOffset));
    *(int32_t *)igi_ptr((uintptr_t)(*(int32_t *)(&globalData_00af5f00 + entryOffset) + (intptr_t)alloc)) = intValue1;
    *(int32_t *)(&globalData_00af5ef4 + entryOffset) = *(int32_t *)(&globalData_00af5ef4 + entryOffset) + 1;
  }
  alloc[1] = 0;
  *alloc = 0;
  alloc[5] = parent;
  *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)alloc + 0x1e)) = uintValue2;
  *(uint16_t *)(alloc + 7) = type;
  alloc[6] = 0;
  alloc[2] = alloc + 3;
  alloc[3] = 0;
  alloc[4] = alloc + 2;
  return (Task *)(alloc);

}
