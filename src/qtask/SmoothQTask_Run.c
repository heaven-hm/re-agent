/*
 * Project I.G.I. (2000) - decompiled function 0051F340
 *
 * Name      : SmoothQTask_Run
 * Module    : qtask
 * Signature : void SmoothQTask_Run(SmoothQTask * smoothQTask)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void SmoothQTask_Run(SmoothQTask * smoothQTask)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(smoothQTask));
  int32_t * ptrVal1;
  double doubleValue2;
  char expr;
  uint32_t uintValue4;
  uint32_t * uintPtr5;
  long double floatValue6;
  int32_t stackInt_8;

  uintPtr5 = *(uint32_t **)(task + 8);
  if ((*uintPtr5 != 0) && (uintPtr5 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr5;
      if (ptrVal1 == (int32_t *)0x0) {
        uintValue4 = 0;
      }
      else {
        uintValue4 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr5[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr5[7] * 4))(uintPtr5);
      }
      uintPtr5 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uintPtr5 != (uint32_t *)0x0);
  }
  expr = VarString_HasExpr((VarString *)(uintptr_t)(task + 0xa8));
  if (expr == '\0') {
    *(uint32_t *)(task + 0x60) = *(uint32_t *)(task + 0x70);
    *(uint32_t *)(task + 100) = *(uint32_t *)(task + 0x74);
  }
  else {
    floatValue6 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(task + 0xa8), (Task *)(uintptr_t)(task));
    *(double *)(task + 0x60) = (double)floatValue6;
  }
  if (*(double *)(task + 0x60) <= *(double *)(task + 0x68)) {
    if ((*(double *)(task + 0x60) < *(double *)(task + 0x68)) &&
       (doubleValue2 = *(double *)(task + 0x68) - *(double *)(task + 0x88),
       *(double *)(task + 0x68) = doubleValue2, doubleValue2 < *(double *)(task + 0x60))) {
      *(uint32_t *)(task + 0x68) = *(uint32_t *)(task + 0x60);
      *(uint32_t *)(task + 0x6c) = *(uint32_t *)(task + 100);
    }
  }
  else {
    doubleValue2 = *(double *)(task + 0x80) + *(double *)(task + 0x68);
    *(double *)(task + 0x68) = doubleValue2;
    if (*(double *)(task + 0x60) < doubleValue2) {
      *(uint32_t *)(task + 0x68) = *(uint32_t *)(task + 0x60);
      *(uint32_t *)(task + 0x6c) = *(uint32_t *)(task + 100);
    }
  }
  if (*(double *)(task + 0xa0) != 0.0) {
    stackInt_8 = (int32_t)(int64_t)ROUND(*(double *)(task + 0x68) / *(double *)(task + 0xa0));
    *(double *)(task + 0x68) = (double)stackInt_8 * *(double *)(task + 0xa0);
  }
  if (*(double *)(task + 0x90) <= *(double *)(task + 0x68)) {
    if (*(double *)(task + 0x98) < *(double *)(task + 0x68)) {
      *(uint64_t *)(task + 0x68) = *(uint64_t *)(task + 0x98);
    }
    return;
  }
  *(uint64_t *)(task + 0x68) = *(uint64_t *)(task + 0x90);
  return;

}
