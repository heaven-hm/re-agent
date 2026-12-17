/*
 * Project I.G.I. (2000) - decompiled function 004BEC40
 *
 * Name      : Qvm_GetString
 * Module    : qtask
 * Signature : char * Qvm_GetString(QvmStrings * t, int i)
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

char * Qvm_GetString(QvmStrings * t, int i)
{
  rt_native_method_enter(0x004BEC40u, "Qvm_GetString", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(t)), (uint64_t)(uint32_t)(i));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((t)))));
  int32_t index = (int32_t)(i);
  int32_t intValue1;

  if ((index < *((int32_t *)igi_ptr((uintptr_t)((task + 8))))) &&
     (intValue1 = *((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((task + 0x10)))) + index * 4)))), intValue1 < *((int32_t *)igi_ptr((uintptr_t)((task + 0xc)))))) {
    return ((char *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(*((int32_t *)igi_ptr((uintptr_t)((task + 0x14)))) + intValue1)))));
  }
  return ((char *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(0)))));

}
