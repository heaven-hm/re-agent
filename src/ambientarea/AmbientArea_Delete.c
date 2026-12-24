/*
 * Project I.G.I. (2000) - decompiled function 0044C700
 *
 * Name      : AmbientArea_Delete
 * Module    : ambientarea
 * Signature : void AmbientArea_Delete(AmbientArea * ambientArea)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ambientarea.h"

void AmbientArea_Delete(AmbientArea * ambientArea)
{
  rt_native_method_enter(0x0044C700u, "AmbientArea_Delete", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(ambientArea)));
  int32_t valueA = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((ambientArea)))));
  if (*((int32_t *)igi_ptr((uintptr_t)((valueA + 0x1b8)))) != 0) {
    TaskRef_Remove(((Task **)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((valueA + 0x1b8)))))))));
  }
  VarString_Free(((VarString *)igi_ptr((uintptr_t)((valueA + 0x1bc)))));
  return;

}
