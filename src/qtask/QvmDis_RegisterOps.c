/*
 * Project I.G.I. (2000) - decompiled function 004C10E0
 *
 * Name      : QvmDis_RegisterOps
 * Module    : qtask
 * Signature : void QvmDis_RegisterOps(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void QvmDis_RegisterOps(void)
{
  int32_t integerValue1;

  integerValue1 = 0;
  do {
    Qvm_SetHandler(integerValue1,3,QvmDis_OpPlain);
    integerValue1 = integerValue1 + 1;
  } while (integerValue1 < 0x31);
  Qvm_SetHandler(2,3,QvmDis_OpPush);
  Qvm_SetHandler(3,3,Qvm_InvokeDataSymbolLoad);
  Qvm_SetHandler(4,3,QvmDis_OpPushW);
  Qvm_SetHandler(5,3,QvmDis_OpPushF);
  Qvm_SetHandler(8,3,Qvm_ProcessOpcodenotimpleme);
  Qvm_SetHandler(9,3,Qvm_ProcessOpcodenotimpleme);
  Qvm_SetHandler(10,3,Qvm_ProcessOpcodenotimpleme);
  Qvm_SetHandler(0xb,3,Qvm_ProcessOpcodenotimpleme);
  Qvm_SetHandler(0xc,3,Qvm_ProcessOpcodenotimpleme);
  Qvm_SetHandler(0xd,3,Qvm_ProcessOpcodenotimpleme);
  Qvm_SetHandler(0xe,3,Qvm_ProcessOpcodenotimpleme);
  Qvm_SetHandler(0x14,3,QvmDis_OpBranch);
  Qvm_SetHandler(0x15,3,QvmDis_OpBranch);
  Qvm_SetHandler(0x16,3,QvmDis_OpBranch);
  Qvm_SetHandler(0x18,3,QvmDis_OpCall);
  Qvm_SetHandler(7,3,Qvm_ProcessInstructionnotim);
  return;
}
