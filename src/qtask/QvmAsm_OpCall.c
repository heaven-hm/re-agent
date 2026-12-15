/*
 * Project I.G.I. (2000) - decompiled function 004C0F80
 *
 * Name      : QvmAsm_OpCall
 * Module    : qtask
 * Signature : uint32_t QvmAsm_OpCall(int32_t *arg1, int32_t *arg2)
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

uint32_t QvmAsm_OpCall(int32_t *arg1, int32_t *arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint8_t stackU_2cd;
  uint32_t stackU_2cc;
  uint8_t stackArr_2c8 [8];
  uint8_t stackU_2c0;
  uint8_t stackArr_2bf [699];
  int32_t stackI_4;

  iVal1 = Asm_NextToken(stackArr_2c8,arg2[6]);
  if (iVal1 != 0) {
    iVal1 = *arg2;
    iVal3 = 0;
    stackU_2cc = 0;
    if (stackI_4 == 7) {
      stackU_2cd = 0x18;
      File_Write(arg2[4],&stackU_2cd,1);
      File_Write(arg2[4],&stackU_2cc,4);
      iVal2 = Asm_NextToken(stackArr_2c8,arg2[6]);
      if (iVal2 != 0) {
        iVal1 = iVal1 + 5;
        do {
          if (stackI_4 != 9) {
            if (stackI_4 == 0xc) {
              stackU_2cc = QvmAsm_ParseHex(stackArr_2bf);
              goto label_004c104a;
            }
joined_r0x004c10a3:
            if (stackI_4 == 8) {
              *arg1 = iVal3 * 4 + 5;
              iVal1 = Asm_AddArgCountFixup(arg2,*arg2 + 1);
              *(int32_t *)(iVal1 + 0xc) = iVal3;
              return;
            }
            break;
          }
          iVal2 = Asm_AddLabelRef(arg2,&stackU_2c0);
          if (iVal2 == 0) break;
          *(int32_t *)(iVal2 + 8) = iVal1;
          *(uint32_t *)(iVal2 + 0xc) = 0;
label_004c104a:
          File_Write(arg2[4],&stackU_2cc,4);
          iVal3 = iVal3 + 1;
          iVal1 = iVal1 + 4;
          iVal2 = Asm_NextToken(stackArr_2c8,arg2[6]);
          if (iVal2 == 0) break;
          if (stackI_4 != 6) goto joined_r0x004c10a3;
          iVal2 = Asm_NextToken(stackArr_2c8,arg2[6]);
        } while (iVal2 != 0);
      }
    }
  }
  arg2[1] = 1;
  return;
}
