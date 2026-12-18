/*
 * Project I.G.I. (2000) - decompiled function 004F1030
 *
 * Name      : Task_FindById
 * Module    : qtask
 * Signature : Task * Task_FindById(int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

Task * Task_FindById(int intValue)
{
  rt_native_method_enter(0x004F1030u, "Task_FindById", 1u, (uint64_t)(uint32_t)(intValue));
  int32_t itemId = (int32_t)(intValue);
  if (((itemId < 0) || (0xfff < itemId)) ||
     (((uint32_t *)igi_ptr((uintptr_t)((&globalData_00a71890)[itemId]))) == (uint32_t *)0x0)) {
    return ((Task *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(0)))));
  }
  return ((Task *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(*((uint32_t *)igi_ptr((uintptr_t)((&globalData_00a71890)[itemId]))))))));

}
