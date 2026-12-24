/*
 * Project I.G.I. (2000) - decompiled function 004F1180
 *
 * Name      : TaskNote_GetText
 * Module    : qtask
 * Signature : const char * TaskNote_GetText(Task * arg1)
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
#include "../us_guest_types.h"

const char * TaskNote_GetText(Task *task)
{
  rt_native_method_enter(0x004F1180u, "TaskNote_GetText", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task))))));
  uint32_t note = (uint32_t)igi_guest_addr(TaskNote_Find(task));

  if (note == 0) {
    return (const char *)igi_ptr((uintptr_t)US_EMPTY_STRING_ADDR);
  }
  return (const char *)igi_ptr((uintptr_t)(note + 0xcu));
}
