/*
 * Project I.G.I. (2000) - decompiled function 0051F340
 *
 * Name      : SmoothQTask_Run
 * Module    : qtask
 * Signature : void SmoothQTask_Run(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void SmoothQTask_Run(int32_t parameter1)
{
  int32_t *pointerValue1;
  double doubleValue2;
  char characterValue3;
  uint32_t unsignedValue4;
  uint32_t *unsignedPointer5;
  long double floatValue6;
  int32_t stackIntegerValue_8;

  unsignedPointer5 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer5 != 0) && (unsignedPointer5 != (uint32_t *)0x0)) {
    do {
      pointerValue1 = (int32_t *)*unsignedPointer5;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedValue4 = 0;
      }
      else {
        unsignedValue4 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer5[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer5[7] * 4))(unsignedPointer5);
      }
      unsignedPointer5 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (unsignedPointer5 != (uint32_t *)0x0);
  }
  characterValue3 = VarString_HasExpr(parameter1 + 0xa8);
  if (characterValue3 == '\0') {
    *(uint32_t *)(parameter1 + 0x60) = *(uint32_t *)(parameter1 + 0x70);
    *(uint32_t *)(parameter1 + 100) = *(uint32_t *)(parameter1 + 0x74);
  }
  else {
    floatValue6 = (long double)VarString_EvalReal(parameter1 + 0xa8,parameter1);
    *(double *)(parameter1 + 0x60) = (double)floatValue6;
  }
  if (*(double *)(parameter1 + 0x60) <= *(double *)(parameter1 + 0x68)) {
    if ((*(double *)(parameter1 + 0x60) < *(double *)(parameter1 + 0x68)) &&
       (doubleValue2 = *(double *)(parameter1 + 0x68) - *(double *)(parameter1 + 0x88),
       *(double *)(parameter1 + 0x68) = doubleValue2, doubleValue2 < *(double *)(parameter1 + 0x60))) {
      *(uint32_t *)(parameter1 + 0x68) = *(uint32_t *)(parameter1 + 0x60);
      *(uint32_t *)(parameter1 + 0x6c) = *(uint32_t *)(parameter1 + 100);
    }
  }
  else {
    doubleValue2 = *(double *)(parameter1 + 0x80) + *(double *)(parameter1 + 0x68);
    *(double *)(parameter1 + 0x68) = doubleValue2;
    if (*(double *)(parameter1 + 0x60) < doubleValue2) {
      *(uint32_t *)(parameter1 + 0x68) = *(uint32_t *)(parameter1 + 0x60);
      *(uint32_t *)(parameter1 + 0x6c) = *(uint32_t *)(parameter1 + 100);
    }
  }
  if (*(double *)(parameter1 + 0xa0) != 0.0) {
    stackIntegerValue_8 = (int32_t)(int64_t)ROUND(*(double *)(parameter1 + 0x68) / *(double *)(parameter1 + 0xa0));
    *(double *)(parameter1 + 0x68) = (double)stackIntegerValue_8 * *(double *)(parameter1 + 0xa0);
  }
  if (*(double *)(parameter1 + 0x90) <= *(double *)(parameter1 + 0x68)) {
    if (*(double *)(parameter1 + 0x98) < *(double *)(parameter1 + 0x68)) {
      *(uint64_t *)(parameter1 + 0x68) = *(uint64_t *)(parameter1 + 0x98);
    }
    return;
  }
  *(uint64_t *)(parameter1 + 0x68) = *(uint64_t *)(parameter1 + 0x90);
  return;
}
