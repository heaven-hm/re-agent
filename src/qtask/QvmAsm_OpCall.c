/*
 * Project I.G.I. (2000) - decompiled function 004C0F80
 *
 * Name      : QvmAsm_OpCall
 * Module    : qtask
 * Signature : void QvmAsm_OpCall(int * intPtr, QvmAsm * qvmAsm)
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

void QvmAsm_OpCall(int * intPtr, QvmAsm * qvmAsm)
{
  int32_t * size = (int32_t *)igi_ptr((uintptr_t)(intPtr));
  int32_t * valueA = (int32_t *)igi_ptr((uintptr_t)(qvmAsm));
  int32_t intValue1;
  int32_t intValue2;
  int32_t intValue3;
  uint8_t stackUint_2cd;
  uint32_t stackUint_2cc;
  uint8_t stackBytes_2c8 [8];
  uint8_t stackUint_2c0;
  uint8_t stackBytes_2bf [699];
  int32_t stackInt_4;

  intValue1 = Asm_NextToken((void *)(uintptr_t)(stackBytes_2c8), (void *)(uintptr_t)(valueA[6]));
  if (intValue1 != 0) {
    intValue1 = *valueA;
    intValue3 = 0;
    stackUint_2cc = 0;
    if (stackInt_4 == 7) {
      stackUint_2cd = 0x18;
      File_Write(valueA[4],&stackUint_2cd,1);
      File_Write(valueA[4],&stackUint_2cc,4);
      intValue2 = Asm_NextToken((void *)(uintptr_t)(stackBytes_2c8), (void *)(uintptr_t)(valueA[6]));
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
              intValue1 = Asm_AddArgCountFixup((QvmAsm *)(uintptr_t)(valueA), (int)(*valueA + 1));
              *(int32_t *)(intValue1 + 0xc) = intValue3;
              return;
            }
            break;
          }
          intValue2 = Asm_AddLabelRef((QvmAsm *)(uintptr_t)(valueA), (const char *)(uintptr_t)(&stackUint_2c0));
          if (intValue2 == 0) break;
          *(int32_t *)(intValue2 + 8) = intValue1;
          *(uint32_t *)(intValue2 + 0xc) = 0;
label_004c104a:
          File_Write(valueA[4],&stackUint_2cc,4);
          intValue3 = intValue3 + 1;
          intValue1 = intValue1 + 4;
          intValue2 = Asm_NextToken((void *)(uintptr_t)(stackBytes_2c8), (void *)(uintptr_t)(valueA[6]));
          if (intValue2 == 0) break;
          if (stackInt_4 != 6) goto joined_r0x004c10a3;
          intValue2 = Asm_NextToken((void *)(uintptr_t)(stackBytes_2c8), (void *)(uintptr_t)(valueA[6]));
        } while (intValue2 != 0);
      }
    }
  }
  valueA[1] = 1;
  return;

}
