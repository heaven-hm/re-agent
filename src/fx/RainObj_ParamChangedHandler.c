/*
 * Project I.G.I. (2000) - decompiled function 004F7F00
 *
 * Name      : RainObj_ParamChangedHandler
 * Module    : fx
 * Signature : void RainObj_ParamChangedHandler(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void RainObj_ParamChangedHandler(int32_t parameter1)
{
  float floatValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  uint32_t *unsignedPointer5;
  uint32_t stackArray_18 [6];

  floatValue1 = *(float *)(parameter1 + 0x2c98);
  integerValue2 = *(int32_t *)(parameter1 + 0x2cb0);
  stackArray_18[0] = 0;
  stackArray_18[1] = 0;
  stackArray_18[2] = 0;
  stackArray_18[3] = 0;
  stackArray_18[4] = 0;
  stackArray_18[5] = 0;
  unsignedPointer4 = stackArray_18;
  unsignedPointer5 = (uint32_t *)(parameter1 + 0x2c08);
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer5 = *unsignedPointer4;
    unsignedPointer4 = unsignedPointer4 + 1;
    unsignedPointer5 = unsignedPointer5 + 1;
  }
  *(float *)(parameter1 + 0x2c7c) = floatValue1 * 4096.0 * 0.14285715;
  *(uint32_t *)(parameter1 + 0x2c60) = 0x42d00000;
  *(uint32_t *)(parameter1 + 0x2c64) = 0x42e00000;
  *(uint32_t *)(parameter1 + 0x2c68) = 0x42fe0000;
  *(uint32_t *)(parameter1 + 0x2c8c) = 0x3e20d97c;
  *(uint32_t *)(parameter1 + 0x2c90) = 0x45aaaaab;
  *(uint32_t *)(parameter1 + 0x2c80) = 0x3fc00000;
  *(uint32_t *)(parameter1 + 0x2c88) = 0x40000000;
  if (integerValue2 == 0) {
    RainObj_AllocDrops(parameter1);
    if (*(int32_t *)(parameter1 + 0x2cb0) == 0) goto label_004f7fde;
  }
  DynCube_ListRemove(globalData_00a44344,parameter1,0);
  *(uint32_t *)(parameter1 + 0x2cb0) = 0;
label_004f7fde:
  DynCubeObj_ClearRenderData(parameter1);
  DynCube_ListAdd(globalData_00a44344,parameter1,0);
  *(uint32_t *)(parameter1 + 0x2cb0) = 1;
  globalData_00a76c9c = globalData_00a76c9c + 0x4290;
  Script_Isexists(parameter1 + 0x2cb8,parameter1);
  RainObj_PlaceCells(parameter1);
  *(uint32_t *)(parameter1 + 0x2d08) = 0;
  return;
}
