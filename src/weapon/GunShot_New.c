/*
 * Project I.G.I. (2000) - decompiled function 0047B110
 *
 * Name      : GunShot_New
 * Module    : weapon
 * Signature : GunShot * GunShot_New(void * dataPtr, void * dataPtr2, void * dataPtr3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

GunShot * GunShot_New(void * dataPtr, void * dataPtr2, void * dataPtr3)
{
  uint32_t parent = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t gun = (int32_t)igi_guest_addr((const void *)(dataPtr2));
  int32_t valueB = (int32_t)igi_guest_addr((const void *)(dataPtr3));
  uint16_t extraOutVar;
  int32_t intValue1;
  uint32_t uintValue2;

  Mem_PushMode(1);
  intValue1 = Task_New(parent,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005be3ce) & 0xFFFFULL))),0);
  if (gun != 0) {
    uintValue2 = TaskRef_Add((Task *)(uintptr_t)(gun));
    *(uint32_t *)(intValue1 + 0x6c) = uintValue2;
  }
  if (valueB != 0) {
    uintValue2 = TaskRef_Add((Task *)(uintptr_t)(valueB));
    *(uint32_t *)(intValue1 + 0x70) = uintValue2;
  }
  Mem_PopMode();
  return (GunShot *)igi_guest_ptr((uint32_t)(intValue1));

}
