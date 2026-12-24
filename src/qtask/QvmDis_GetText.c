/*
 * Project I.G.I. (2000) - decompiled function 004C1530
 *
 * Name      : QvmDis_GetText
 * Module    : qtask
 * Signature : const char * QvmDis_GetText(QvmTable * qvmTable, int intValue)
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

const char * QvmDis_GetText(QvmTable * qvmTable, int intValue)
{
  rt_native_method_enter(0x004C1530u, "QvmDis_GetText", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((qvmTable))))), (uint64_t)(uint32_t)(intValue));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((qvmTable)))));
  int32_t index = (int32_t)(intValue);
  int32_t intValue1;

  if ((index < *((int32_t *)igi_ptr((uintptr_t)((task + 8))))) &&
     (intValue1 = *((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((task + 0x10)))) + index * 4)))), intValue1 < *((int32_t *)igi_ptr((uintptr_t)((task + 0xc)))))) {
    return ((const char *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(*((int32_t *)igi_ptr((uintptr_t)((task + 0x14)))) + intValue1)))));
  }
  return ((const char *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(0)))));

}
