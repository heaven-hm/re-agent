/*
 * Project I.G.I. (2000) - decompiled function 004F1050
 *
 * Name      : Task_GetId
 * Module    : qtask
 * Signature : int Task_GetId(Task * task2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

int Task_GetId(Task * task2)
{
  rt_native_method_enter(0x004F1050u, "Task_GetId", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task2))))));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task2)))));
  int32_t intValue1;
  int32_t * ptrVal2;

  intValue1 = 0;
  ptrVal2 = &globalData_00a71890;
  while ((((int32_t *)igi_ptr((uintptr_t)(*ptrVal2))) == (int32_t *)0x0 || (*((int32_t *)igi_ptr((uintptr_t)(*ptrVal2))) != task))) {
    ptrVal2 = ptrVal2 + 1;
    intValue1 = intValue1 + 1;
    if (0xa7588f < (int32_t)ptrVal2) {
      return (int)(-1);
    }
  }
  return (int)(intValue1);

}
