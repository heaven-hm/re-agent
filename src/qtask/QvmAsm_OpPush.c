/*
 * Project I.G.I. (2000) - decompiled function 004C0A10
 *
 * Name      : QvmAsm_OpPush
 * Module    : qtask
 * Signature : void QvmAsm_OpPush(uint32_t *parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void QvmAsm_OpPush(uint32_t *parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  long double floatValue2;
  uint8_t stackUnsignedValue_2cd;
  float stackFloatValue_2cc;
  uint8_t stackArray_2c8 [8];
  uint8_t stackArray_2c0 [700];
  int32_t stackIntegerValue_4;

  integerValue1 = Asm_NextToken(stackArray_2c8,*(uint32_t *)(parameter2 + 0x18));
  if (integerValue1 != 0) {
    if (stackIntegerValue_4 == 4) {
      stackFloatValue_2cc = (float)Unresolved_004A5490(stackArray_2c0);
      if (((int32_t)stackFloatValue_2cc < -0x80) || (0x7f < (int32_t)stackFloatValue_2cc)) {
        if (((int32_t)stackFloatValue_2cc < -0x8000) || (0x7fff < (int32_t)stackFloatValue_2cc)) {
          *parameter1 = 5;
          stackUnsignedValue_2cd = 2;
          File_Write(*(uint32_t *)(parameter2 + 0x10),&stackUnsignedValue_2cd,1);
          File_Write(*(uint32_t *)(parameter2 + 0x10),&stackFloatValue_2cc,4);
          return;
        }
        *parameter1 = 3;
        stackUnsignedValue_2cd = 4;
        File_Write(*(uint32_t *)(parameter2 + 0x10),&stackUnsignedValue_2cd,1);
        File_Write(*(uint32_t *)(parameter2 + 0x10),&stackFloatValue_2cc,2);
        return;
      }
      if (stackFloatValue_2cc == 0.0) {
        *parameter1 = 1;
        stackUnsignedValue_2cd = 0xf;
        File_Write(*(uint32_t *)(parameter2 + 0x10),&stackUnsignedValue_2cd,1);
        return;
      }
      if (stackFloatValue_2cc == 1.4013e-45) {
        *parameter1 = 1;
        stackUnsignedValue_2cd = 0x10;
        File_Write(*(uint32_t *)(parameter2 + 0x10),&stackUnsignedValue_2cd,1);
        return;
      }
      if (stackFloatValue_2cc == -NAN) {
        *parameter1 = 1;
        stackUnsignedValue_2cd = 0x11;
        File_Write(*(uint32_t *)(parameter2 + 0x10),&stackUnsignedValue_2cd,1);
        return;
      }
      *parameter1 = 2;
      stackUnsignedValue_2cd = 3;
      File_Write(*(uint32_t *)(parameter2 + 0x10),&stackUnsignedValue_2cd,1);
      File_Write(*(uint32_t *)(parameter2 + 0x10),&stackFloatValue_2cc,1);
      return;
    }
    if (stackIntegerValue_4 == 5) {
      floatValue2 = (long double)crt_atof(stackArray_2c0);
      stackFloatValue_2cc = (float)floatValue2;
      if (floatValue2 == (long double)0.0) {
        stackUnsignedValue_2cd = 0xf;
        *parameter1 = 1;
      }
      else if (stackFloatValue_2cc == 1.0) {
        stackUnsignedValue_2cd = 0x10;
        *parameter1 = 1;
      }
      else {
        if (stackFloatValue_2cc != -1.0) {
          *parameter1 = 5;
          stackUnsignedValue_2cd = 5;
          File_Write(*(uint32_t *)(parameter2 + 0x10),&stackUnsignedValue_2cd,1);
          File_Write(*(uint32_t *)(parameter2 + 0x10),&stackFloatValue_2cc,4);
          return;
        }
        *parameter1 = 1;
        stackUnsignedValue_2cd = 0x11;
      }
      File_Write(*(uint32_t *)(parameter2 + 0x10),&stackUnsignedValue_2cd,1);
      return;
    }
    if (stackIntegerValue_4 == 2) {
      stackFloatValue_2cc = (float)Asm_AddString(parameter2,stackArray_2c0);
      if ((int32_t)stackFloatValue_2cc < 0x100) {
        *parameter1 = 2;
        stackUnsignedValue_2cd = 9;
        File_Write(*(uint32_t *)(parameter2 + 0x10),&stackUnsignedValue_2cd,1);
        File_Write(*(uint32_t *)(parameter2 + 0x10),&stackFloatValue_2cc,1);
        return;
      }
      if ((int32_t)stackFloatValue_2cc < 0x10000) {
        *parameter1 = 3;
        stackUnsignedValue_2cd = 10;
        File_Write(*(uint32_t *)(parameter2 + 0x10),&stackUnsignedValue_2cd,1);
        File_Write(*(uint32_t *)(parameter2 + 0x10),&stackFloatValue_2cc,2);
        return;
      }
      *parameter1 = 5;
      stackUnsignedValue_2cd = 8;
      File_Write(*(uint32_t *)(parameter2 + 0x10),&stackUnsignedValue_2cd,1);
      File_Write(*(uint32_t *)(parameter2 + 0x10),&stackFloatValue_2cc,4);
      return;
    }
    if (stackIntegerValue_4 == 9) {
      stackFloatValue_2cc = (float)Asm_AddName(parameter2,stackArray_2c0);
      if ((int32_t)stackFloatValue_2cc < 0x100) {
        *parameter1 = 2;
        stackUnsignedValue_2cd = 0xd;
        File_Write(*(uint32_t *)(parameter2 + 0x10),&stackUnsignedValue_2cd,1);
        File_Write(*(uint32_t *)(parameter2 + 0x10),&stackFloatValue_2cc,1);
        return;
      }
      if ((int32_t)stackFloatValue_2cc < 0x10000) {
        *parameter1 = 3;
        stackUnsignedValue_2cd = 0xe;
        File_Write(*(uint32_t *)(parameter2 + 0x10),&stackUnsignedValue_2cd,1);
        File_Write(*(uint32_t *)(parameter2 + 0x10),&stackFloatValue_2cc,2);
        return;
      }
      *parameter1 = 5;
      stackUnsignedValue_2cd = 0xc;
      File_Write(*(uint32_t *)(parameter2 + 0x10),&stackUnsignedValue_2cd,1);
      File_Write(*(uint32_t *)(parameter2 + 0x10),&stackFloatValue_2cc,4);
      return;
    }
  }
  *(uint32_t *)(parameter2 + 4) = 1;
  return;
}
