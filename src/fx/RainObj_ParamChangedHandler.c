/*
 * Project I.G.I. (2000) - decompiled function 004F7F00
 *
 * Name      : RainObj_ParamChangedHandler
 * Module    : fx
 * Signature : void RainObj_ParamChangedHandler(RainObj * rainObj)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void RainObj_ParamChangedHandler(RainObj * rainObj)
{
  int32_t result = (int32_t)igi_guest_addr((const void *)(rainObj));
  float floatValue1;
  int32_t intValue2;
  int32_t intValue3;
  uint32_t * uintPtr4;
  uint32_t * uintPtr5;
  uint32_t stackBytes_18 [6];

  floatValue1 = *(float *)(result + 0x2c98);
  intValue2 = *(int32_t *)(result + 0x2cb0);
  stackBytes_18[0] = 0;
  stackBytes_18[1] = 0;
  stackBytes_18[2] = 0;
  stackBytes_18[3] = 0;
  stackBytes_18[4] = 0;
  stackBytes_18[5] = 0;
  uintPtr4 = stackBytes_18;
  uintPtr5 = (uint32_t *)(result + 0x2c08);
  for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr5 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr5 = uintPtr5 + 1;
  }
  *(float *)(result + 0x2c7c) = floatValue1 * 4096.0 * 0.14285715;
  *(uint32_t *)(result + 0x2c60) = 0x42d00000;
  *(uint32_t *)(result + 0x2c64) = 0x42e00000;
  *(uint32_t *)(result + 0x2c68) = 0x42fe0000;
  *(uint32_t *)(result + 0x2c8c) = 0x3e20d97c;
  *(uint32_t *)(result + 0x2c90) = 0x45aaaaab;
  *(uint32_t *)(result + 0x2c80) = 0x3fc00000;
  *(uint32_t *)(result + 0x2c88) = 0x40000000;
  if (intValue2 == 0) {
    RainObj_AllocDrops((RainObj *)(uintptr_t)(result));
    if (*(int32_t *)(result + 0x2cb0) == 0) goto label_004f7fde;
  }
  DynCube_ListRemove((Terrain *)(uintptr_t)(globalData_00a44344), (DynCubeObj *)(uintptr_t)(result), (int)(0));
  *(uint32_t *)(result + 0x2cb0) = 0;
label_004f7fde:
  DynCubeObj_ClearRenderData((DynCubeObj *)(uintptr_t)(result));
  DynCube_ListAdd((Terrain *)(uintptr_t)(globalData_00a44344), (DynCubeObj *)(uintptr_t)(result), (int)(0));
  *(uint32_t *)(result + 0x2cb0) = 1;
  globalData_00a76c9c = globalData_00a76c9c + 0x4290;
  VarString_Bind((VarString *)(uintptr_t)(result + 0x2cb8), (Task *)(uintptr_t)(result));
  RainObj_PlaceCells((RainObj *)(uintptr_t)(result));
  *(uint32_t *)(result + 0x2d08) = 0;
  return;

}
