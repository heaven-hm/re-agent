/*
 * Project I.G.I. (2000) - decompiled function 004C0900
 *
 * Name      : QvmAsm_RegisterOps
 * Module    : qtask
 * Signature : uint32_t QvmAsm_RegisterOps(void)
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

uint32_t QvmAsm_RegisterOps(void)
{
  int32_t intValue1;

  intValue1 = 0;
  do {
    Qvm_SetHandler(intValue1,2,QvmAsm_OpPlain);
    intValue1 = intValue1 + 1;
  } while (intValue1 < 0x31);
  Qvm_SetHandler(2,2,QvmAsm_OpPush);
  Qvm_SetHandler(3,2,QvmAsm_OpPush);
  Qvm_SetHandler(4,2,QvmAsm_OpPush);
  Qvm_SetHandler(5,2,QvmAsm_OpPush);
  Qvm_SetHandler(7,2,QvmAsm_OpPush);
  Qvm_SetHandler(8,2,QvmAsm_OpPush);
  Qvm_SetHandler(9,2,QvmAsm_OpPush);
  Qvm_SetHandler(10,2,QvmAsm_OpPush);
  Qvm_SetHandler(0xb,2,QvmAsm_OpPush);
  Qvm_SetHandler(0xc,2,QvmAsm_OpPush);
  Qvm_SetHandler(0xd,2,QvmAsm_OpPush);
  Qvm_SetHandler(0xe,2,QvmAsm_OpPush);
  Qvm_SetHandler(0x14,2,QvmAsm_OpBranch);
  Qvm_SetHandler(0x15,2,QvmAsm_OpBranch);
  Qvm_SetHandler(0x16,2,QvmAsm_OpBranch);
  Qvm_SetHandler(0x18,2,QvmAsm_OpCall);
  return 0;
}
