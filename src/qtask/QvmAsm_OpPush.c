/*
 * Project I.G.I. (2000) - decompiled function 004C0A10
 *
 * Name      : QvmAsm_OpPush
 * Module    : qtask
 * Signature : uint32_t QvmAsm_OpPush(uint32_t *arg1, int32_t arg2)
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

uint32_t QvmAsm_OpPush(uint32_t *arg1, int32_t arg2)
{
  int32_t iVal1;
  long double fVal2;
  uint8_t stackU_2cd;
  float stackF_2cc;
  uint8_t stackArr_2c8 [8];
  uint8_t stackArr_2c0 [700];
  int32_t stackI_4;

  iVal1 = Asm_NextToken(stackArr_2c8,*(uint32_t *)(arg2 + 0x18));
  if (iVal1 != 0) {
    if (stackI_4 == 4) {
      stackF_2cc = (float)Unresolved_004A5490(stackArr_2c0);
      if (((int32_t)stackF_2cc < -0x80) || (0x7f < (int32_t)stackF_2cc)) {
        if (((int32_t)stackF_2cc < -0x8000) || (0x7fff < (int32_t)stackF_2cc)) {
          *arg1 = 5;
          stackU_2cd = 2;
          File_Write(*(uint32_t *)(arg2 + 0x10),&stackU_2cd,1);
          File_Write(*(uint32_t *)(arg2 + 0x10),&stackF_2cc,4);
          return;
        }
        *arg1 = 3;
        stackU_2cd = 4;
        File_Write(*(uint32_t *)(arg2 + 0x10),&stackU_2cd,1);
        File_Write(*(uint32_t *)(arg2 + 0x10),&stackF_2cc,2);
        return;
      }
      if (stackF_2cc == 0.0) {
        *arg1 = 1;
        stackU_2cd = 0xf;
        File_Write(*(uint32_t *)(arg2 + 0x10),&stackU_2cd,1);
        return;
      }
      if (stackF_2cc == 1.4013e-45) {
        *arg1 = 1;
        stackU_2cd = 0x10;
        File_Write(*(uint32_t *)(arg2 + 0x10),&stackU_2cd,1);
        return;
      }
      if (stackF_2cc == -NAN) {
        *arg1 = 1;
        stackU_2cd = 0x11;
        File_Write(*(uint32_t *)(arg2 + 0x10),&stackU_2cd,1);
        return;
      }
      *arg1 = 2;
      stackU_2cd = 3;
      File_Write(*(uint32_t *)(arg2 + 0x10),&stackU_2cd,1);
      File_Write(*(uint32_t *)(arg2 + 0x10),&stackF_2cc,1);
      return;
    }
    if (stackI_4 == 5) {
      fVal2 = (long double)crt_atof(stackArr_2c0);
      stackF_2cc = (float)fVal2;
      if (fVal2 == (long double)0.0) {
        stackU_2cd = 0xf;
        *arg1 = 1;
      }
      else if (stackF_2cc == 1.0) {
        stackU_2cd = 0x10;
        *arg1 = 1;
      }
      else {
        if (stackF_2cc != -1.0) {
          *arg1 = 5;
          stackU_2cd = 5;
          File_Write(*(uint32_t *)(arg2 + 0x10),&stackU_2cd,1);
          File_Write(*(uint32_t *)(arg2 + 0x10),&stackF_2cc,4);
          return;
        }
        *arg1 = 1;
        stackU_2cd = 0x11;
      }
      File_Write(*(uint32_t *)(arg2 + 0x10),&stackU_2cd,1);
      return;
    }
    if (stackI_4 == 2) {
      stackF_2cc = (float)Asm_AddString(arg2,stackArr_2c0);
      if ((int32_t)stackF_2cc < 0x100) {
        *arg1 = 2;
        stackU_2cd = 9;
        File_Write(*(uint32_t *)(arg2 + 0x10),&stackU_2cd,1);
        File_Write(*(uint32_t *)(arg2 + 0x10),&stackF_2cc,1);
        return;
      }
      if ((int32_t)stackF_2cc < 0x10000) {
        *arg1 = 3;
        stackU_2cd = 10;
        File_Write(*(uint32_t *)(arg2 + 0x10),&stackU_2cd,1);
        File_Write(*(uint32_t *)(arg2 + 0x10),&stackF_2cc,2);
        return;
      }
      *arg1 = 5;
      stackU_2cd = 8;
      File_Write(*(uint32_t *)(arg2 + 0x10),&stackU_2cd,1);
      File_Write(*(uint32_t *)(arg2 + 0x10),&stackF_2cc,4);
      return;
    }
    if (stackI_4 == 9) {
      stackF_2cc = (float)Asm_AddName(arg2,stackArr_2c0);
      if ((int32_t)stackF_2cc < 0x100) {
        *arg1 = 2;
        stackU_2cd = 0xd;
        File_Write(*(uint32_t *)(arg2 + 0x10),&stackU_2cd,1);
        File_Write(*(uint32_t *)(arg2 + 0x10),&stackF_2cc,1);
        return;
      }
      if ((int32_t)stackF_2cc < 0x10000) {
        *arg1 = 3;
        stackU_2cd = 0xe;
        File_Write(*(uint32_t *)(arg2 + 0x10),&stackU_2cd,1);
        File_Write(*(uint32_t *)(arg2 + 0x10),&stackF_2cc,2);
        return;
      }
      *arg1 = 5;
      stackU_2cd = 0xc;
      File_Write(*(uint32_t *)(arg2 + 0x10),&stackU_2cd,1);
      File_Write(*(uint32_t *)(arg2 + 0x10),&stackF_2cc,4);
      return;
    }
  }
  *(uint32_t *)(arg2 + 4) = 1;
  return;
}
