/*
 * Project I.G.I. (2000) - decompiled function 004C7560
 *
 * Name      : DynCube_Remove
 * Module    : object
 * Signature : void DynCube_Remove(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void DynCube_Remove(int32_t parameter1,int32_t parameter2)
{
  int16_t *shortPointer1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;

  integerValue3 = parameter2;
  integerValue2 = *(int32_t *)(parameter2 + 0x50);
  integerValue5 = 0;
  *(uint32_t *)(parameter1 + 0xe8 + *(int32_t *)(integerValue2 + 0x34) * 4) = 0;
  DynCubeNode_Unlink(integerValue2,parameter2);
  DynCube_Prune(parameter1,integerValue2);
  integerValue4 = 0;
  parameter2 = 0xfe;
  do {
    shortPointer1 = (int16_t *)(parameter1 + 0x118 + (integerValue4 + *(int32_t *)(integerValue2 + 0x34) * 0xfe) * 2);
    *shortPointer1 = *shortPointer1 - (uint16_t)((&globalData_00a96ae0)[(uint32_t)*(uint16_t *)(integerValue3 + 0x1c) + integerValue5] != 0);
    integerValue4 = integerValue4 + 1;
    integerValue5 = integerValue5 + 0x180;
    parameter2 = parameter2 + -1;
  } while (parameter2 != 0);
  *(uint32_t *)(integerValue3 + 0x50) = 0;
  return;
}
