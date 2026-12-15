/*
 * Project I.G.I. (2000) - decompiled function 0043AF90
 *
 * Name      : Radio_Run
 * Module    : radio
 * Signature : uint32_t Radio_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "radio.h"

uint32_t Radio_Run(int32_t arg1)
{
  char cVal1;
  int32_t * ptrVal2;
  char cVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  int32_t iVal6;
  int32_t iVal7;
  long double fVal8;
  uint8_t stackU_8;

  cVal1 = *(char *)(arg1 + 0x240);
  uVal4 = ExplodeObject_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (uVal4 & 0xffff) * 4))(arg1);
  if (*(char *)(arg1 + 400) == '\0') {
    cVal3 = VarString_HasExpr(arg1 + 0x244);
    if (cVal3 != '\0') {
      fVal8 = (long double)VarString_EvalReal(arg1 + 0x244,arg1);
      stackU_8 = (uint8_t)(int64_t)ROUND(fVal8);
      *(uint8_t *)(arg1 + 0x240) = stackU_8;
    }
  }
  else {
    *(uint8_t *)(arg1 + 0x240) = 0;
  }
  ptrVal2 = *(int32_t **)(arg1 + 0x238);
  if (*(char *)(arg1 + 0x240) == '\0') {
    if (ptrVal2 != (int32_t *)0x0) {
      if (*ptrVal2 != 0) {
        Sound_Stop(*ptrVal2);
      }
      TaskRef_Remove(*(uint32_t *)(arg1 + 0x238));
      *(uint32_t *)(arg1 + 0x238) = 0;
    }
    if ((cVal1 != '\0') && (iVal6 = Sound_Play(arg1,arg1 + 0x2d4), iVal6 != 0)) {
      Sound_SetPos(iVal6,arg1 + 0x20);
    }
  }
  else {
    if (ptrVal2 != (int32_t *)0x0) {
      if (*ptrVal2 != 0) {
        return;
      }
      if (ptrVal2 != (int32_t *)0x0) {
        TaskRef_Remove(ptrVal2);
        *(uint32_t *)(arg1 + 0x238) = 0;
      }
    }
    if (*(int32_t *)(arg1 + 0x23c) != 0) {
      *(int32_t *)(arg1 + 0x23c) = *(int32_t *)(arg1 + 0x23c) + -1;
      return;
    }
    uVal5 = Game_GetRandom(4);
    iVal6 = Random_Int(uVal5);
    iVal6 = Sound_Play(arg1,iVal6 * 0x10 + 0x294 + arg1);
    uVal5 = Game_GetRandom(0x96);
    iVal7 = Random_Int(uVal5);
    *(int32_t *)(arg1 + 0x23c) = iVal7 + 0x96;
    if (iVal6 != 0) {
      uVal5 = TaskRef_Add(iVal6);
      *(uint32_t *)(arg1 + 0x238) = uVal5;
      Sound_SetPos(iVal6,arg1 + 0x20);
      return;
    }
  }
  return;
}
