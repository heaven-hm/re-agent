/*
 * Project I.G.I. (2000) - decompiled function 004012F0
 *
 * Name      : Task_Alloc
 * Module    : qtask
 * Signature : uint32_t * Task_Alloc(uint32_t parameter1,uint16_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t * Task_Alloc(uint32_t parameter1,uint16_t parameter2)
{
  int32_t integerValue1;
  uint8_t unsignedValue2;
  uint32_t *unsignedPointer3;
  int32_t integerValue4;

  globalData_00567c58 = globalData_00567c58 + 1;
  integerValue4 = (uint32_t)parameter2 * 0x30;
  if (((&globalData_00af5f04)[integerValue4] == '\0') ||
     (integerValue1 = *(int32_t *)(&globalData_00af5ef4 + integerValue4), *(int32_t *)(&globalData_00af5ef8 + integerValue4) <= integerValue1)) {
    unsignedValue2 = 0;
    Mem_PushMode(1);
    unsignedPointer3 = (uint32_t *)Mem_Alloc(*(uint32_t *)(&globalData_00af5ee4 + integerValue4),4);
    Mem_PopMode();
  }
  else {
    unsignedValue2 = 1;
    unsignedPointer3 = (uint32_t *)
             (*(int32_t *)(*(int32_t *)(&globalData_00af5ef0 + integerValue4) + integerValue1 * 4) *
              *(int32_t *)(&globalData_00af5efc + integerValue4) + *(int32_t *)(&globalData_00af5eec + integerValue4));
    *(int32_t *)(*(int32_t *)(&globalData_00af5f00 + integerValue4) + (int32_t)unsignedPointer3) = integerValue1;
    *(int32_t *)(&globalData_00af5ef4 + integerValue4) = *(int32_t *)(&globalData_00af5ef4 + integerValue4) + 1;
  }
  unsignedPointer3[1] = 0;
  *unsignedPointer3 = 0;
  unsignedPointer3[5] = parameter1;
  *(uint8_t *)((int32_t)unsignedPointer3 + 0x1e) = unsignedValue2;
  *(uint16_t *)(unsignedPointer3 + 7) = parameter2;
  unsignedPointer3[6] = 0;
  unsignedPointer3[2] = unsignedPointer3 + 3;
  unsignedPointer3[3] = 0;
  unsignedPointer3[4] = unsignedPointer3 + 2;
  return unsignedPointer3;
}
