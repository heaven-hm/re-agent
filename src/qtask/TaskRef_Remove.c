/*
 * Project I.G.I. (2000) - decompiled function 00401B20
 *
 * Name      : TaskRef_Remove
 * Module    : qtask
 * Signature : void TaskRef_Remove(Task ** taskPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void TaskRef_Remove(Task ** taskPtr)
{
  rt_native_method_enter(0x00401B20u, "TaskRef_Remove", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((taskPtr))))));
  int32_t * ref = (int32_t *)igi_ptr((uintptr_t)(taskPtr));
  int32_t * ptrVal1;
  int32_t intValue2;
  uint32_t uintValue3;
  int32_t intValue4;
  int32_t intValue5;

  if (*ref != 0) {
    ptrVal1 = ((int32_t *)igi_ptr((uintptr_t)((*ref + 0x18))));
    *ptrVal1 = *ptrVal1 + -1;
  }
  globalData_00567c40 = globalData_00567c40 + -1;
  intValue2 = *((int32_t *)igi_ptr((uintptr_t)((globalData_00567c4c + (int32_t)ref))));
  if (intValue2 != globalData_00567c40) {
    intValue5 = *((int32_t *)igi_ptr((uintptr_t)((globalData_00567c3c + globalData_00567c40 * 4)))) * globalData_00567c48 + globalData_00567c38;
    uintValue3 = *((uint32_t *)igi_ptr((uintptr_t)((globalData_00567c3c + intValue2 * 4))));
    intValue4 = *((int32_t *)igi_ptr((uintptr_t)((globalData_00567c4c + intValue5))));
    *((uint32_t *)igi_ptr((uintptr_t)((globalData_00567c3c + intValue2 * 4)))) = *((uint32_t *)igi_ptr((uintptr_t)((globalData_00567c3c + intValue4 * 4))));
    *((uint32_t *)igi_ptr((uintptr_t)((globalData_00567c3c + intValue4 * 4)))) = uintValue3;
    *((int32_t *)igi_ptr((uintptr_t)((globalData_00567c4c + intValue5)))) = intValue2;
  }
  return;

}
