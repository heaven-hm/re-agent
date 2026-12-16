/*
 * Project I.G.I. (2000) - decompiled function 004C0250
 *
 * Name      : DynObj_ParseConfigFile
 * Module    : physics
 * Signature : uint32_t DynObj_ParseConfigFile(void)
 * Evidence  : CFG gate FAIL, structural score 0.0, confidence 4/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t DynObj_ParseConfigFile(void)
{
  int32_t intValue1;

  intValue1 = 0;
  do {
    Qvm_SetHandler((int)(intValue1), (int)(3), (void *)(uintptr_t)(QvmDis_OpPlain));
    intValue1 = intValue1 + 1;
  } while (intValue1 < 0x31);
  Qvm_SetHandler((int)(2), (int)(3), (void *)(uintptr_t)(QvmDis_OpPush));
  Qvm_SetHandler((int)(3), (int)(3), (void *)(uintptr_t)(Qvm_InvokeDataSymbolLoad));
  Qvm_SetHandler((int)(4), (int)(3), (void *)(uintptr_t)(QvmDis_OpPushW));
  Qvm_SetHandler((int)(5), (int)(3), (void *)(uintptr_t)(QvmDis_OpPushF));
  Qvm_SetHandler((int)(8), (int)(3), (void *)(uintptr_t)(QvmDis_OpPushIndexed));
  Qvm_SetHandler((int)(9), (int)(3), (void *)(uintptr_t)(QvmDis_OpPushIndexed));
  Qvm_SetHandler((int)(10), (int)(3), (void *)(uintptr_t)(QvmDis_OpPushIndexed));
  Qvm_SetHandler((int)(0xb), (int)(3), (void *)(uintptr_t)(QvmDis_OpPushIndexed));
  Qvm_SetHandler((int)(0xc), (int)(3), (void *)(uintptr_t)(QvmDis_OpPushIndexed));
  Qvm_SetHandler((int)(0xd), (int)(3), (void *)(uintptr_t)(QvmDis_OpPushIndexed));
  Qvm_SetHandler((int)(0xe), (int)(3), (void *)(uintptr_t)(QvmDis_OpPushIndexed));
  Qvm_SetHandler((int)(0x14), (int)(3), (void *)(uintptr_t)(QvmDis_OpBranch));
  Qvm_SetHandler((int)(0x15), (int)(3), (void *)(uintptr_t)(QvmDis_OpBranch));
  Qvm_SetHandler((int)(0x16), (int)(3), (void *)(uintptr_t)(QvmDis_OpBranch));
  Qvm_SetHandler((int)(0x18), (int)(3), (void *)(uintptr_t)(QvmDis_OpCall));
  Qvm_SetHandler((int)(7), (int)(3), (void *)(uintptr_t)(Qvm_OpNotImplemented));
  return 0;
}
