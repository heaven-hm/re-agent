/*
 * Project I.G.I. (2000) - decompiled function 004C0F80
 *
 * Name      : QvmAsm_OpCall
 * Module    : qtask
 * Signature : void QvmAsm_OpCall(int32_t *parameter1,int32_t *parameter2)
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

void QvmAsm_OpCall(int32_t *parameter1,int32_t *parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint8_t stackUnsignedValue_2cd;
  uint32_t stackUnsignedValue_2cc;
  uint8_t stackArray_2c8 [8];
  uint8_t stackUnsignedValue_2c0;
  uint8_t stackArray_2bf [699];
  int32_t stackIntegerValue_4;

  integerValue1 = Asm_NextToken(stackArray_2c8,parameter2[6]);
  if (integerValue1 != 0) {
    integerValue1 = *parameter2;
    integerValue3 = 0;
    stackUnsignedValue_2cc = 0;
    if (stackIntegerValue_4 == 7) {
      stackUnsignedValue_2cd = 0x18;
      File_Write(parameter2[4],&stackUnsignedValue_2cd,1);
      File_Write(parameter2[4],&stackUnsignedValue_2cc,4);
      integerValue2 = Asm_NextToken(stackArray_2c8,parameter2[6]);
      if (integerValue2 != 0) {
        integerValue1 = integerValue1 + 5;
        do {
          if (stackIntegerValue_4 != 9) {
            if (stackIntegerValue_4 == 0xc) {
              stackUnsignedValue_2cc = QvmAsm_ParseHex(stackArray_2bf);
              goto label_004c104a;
            }
joined_r0x004c10a3:
            if (stackIntegerValue_4 == 8) {
              *parameter1 = integerValue3 * 4 + 5;
              integerValue1 = Asm_AddArgCountFixup(parameter2,*parameter2 + 1);
              *(int32_t *)(integerValue1 + 0xc) = integerValue3;
              return;
            }
            break;
          }
          integerValue2 = Asm_AddLabelRef(parameter2,&stackUnsignedValue_2c0);
          if (integerValue2 == 0) break;
          *(int32_t *)(integerValue2 + 8) = integerValue1;
          *(uint32_t *)(integerValue2 + 0xc) = 0;
label_004c104a:
          File_Write(parameter2[4],&stackUnsignedValue_2cc,4);
          integerValue3 = integerValue3 + 1;
          integerValue1 = integerValue1 + 4;
          integerValue2 = Asm_NextToken(stackArray_2c8,parameter2[6]);
          if (integerValue2 == 0) break;
          if (stackIntegerValue_4 != 6) goto joined_r0x004c10a3;
          integerValue2 = Asm_NextToken(stackArray_2c8,parameter2[6]);
        } while (integerValue2 != 0);
      }
    }
  }
  parameter2[1] = 1;
  return;
}
