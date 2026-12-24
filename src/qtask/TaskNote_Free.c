/*
 * Project I.G.I. (2000) - decompiled function 004F0C90
 *
 * Name      : TaskNote_Free
 * Module    : qtask
 * Signature : void TaskNote_Free(TaskNote * taskNote)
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

void TaskNote_Free(TaskNote * taskNote)
{
  rt_native_method_enter(0x004F0C90u, "TaskNote_Free", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((taskNote))))));
  int32_t note = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((taskNote)))));
  TaskRef_Remove(((Task **)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((note + 8)))))))));
  List_Remove(((Node *)igi_ptr((uintptr_t)((note)))));
  Mem_Free(((void *)igi_ptr((uintptr_t)((note)))));
  return;

}
