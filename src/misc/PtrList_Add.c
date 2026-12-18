/*
 * Project I.G.I. (2000) - decompiled function 004B7430
 *
 * Name      : PtrList_Add
 * Module    : misc
 * Signature : int PtrList_Add(PtrList * ptrList, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int PtrList_Add(PtrList * ptrList, void * dataPtr)
{
  rt_native_method_enter(0x004B7430u, "PtrList_Add", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(ptrList)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr)));
  int32_t length = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((ptrList)))));
  uint32_t param = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  int32_t intValue1;

  intValue1 = *((int32_t *)igi_ptr((uintptr_t)((length + 8))));
  *((int32_t *)igi_ptr((uintptr_t)((length + 8)))) = intValue1 + 1;
  *((uint32_t *)igi_ptr((uintptr_t)((length + 0x14 + intValue1 * 4)))) = param;
  return intValue1;

}
