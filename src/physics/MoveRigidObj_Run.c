/*
 * Project I.G.I. (2000) - decompiled function 0051FAA0
 *
 * Name      : MoveRigidObj_Run
 * Module    : physics
 * Signature : void MoveRigidObj_Run(MoveRigidObj * moveRigidObj)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

void MoveRigidObj_Run(MoveRigidObj * moveRigidObj)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(moveRigidObj));
  double doubleValue1;
  int32_t * ptrVal2;
  char expr;
  uint32_t uintValue4;
  uint32_t * uintPtr5;
  long double floatValue6;

  uintPtr5 = *(uint32_t **)(task + 8);
  if ((*uintPtr5 != 0) && (uintPtr5 != (uint32_t *)0x0)) {
    do {
      ptrVal2 = (int32_t *)*uintPtr5;
      if (ptrVal2 == (int32_t *)0x0) {
        uintValue4 = 0;
      }
      else {
        uintValue4 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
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
  expr = VarString_HasExpr((VarString *)(uintptr_t)(task + 0x1b4));
  if (expr != '\0') {
    floatValue6 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(task + 0x1b4), (Task *)(uintptr_t)(task));
    *(double *)(task + 0x1a0) = (double)floatValue6;
  }
  doubleValue1 = *(double *)(task + 0x1a0);
  while (doubleValue1 < 0.0) {
    doubleValue1 = *(double *)(task + 0x1a0) + 2.0;
    *(double *)(task + 0x1a0) = doubleValue1;
  }
  doubleValue1 = *(double *)(task + 0x1a0);
  while (1.0 < doubleValue1) {
    doubleValue1 = *(double *)(task + 0x1a0) - 1.0;
    *(double *)(task + 0x1a0) = doubleValue1;
  }
  MoveRigidObj_Apply((MoveRigidObj *)(uintptr_t)(task), (RigidDynCubeObj *)(uintptr_t)(task), (char)(0));
  return;

}
