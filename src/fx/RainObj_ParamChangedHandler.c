/*
 * Project I.G.I. (2000) - decompiled function 004F7F00
 *
 * Name      : RainObj_ParamChangedHandler
 * Module    : fx
 * Signature : uint32_t RainObj_ParamChangedHandler(int32_t arg1)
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

uint32_t RainObj_ParamChangedHandler(int32_t arg1)
{
  float fVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t * uPtr4;
  uint32_t * uPtr5;
  uint32_t stackArr_18 [6];

  fVal1 = *(float *)(arg1 + 0x2c98);
  iVal2 = *(int32_t *)(arg1 + 0x2cb0);
  stackArr_18[0] = 0;
  stackArr_18[1] = 0;
  stackArr_18[2] = 0;
  stackArr_18[3] = 0;
  stackArr_18[4] = 0;
  stackArr_18[5] = 0;
  uPtr4 = stackArr_18;
  uPtr5 = (uint32_t *)(arg1 + 0x2c08);
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr5 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    uPtr5 = uPtr5 + 1;
  }
  *(float *)(arg1 + 0x2c7c) = fVal1 * 4096.0 * 0.14285715;
  *(uint32_t *)(arg1 + 0x2c60) = 0x42d00000;
  *(uint32_t *)(arg1 + 0x2c64) = 0x42e00000;
  *(uint32_t *)(arg1 + 0x2c68) = 0x42fe0000;
  *(uint32_t *)(arg1 + 0x2c8c) = 0x3e20d97c;
  *(uint32_t *)(arg1 + 0x2c90) = 0x45aaaaab;
  *(uint32_t *)(arg1 + 0x2c80) = 0x3fc00000;
  *(uint32_t *)(arg1 + 0x2c88) = 0x40000000;
  if (iVal2 == 0) {
    RainObj_AllocDrops(arg1);
    if (*(int32_t *)(arg1 + 0x2cb0) == 0) goto label_004f7fde;
  }
  DynCube_ListRemove(globalData_00a44344,arg1,0);
  *(uint32_t *)(arg1 + 0x2cb0) = 0;
label_004f7fde:
  DynCubeObj_ClearRenderData(arg1);
  DynCube_ListAdd(globalData_00a44344,arg1,0);
  *(uint32_t *)(arg1 + 0x2cb0) = 1;
  globalData_00a76c9c = globalData_00a76c9c + 0x4290;
  VarString_Bind(arg1 + 0x2cb8,arg1);
  RainObj_PlaceCells(arg1);
  *(uint32_t *)(arg1 + 0x2d08) = 0;
  return;
}
