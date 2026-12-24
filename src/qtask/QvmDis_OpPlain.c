/*
 * Project I.G.I. (2000) - decompiled function 004C11F0
 *
 * Name      : QvmDis_OpPlain
 * Module    : qtask
 * Signature : void QvmDis_OpPlain(QvmDis * qvmDis)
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

void QvmDis_OpPlain(QvmDis * qvmDis)
{
  rt_native_method_enter(0x004C11F0u, "QvmDis_OpPlain", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((qvmDis))))));
  uint32_t * data = (uint32_t *)igi_ptr((uintptr_t)(qvmDis));
  File_Write(((void *)igi_ptr((uintptr_t)(*data))),&globalData_00534364,2);
  data[2] = data[2] + 1;
  return;

}
