/*
 * Project I.G.I. (2000) - decompiled function 0043B500
 *
 * Name      : Generator_Run
 * Module    : generator
 * Signature : uint32_t Generator_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "generator.h"

uint32_t Generator_Run(int32_t arg1)
{
  char cVal1;
  char cVal2;
  uint32_t uVal3;
  int32_t iVal4;
  long double fVal5;
  uint32_t stackU_8;

  cVal1 = *(char *)(arg1 + 0x23c);
  uVal3 = ExplodeObject_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (uVal3 & 0xffff) * 4))(arg1);
  if (*(char *)(arg1 + 400) == '\0') {
    cVal2 = VarString_HasExpr(arg1 + 0x240);
    if (cVal2 != '\0') {
      fVal5 = (long double)VarString_EvalReal(arg1 + 0x240,arg1);
      igi_store_subpiece8((void *)&((__typeof__((const void *)&(stackU_8))){(const void *)&(stackU_8)}), 0, (uint8_t)(int64_t)ROUND(fVal5));
      *(uint8_t *)(arg1 + 0x23c) = (uint8_t)stackU_8;
    }
  }
  else {
    *(uint8_t *)(arg1 + 0x23c) = 0;
  }
  if (*(char *)(arg1 + 0x2b4) != '\0') {
    if ((*(char *)(arg1 + 0x23c) == '\0') && (*(int32_t *)(arg1 + 0x2b8) == -1)) {
      stackU_8 = (uint32_t)(int64_t)ROUND(*(float *)(arg1 + 0x2b0) * 30.0);
      *(uint32_t *)(arg1 + 0x2b8) = stackU_8;
    }
    if (*(int32_t *)(arg1 + 0x2b8) < 1) {
      *(uint8_t *)(arg1 + 0x23c) = 1;
    }
    else {
      *(int32_t *)(arg1 + 0x2b8) = *(int32_t *)(arg1 + 0x2b8) + -1;
    }
  }
  iVal4 = *(int32_t *)(arg1 + 0x238);
  if (*(char *)(arg1 + 0x23c) == '\0') {
    if (iVal4 != 0) {
      Sound_Stop(iVal4);
      *(uint32_t *)(arg1 + 0x238) = 0;
    }
    if (cVal1 != '\0') {
      iVal4 = Sound_Play(arg1,arg1 + 0x2a0);
      if (iVal4 != 0) {
        Sound_SetPos(iVal4,arg1 + 0x20);
      }
    }
  }
  else if ((iVal4 == 0) && (*(char *)(arg1 + 0x290) != '\0')) {
    iVal4 = Sound_Play(arg1,arg1 + 0x290);
    *(int32_t *)(arg1 + 0x238) = iVal4;
    if (iVal4 != 0) {
      Sound_SetPos(iVal4,arg1 + 0x20);
      return;
    }
  }
  return;
}
