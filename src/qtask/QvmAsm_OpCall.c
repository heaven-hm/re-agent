/*
 * Project I.G.I. (2000) - decompiled function 004C0F80
 *
 * Name      : QvmAsm_OpCall
 * Module    : qtask
 * Signature : uint32_t QvmAsm_OpCall(int32_t * size, int32_t * valueA)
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

uint32_t QvmAsm_OpCall(int32_t * size, int32_t * valueA)
{
  int32_t intValue1;
  int32_t intValue2;
  int32_t intValue3;
  uint8_t stackUint_2cd;
  uint32_t stackUint_2cc;
  uint8_t stackBytes_2c8 [8];
  uint8_t stackUint_2c0;
  uint8_t stackBytes_2bf [699];
  int32_t stackInt_4;

  intValue1 = Asm_NextToken(stackBytes_2c8,valueA[6]);
  if (intValue1 != 0) {
    intValue1 = *valueA;
    intValue3 = 0;
    stackUint_2cc = 0;
    if (stackInt_4 == 7) {
      stackUint_2cd = 0x18;
      File_Write(valueA[4],&stackUint_2cd,1);
      File_Write(valueA[4],&stackUint_2cc,4);
      intValue2 = Asm_NextToken(stackBytes_2c8,valueA[6]);
      if (intValue2 != 0) {
        intValue1 = intValue1 + 5;
        do {
          if (stackInt_4 != 9) {
            if (stackInt_4 == 0xc) {
              stackUint_2cc = QvmAsm_ParseHex(stackBytes_2bf);
              goto label_004c104a;
            }
joined_r0x004c10a3:
            if (stackInt_4 == 8) {
              *size = intValue3 * 4 + 5;
              intValue1 = Asm_AddArgCountFixup(valueA,*valueA + 1);
              *(int32_t *)(intValue1 + 0xc) = intValue3;
              return 0;
            }
            break;
          }
          intValue2 = Asm_AddLabelRef(valueA,&stackUint_2c0);
          if (intValue2 == 0) break;
          *(int32_t *)(intValue2 + 8) = intValue1;
          *(uint32_t *)(intValue2 + 0xc) = 0;
label_004c104a:
          File_Write(valueA[4],&stackUint_2cc,4);
          intValue3 = intValue3 + 1;
          intValue1 = intValue1 + 4;
          intValue2 = Asm_NextToken(stackBytes_2c8,valueA[6]);
          if (intValue2 == 0) break;
          if (stackInt_4 != 6) goto joined_r0x004c10a3;
          intValue2 = Asm_NextToken(stackBytes_2c8,valueA[6]);
        } while (intValue2 != 0);
      }
    }
  }
  valueA[1] = 1;
  return 0;
}
