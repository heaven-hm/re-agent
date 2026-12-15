/*
 * Project I.G.I. (2000) - decompiled function 004CE830
 *
 * Name      : DynCube_BuildMasks
 * Module    : object
 * Signature : void DynCube_BuildMasks(int32_t parameter1,int32_t parameter2)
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

void DynCube_BuildMasks(int32_t parameter1,int32_t parameter2)
{
  uint32_t *unsignedPointer1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  uint8_t byteValue5;
  uint32_t *unsignedPointer6;
  uint32_t *unsignedPointer7;
  double localValue_58;
  double localValue_50;
  double localValue_48;
  uint32_t localValue_40 [12];
  uint8_t localValue_10;

  localValue_58 = (double)-*(int32_t *)(parameter1 + 0xde0);
  byteValue5 = 0;
  localValue_50 = (double)-*(int32_t *)(parameter1 + 0xde4);
  localValue_48 = (double)-*(int32_t *)(parameter1 + 0xde8);
  if ((parameter2 == 0) && (*(uint32_t *)(parameter1 + 0xdf0) = 1, globalData_0054876c != 0)) {
    unsignedPointer1 = *(uint32_t **)(parameter1 + 0x10);
    unsignedPointer6 = unsignedPointer1;
    unsignedPointer7 = localValue_40;
    for (integerValue4 = 0x10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *unsignedPointer7 = *unsignedPointer6;
      unsignedPointer6 = unsignedPointer6 + 1;
      unsignedPointer7 = unsignedPointer7 + 1;
    }
    localValue_10 = 0;
    unsignedValue3 = 7;
    unsignedPointer7 = localValue_40 + 3;
    unsignedPointer6 = unsignedPointer1 + 10;
    do {
      unsignedValue2 = *unsignedPointer6;
      unsignedPointer6 = unsignedPointer6 + -1;
      *unsignedPointer7 = unsignedValue2;
      unsignedPointer7 = unsignedPointer7 + 1;
      localValue_10 = localValue_10 | (*(uint8_t *)(unsignedPointer1 + 0xc) >> (byteValue5 & 0x1f) & 1) << ((uint8_t)unsignedValue3 & 0x1f);
      byteValue5 = byteValue5 + 1;
      unsignedValue3 = unsignedValue3 - 1;
    } while (unsignedValue3 < 0x80000000);
    CellMask_Disable();
    DynCubeNode_BuildMasks(parameter1,localValue_40,0,&localValue_58);
    CellMask_Enable();
  }
  return;
}
