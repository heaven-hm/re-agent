/*
 * Project I.G.I. (2000) - decompiled function 0051FAA0
 *
 * Name      : MoveRigidObj_Run
 * Module    : physics
 * Signature : void MoveRigidObj_Run(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

void MoveRigidObj_Run(int32_t parameter1)
{
  double doubleValue1;
  int32_t *pointerValue2;
  char characterValue3;
  uint32_t unsignedValue4;
  uint32_t *unsignedPointer5;
  long double floatValue6;

  unsignedPointer5 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer5 != 0) && (unsignedPointer5 != (uint32_t *)0x0)) {
    do {
      pointerValue2 = (int32_t *)*unsignedPointer5;
      if (pointerValue2 == (int32_t *)0x0) {
        unsignedValue4 = 0;
      }
      else {
        unsignedValue4 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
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
  characterValue3 = VarString_HasExpr(parameter1 + 0x1b4);
  if (characterValue3 != '\0') {
    floatValue6 = (long double)VarString_EvalReal(parameter1 + 0x1b4,parameter1);
    *(double *)(parameter1 + 0x1a0) = (double)floatValue6;
  }
  doubleValue1 = *(double *)(parameter1 + 0x1a0);
  while (doubleValue1 < 0.0) {
    doubleValue1 = *(double *)(parameter1 + 0x1a0) + 2.0;
    *(double *)(parameter1 + 0x1a0) = doubleValue1;
  }
  doubleValue1 = *(double *)(parameter1 + 0x1a0);
  while (1.0 < doubleValue1) {
    doubleValue1 = *(double *)(parameter1 + 0x1a0) - 1.0;
    *(double *)(parameter1 + 0x1a0) = doubleValue1;
  }
  MoveRigidObj_Apply(parameter1,parameter1,0);
  return;
}
