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
    Qvm_SetHandler(intValue1,3,QvmDis_OpPlain);
    intValue1 = intValue1 + 1;
  } while (intValue1 < 0x31);
  Qvm_SetHandler(2,3,QvmDis_OpPush);
  Qvm_SetHandler(3,3,Qvm_InvokeDataSymbolLoad);
  Qvm_SetHandler(4,3,QvmDis_OpPushW);
  Qvm_SetHandler(5,3,QvmDis_OpPushF);
  Qvm_SetHandler(8,3,QvmDis_OpPushIndexed);
  Qvm_SetHandler(9,3,QvmDis_OpPushIndexed);
  Qvm_SetHandler(10,3,QvmDis_OpPushIndexed);
  Qvm_SetHandler(0xb,3,QvmDis_OpPushIndexed);
  Qvm_SetHandler(0xc,3,QvmDis_OpPushIndexed);
  Qvm_SetHandler(0xd,3,QvmDis_OpPushIndexed);
  Qvm_SetHandler(0xe,3,QvmDis_OpPushIndexed);
  Qvm_SetHandler(0x14,3,QvmDis_OpBranch);
  Qvm_SetHandler(0x15,3,QvmDis_OpBranch);
  Qvm_SetHandler(0x16,3,QvmDis_OpBranch);
  Qvm_SetHandler(0x18,3,QvmDis_OpCall);
  Qvm_SetHandler(7,3,Qvm_OpNotImplemented);
  return 0;
}
