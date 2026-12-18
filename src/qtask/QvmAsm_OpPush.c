/*
 * Project I.G.I. (2000) - decompiled function 004C0A10
 *
 * Name      : QvmAsm_OpPush
 * Module    : qtask
 * Signature : void QvmAsm_OpPush(int * intPtr, QvmAsm * qvmAsm)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void QvmAsm_OpPush(int * intPtr, QvmAsm * qvmAsm)
{
  uint32_t * size = (uint32_t *)igi_ptr((uintptr_t)(intPtr));
  int32_t valueA = (int32_t)igi_guest_addr((const void *)(qvmAsm));
  int32_t intValue1;
  long double floatValue2;
  uint8_t stackUint_2cd;
  float stackFloat_2cc;
  uint8_t stackBytes_2c8 [8];
  uint8_t stackBytes_2c0 [700];
  int32_t stackInt_4;

  intValue1 = Asm_NextToken((void *)(uintptr_t)(stackBytes_2c8), (void *)(uintptr_t)(*(uint32_t *)(valueA + 0x18)));
  if (intValue1 != 0) {
    if (stackInt_4 == 4) {
      stackFloat_2cc = (float)Crt_AsciiToInt(stackBytes_2c0);
      if (((int32_t)stackFloat_2cc < -0x80) || (0x7f < (int32_t)stackFloat_2cc)) {
        if (((int32_t)stackFloat_2cc < -0x8000) || (0x7fff < (int32_t)stackFloat_2cc)) {
          *size = 5;
          stackUint_2cd = 2;
          File_Write(*(uint32_t *)(valueA + 0x10),&stackUint_2cd,1);
          File_Write(*(uint32_t *)(valueA + 0x10),&stackFloat_2cc,4);
          return;
        }
        *size = 3;
        stackUint_2cd = 4;
        File_Write(*(uint32_t *)(valueA + 0x10),&stackUint_2cd,1);
        File_Write(*(uint32_t *)(valueA + 0x10),&stackFloat_2cc,2);
        return;
      }
      if (stackFloat_2cc == 0.0) {
        *size = 1;
        stackUint_2cd = 0xf;
        File_Write(*(uint32_t *)(valueA + 0x10),&stackUint_2cd,1);
        return;
      }
      if (stackFloat_2cc == 1.4013e-45) {
        *size = 1;
        stackUint_2cd = 0x10;
        File_Write(*(uint32_t *)(valueA + 0x10),&stackUint_2cd,1);
        return;
      }
      if (stackFloat_2cc == -NAN) {
        *size = 1;
        stackUint_2cd = 0x11;
        File_Write(*(uint32_t *)(valueA + 0x10),&stackUint_2cd,1);
        return;
      }
      *size = 2;
      stackUint_2cd = 3;
      File_Write(*(uint32_t *)(valueA + 0x10),&stackUint_2cd,1);
      File_Write(*(uint32_t *)(valueA + 0x10),&stackFloat_2cc,1);
      return;
    }
    if (stackInt_4 == 5) {
      floatValue2 = (long double)crt_atof((const char *)(uintptr_t)(stackBytes_2c0));
      stackFloat_2cc = (float)floatValue2;
      if (floatValue2 == (long double)0.0) {
        stackUint_2cd = 0xf;
        *size = 1;
      }
      else if (stackFloat_2cc == 1.0) {
        stackUint_2cd = 0x10;
        *size = 1;
      }
      else {
        if (stackFloat_2cc != -1.0) {
          *size = 5;
          stackUint_2cd = 5;
          File_Write(*(uint32_t *)(valueA + 0x10),&stackUint_2cd,1);
          File_Write(*(uint32_t *)(valueA + 0x10),&stackFloat_2cc,4);
          return;
        }
        *size = 1;
        stackUint_2cd = 0x11;
      }
      File_Write(*(uint32_t *)(valueA + 0x10),&stackUint_2cd,1);
      return;
    }
    if (stackInt_4 == 2) {
      stackFloat_2cc = (float)Asm_AddString((QvmAsm *)(uintptr_t)(valueA), (const char *)(uintptr_t)(stackBytes_2c0));
      if ((int32_t)stackFloat_2cc < 0x100) {
        *size = 2;
        stackUint_2cd = 9;
        File_Write(*(uint32_t *)(valueA + 0x10),&stackUint_2cd,1);
        File_Write(*(uint32_t *)(valueA + 0x10),&stackFloat_2cc,1);
        return;
      }
      if ((int32_t)stackFloat_2cc < 0x10000) {
        *size = 3;
        stackUint_2cd = 10;
        File_Write(*(uint32_t *)(valueA + 0x10),&stackUint_2cd,1);
        File_Write(*(uint32_t *)(valueA + 0x10),&stackFloat_2cc,2);
        return;
      }
      *size = 5;
      stackUint_2cd = 8;
      File_Write(*(uint32_t *)(valueA + 0x10),&stackUint_2cd,1);
      File_Write(*(uint32_t *)(valueA + 0x10),&stackFloat_2cc,4);
      return;
    }
    if (stackInt_4 == 9) {
      stackFloat_2cc = (float)Asm_AddName((QvmAsm *)(uintptr_t)(valueA), (const char *)(uintptr_t)(stackBytes_2c0));
      if ((int32_t)stackFloat_2cc < 0x100) {
        *size = 2;
        stackUint_2cd = 0xd;
        File_Write(*(uint32_t *)(valueA + 0x10),&stackUint_2cd,1);
        File_Write(*(uint32_t *)(valueA + 0x10),&stackFloat_2cc,1);
        return;
      }
      if ((int32_t)stackFloat_2cc < 0x10000) {
        *size = 3;
        stackUint_2cd = 0xe;
        File_Write(*(uint32_t *)(valueA + 0x10),&stackUint_2cd,1);
        File_Write(*(uint32_t *)(valueA + 0x10),&stackFloat_2cc,2);
        return;
      }
      *size = 5;
      stackUint_2cd = 0xc;
      File_Write(*(uint32_t *)(valueA + 0x10),&stackUint_2cd,1);
      File_Write(*(uint32_t *)(valueA + 0x10),&stackFloat_2cc,4);
      return;
    }
  }
  *(uint32_t *)(valueA + 4) = 1;
  return;

}
