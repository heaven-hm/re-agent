/*
 * Project I.G.I. (2000) - decompiled function 004C0E60
 *
 * Name      : QvmAsm_OpBranch
 * Module    : qtask
 * Signature : void QvmAsm_OpBranch(int * intPtr, QvmAsm * qvmAsm, int intValue)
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

void QvmAsm_OpBranch(int * intPtr, QvmAsm * qvmAsm, int intValue)
{
  uint32_t * size = (uint32_t *)igi_ptr((uintptr_t)(intPtr));
  int32_t * valueA = (int32_t *)igi_ptr((uintptr_t)(qvmAsm));
  uint32_t opcode = (uint32_t)(intValue);
  int32_t intValue1;
  uint8_t stackUint_2cd;
  int32_t stackInt_2cc;
  uint8_t stackBytes_2c8 [8];
  uint8_t stackUint_2c0;
  uint8_t stackBytes_2bf [699];
  int32_t stackInt_4;

  intValue1 = Asm_NextToken((void *)(uintptr_t)(stackBytes_2c8), (void *)(uintptr_t)(valueA[6]));
  if ((intValue1 == 0) || ((stackInt_4 != 9 && (stackInt_4 != 0xc)))) {
    valueA[1] = 1;
    return;
  }
  stackUint_2cd = opcode;
  stackInt_2cc = 0;
  if (stackInt_4 == 9) {
    intValue1 = Asm_AddLabelRef((QvmAsm *)(uintptr_t)(valueA), (const char *)(uintptr_t)(&stackUint_2c0));
    if (intValue1 == 0) {
      valueA[1] = 1;
    }
    else {
      *(int32_t *)(intValue1 + 8) = *valueA + 1;
      *(int32_t *)(intValue1 + 0xc) = *valueA + 5;
    }
  }
  else {
    stackInt_2cc = QvmAsm_ParseHex(stackBytes_2bf);
    stackInt_2cc = stackInt_2cc + (-5 - *valueA);
  }
  *size = 5;
  File_Write(valueA[4],&stackUint_2cd,1);
  File_Write(valueA[4],&stackInt_2cc,4);
  return;

}
