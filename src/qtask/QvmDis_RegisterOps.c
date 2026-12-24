/*
 * Project I.G.I. (2000) - decompiled function 004C10E0
 *
 * Name      : QvmDis_RegisterOps
 * Module    : qtask
 * Signature : void QvmDis_RegisterOps(void)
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

void QvmDis_RegisterOps(void)
{
  rt_native_method_enter(0x004C10E0u, "QvmDis_RegisterOps", 0u);
  int32_t intValue1;

  intValue1 = 0;
  do {
    Qvm_SetHandler((int)(intValue1), (int)(3), ((void *)igi_ptr((uintptr_t)(igi_guest_function("QvmDis_OpPlain")))));
    intValue1 = intValue1 + 1;
  } while (intValue1 < 0x31);
  Qvm_SetHandler((int)(2), (int)(3), ((void *)igi_ptr((uintptr_t)(igi_guest_function("QvmDis_OpPush")))));
  Qvm_SetHandler((int)(3), (int)(3), ((void *)igi_ptr((uintptr_t)(igi_guest_function("Qvm_InvokeDataSymbolLoad")))));
  Qvm_SetHandler((int)(4), (int)(3), ((void *)igi_ptr((uintptr_t)(igi_guest_function("QvmDis_OpPushW")))));
  Qvm_SetHandler((int)(5), (int)(3), ((void *)igi_ptr((uintptr_t)(igi_guest_function("QvmDis_OpPushF")))));
  Qvm_SetHandler((int)(8), (int)(3), ((void *)igi_ptr((uintptr_t)(igi_guest_function("QvmDis_OpPushIndexed")))));
  Qvm_SetHandler((int)(9), (int)(3), ((void *)igi_ptr((uintptr_t)(igi_guest_function("QvmDis_OpPushIndexed")))));
  Qvm_SetHandler((int)(10), (int)(3), ((void *)igi_ptr((uintptr_t)(igi_guest_function("QvmDis_OpPushIndexed")))));
  Qvm_SetHandler((int)(0xb), (int)(3), ((void *)igi_ptr((uintptr_t)(igi_guest_function("QvmDis_OpPushIndexed")))));
  Qvm_SetHandler((int)(0xc), (int)(3), ((void *)igi_ptr((uintptr_t)(igi_guest_function("QvmDis_OpPushIndexed")))));
  Qvm_SetHandler((int)(0xd), (int)(3), ((void *)igi_ptr((uintptr_t)(igi_guest_function("QvmDis_OpPushIndexed")))));
  Qvm_SetHandler((int)(0xe), (int)(3), ((void *)igi_ptr((uintptr_t)(igi_guest_function("QvmDis_OpPushIndexed")))));
  Qvm_SetHandler((int)(0x14), (int)(3), ((void *)igi_ptr((uintptr_t)(igi_guest_function("QvmDis_OpBranch")))));
  Qvm_SetHandler((int)(0x15), (int)(3), ((void *)igi_ptr((uintptr_t)(igi_guest_function("QvmDis_OpBranch")))));
  Qvm_SetHandler((int)(0x16), (int)(3), ((void *)igi_ptr((uintptr_t)(igi_guest_function("QvmDis_OpBranch")))));
  Qvm_SetHandler((int)(0x18), (int)(3), ((void *)igi_ptr((uintptr_t)(igi_guest_function("QvmDis_OpCall")))));
  Qvm_SetHandler((int)(7), (int)(3), ((void *)igi_ptr((uintptr_t)(igi_guest_function("Qvm_OpNotImplemented")))));
  return;

}
