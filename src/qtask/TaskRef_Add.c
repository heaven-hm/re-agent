/*
 * Project I.G.I. (2000) - decompiled function 00401AE0
 *
 * Name      : TaskRef_Add
 * Module    : qtask
 * Signature : Task ** TaskRef_Add(Task * task2)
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

Task ** TaskRef_Add(Task * task2)
{
  rt_native_method_enter(0x00401AE0u, "TaskRef_Add", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task2))))));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task2)))));
  uint32_t index = *((uint32_t *)igi_ptr((uintptr_t)(0x00567C40)));
  uint32_t address_table = *((uint32_t *)igi_ptr((uintptr_t)(0x00567C3C)));
  uint32_t base = *((uint32_t *)igi_ptr((uintptr_t)(0x00567C38)));
  uint32_t stride = *((uint32_t *)igi_ptr((uintptr_t)(0x00567C48)));
  uint32_t index_table = *((uint32_t *)igi_ptr((uintptr_t)(0x00567C4C)));
  uint32_t slot = *((uint32_t *)igi_ptr((uintptr_t)(address_table + index * 4))) * stride + base;
  *((uint32_t *)igi_ptr((uintptr_t)(index_table + slot))) = index;
  *((uint32_t *)igi_ptr((uintptr_t)(0x00567C40))) = index + 1;
  *((uint32_t *)igi_ptr((uintptr_t)(slot))) = (uint32_t)task;
  *((uint32_t *)igi_ptr((uintptr_t)(task + 0x18))) =
      *((uint32_t *)igi_ptr((uintptr_t)(task + 0x18))) + 1;
  return ((Task **)igi_ptr((uintptr_t)(igi_guest_ptr(slot))));
}
