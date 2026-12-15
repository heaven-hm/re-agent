/*
 * Project I.G.I. (2000) - decompiled function 004C0E60
 *
 * Name      : QvmAsm_OpBranch
 * Module    : qtask
 * Signature : void QvmAsm_OpBranch(uint32_t *parameter1,int32_t *parameter2,uint8_t parameter3)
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

void QvmAsm_OpBranch(uint32_t *parameter1,int32_t *parameter2,uint8_t parameter3)
{
  int32_t integerValue1;
  uint8_t stackUnsignedValue_2cd;
  int32_t stackIntegerValue_2cc;
  uint8_t stackArray_2c8 [8];
  uint8_t stackUnsignedValue_2c0;
  uint8_t stackArray_2bf [699];
  int32_t stackIntegerValue_4;

  integerValue1 = Asm_NextToken(stackArray_2c8,parameter2[6]);
  if ((integerValue1 == 0) || ((stackIntegerValue_4 != 9 && (stackIntegerValue_4 != 0xc)))) {
    parameter2[1] = 1;
    return;
  }
  stackUnsignedValue_2cd = parameter3;
  stackIntegerValue_2cc = 0;
  if (stackIntegerValue_4 == 9) {
    integerValue1 = Asm_AddLabelRef(parameter2,&stackUnsignedValue_2c0);
    if (integerValue1 == 0) {
      parameter2[1] = 1;
    }
    else {
      *(int32_t *)(integerValue1 + 8) = *parameter2 + 1;
      *(int32_t *)(integerValue1 + 0xc) = *parameter2 + 5;
    }
  }
  else {
    stackIntegerValue_2cc = QvmAsm_ParseHex(stackArray_2bf);
    stackIntegerValue_2cc = stackIntegerValue_2cc + (-5 - *parameter2);
  }
  *parameter1 = 5;
  File_Write(parameter2[4],&stackUnsignedValue_2cd,1);
  File_Write(parameter2[4],&stackIntegerValue_2cc,4);
  return;
}
