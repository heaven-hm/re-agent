/*
 * Project I.G.I. (2000) - decompiled function 00448570
 *
 * Name      : GenericTBA_GetUsePos
 * Module    : object
 * Signature : void GenericTBA_GetUsePos(int32_t parameter1,double *parameter2,uint32_t *parameter3)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void GenericTBA_GetUsePos(int32_t parameter1,double *parameter2,uint32_t *parameter3)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;

  unsignedPointer2 = (uint32_t *)(parameter1 + 0x70);
  for (integerValue1 = 10; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *parameter3 = *unsignedPointer2;
    unsignedPointer2 = unsignedPointer2 + 1;
    parameter3 = parameter3 + 1;
  }
  WeaponType_UpdateAnim(parameter2,parameter1,1);
  *parameter2 = *(double *)(parameter1 + 0x20) + *parameter2;
  parameter2[1] = *(double *)(parameter1 + 0x28) + parameter2[1];
  parameter2[2] = *(double *)(parameter1 + 0x30) + parameter2[2];
  return;
}
