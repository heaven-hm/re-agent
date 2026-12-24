/*
 * Project I.G.I. (2000) - decompiled function 00463640
 *
 * Name      : Human_SetGround
 * Module    : human
 * Signature : void Human_SetGround(Human * human2, Task * task2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_SetGround(Human * human2, Task * task2)
{
  rt_native_method_enter(0x00463640u, "Human_SetGround", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((human2))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task2))))));
  int32_t human = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((human2)))));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task2)))));
  uint32_t uintValue1;

  if (*((int32_t *)igi_ptr((uintptr_t)((human + 0x768)))) != 0) {
    TaskRef_Remove(((Task **)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((human + 0x768)))))))));
    *((uint32_t *)igi_ptr((uintptr_t)((human + 0x768)))) = 0;
  }
  if (task != 0) {
    uintValue1 = TaskRef_Add(((Task *)igi_ptr((uintptr_t)((task)))));
    *((uint32_t *)igi_ptr((uintptr_t)((human + 0x768)))) = uintValue1;
  }
  return;

}
