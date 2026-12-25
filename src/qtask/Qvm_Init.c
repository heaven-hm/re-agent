/*
 * Project I.G.I. (2000) - decompiled function 004BD430
 *
 * Name      : Qvm_Init
 * Module    : qtask
 * Signature : void Qvm_Init(void)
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

void Qvm_Init(void)
{
  rt_native_method_enter(0x004BD430u, "Qvm_Init", 0u);
  int32_t intValue1;
  int32_t intValue2;

  intValue2 = 0;
  do {
    intValue1 = 0;
    do {
      Qvm_SetHandler((int)(intValue1), (int)(intValue2), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpNotImplemented")));
      intValue1 = intValue1 + 1;
    } while (intValue1 < 0x31);
    intValue2 = intValue2 + 1;
  } while (intValue2 < 4);
  intValue2 = 0;
  do {
    Qvm_SetHandler((int)(intValue2), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpIllegal")));
    Qvm_SetHandler((int)(intValue2), (int)(1), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpName")));
    intValue2 = intValue2 + 1;
  } while (intValue2 < 0x31);
  Qvm_SetHandler((int)(0), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpBrk")));
  Qvm_SetHandler((int)(1), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpNop")));
  Qvm_SetHandler((int)(3), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpPushB")));
  Qvm_SetHandler((int)(4), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpPushW")));
  Qvm_SetHandler((int)(2), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpPush")));
  Qvm_SetHandler((int)(5), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpPushF")));
  Qvm_SetHandler((int)(6), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpPush")));
  Qvm_SetHandler((int)(7), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpPushS")));
  Qvm_SetHandler((int)(0xb), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpPushS")));
  Qvm_SetHandler((int)(0xf), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpPush0")));
  Qvm_SetHandler((int)(0x10), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpPush1")));
  Qvm_SetHandler((int)(0x11), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpPushM")));
  Qvm_SetHandler((int)(0x13), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpIllegal")));
  Qvm_SetHandler((int)(0x17), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpIllegal")));
  Qvm_SetHandler((int)(0x18), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpCall")));
  Qvm_SetHandler((int)(0x19), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpBinary")));
  Qvm_SetHandler((int)(0x1a), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpBinary")));
  Qvm_SetHandler((int)(0x1b), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpBinary")));
  Qvm_SetHandler((int)(0x1c), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpBinary")));
  Qvm_SetHandler((int)(0x1d), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpBinary")));
  Qvm_SetHandler((int)(0x1e), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpBinary")));
  Qvm_SetHandler((int)(0x1f), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpBinary")));
  Qvm_SetHandler((int)(0x20), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpBinary")));
  Qvm_SetHandler((int)(0x21), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpBinary")));
  Qvm_SetHandler((int)(0x22), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpBinary")));
  Qvm_SetHandler((int)(0x23), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpBinary")));
  Qvm_SetHandler((int)(0x24), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpBinary")));
  Qvm_SetHandler((int)(0x25), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpBinary")));
  Qvm_SetHandler((int)(0x26), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpBinary")));
  Qvm_SetHandler((int)(0x27), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpBinary")));
  Qvm_SetHandler((int)(0x28), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpBinary")));
  Qvm_SetHandler((int)(0x29), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpBinary")));
  Qvm_SetHandler((int)(0x2b), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpUnary")));
  Qvm_SetHandler((int)(0x2c), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpUnary")));
  Qvm_SetHandler((int)(0x2d), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpUnary")));
  Qvm_SetHandler((int)(0x2e), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpUnary")));
  Qvm_SetHandler((int)(0x2a), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpAssign")));
  Qvm_SetHandler((int)(0x12), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpPop")));
  Qvm_SetHandler((int)(0x14), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpBranch")));
  Qvm_SetHandler((int)(0x16), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpBranch")));
  Qvm_SetHandler((int)(0x15), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpBranch")));
  Qvm_SetHandler((int)(0x2f), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpBlk")));
  Qvm_SetHandler((int)(0xc), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpPushIndexed")));
  Qvm_SetHandler((int)(0xd), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpPushIndexed")));
  Qvm_SetHandler((int)(0xe), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpPushIndexed")));
  Qvm_SetHandler((int)(8), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpPushIndexed")));
  Qvm_SetHandler((int)(9), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpPushIndexed")));
  Qvm_SetHandler((int)(10), (int)(0), (void *)igi_ptr((uintptr_t)igi_guest_function("Qvm_OpPushIndexed")));
  _globalData_00a442f8 = 0;
  _globalData_00a442ec = 0;
  _globalData_00a44300 = 0;
  _globalData_00a442fc = 0;
  _globalData_00a44308 = 0;
  _globalData_00a442f4 = 0;
  return;

}
