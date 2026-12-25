/*
 * Project I.G.I. (2000) - decompiled function 00464610
 *
 * Name      : HumanView_New
 * Module    : human
 * Signature : Task * HumanView_New(Task * task)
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

Task * HumanView_New(Task * task)
{
  rt_native_method_enter(0x00464610u, "HumanView_New", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(task)));
  uint32_t parent = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task)))));
  int32_t new_task;

  /* Retail branches on Mem_GetMode(): in mode 0 it sets the default mode, creates
     the task and clears the mode; otherwise it creates the task directly. Both
     paths read the type with `mov ax/dx, word ptr [0x5bdc40]` and return
     Task_New's eax. */
  if (Mem_GetMode() == 0) {
    Mem_SetDefaultMode();
    new_task = Task_New(parent, globalData_005bdc40, 0);
    Mem_ClearMode();
  } else {
    new_task = Task_New(parent, globalData_005bdc40, 0);
  }
  return ((Task *)igi_ptr((uintptr_t)(new_task)));
}
