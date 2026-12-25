/*
 * Project I.G.I. (2000) - decompiled function 0044C830
 *
 * Name      : AmbientArea_New
 * Module    : ambientarea
 * Signature : AmbientArea * AmbientArea_New(void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ambientarea.h"

AmbientArea * AmbientArea_New(void * dataPtr)
{
  rt_native_method_enter(0x0044C830u, "AmbientArea_New", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr)));
  uint32_t parent = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  int32_t new_task;

  /* Retail leaves the pushed mode on the stack and reads the type with
     `mov ax, word ptr [0x57c734]`, pushing the whole register to Task_New: the
     upper half of the pushed type is the stale part of eax and Task_Alloc masks
     it with `and eax, 0xffff` (0x004012FF). The return is whatever Task_New
     produced, held across the Mem_PopMode call. */
  Mem_PushMode(1);
  new_task = Task_New(parent, globalData_0057c734, 0);
  Mem_PopMode();
  return ((AmbientArea *)igi_ptr((uintptr_t)(new_task)));
}
