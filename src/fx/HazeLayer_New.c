/*
 * Project I.G.I. (2000) - decompiled function 004D9FC0
 *
 * Name      : HazeLayer_New
 * Module    : fx
 * Signature : int32_t HazeLayer_New(double * param1, double * param2, uint32_t * param3, uint32_t param4, uint32_t param5, uint32_t param6, uint32_t param7, uint32_t param8)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

int32_t HazeLayer_New(double * param1, double * param2, uint32_t * param3, uint32_t param4, uint32_t param5, uint32_t param6, uint32_t param7, uint32_t param8)
{
  int32_t intValue1;
  double localVar_20;
  double localVar_18;
  double localVar_10;

  intValue1 = Task_New(0,globalData_00a5e304,0);
  *(uint32_t *)(intValue1 + 0x6c) = param4;
  if (param3 == (uint32_t *)0x0) {
    *(uint32_t *)(intValue1 + 0x80) = 0;
    *(uint32_t *)(intValue1 + 0x84) = 0;
    *(uint32_t *)(intValue1 + 0x88) = 0;
  }
  else {
    *(uint32_t *)(intValue1 + 0x80) = *param3;
    *(uint32_t *)(intValue1 + 0x84) = param3[1];
    *(uint32_t *)(intValue1 + 0x88) = param3[2];
  }
  *(uint32_t *)(intValue1 + 0x70) = param5;
  *(uint32_t *)(intValue1 + 0x78) = param7;
  *(uint32_t *)(intValue1 + 0x74) = param6;
  *(uint32_t *)(intValue1 + 0x7c) = param8;
  *(uint32_t *)(intValue1 + 0x68) = globalData_00a44344;
  *(uint32_t *)(intValue1 + 0x8c) = 0;
  localVar_20 = (*param2 - *param1) * 0.5 + *param1;
  localVar_18 = (param2[1] - param1[1]) * 0.5 + param1[1];
  localVar_10 = (param2[2] - param1[2]) * 0.5 + param1[2];
  DynCube_AddBox((Terrain *)(uintptr_t)(*(uint32_t *)(intValue1 + 0x68)), (DynCubeObj *)(uintptr_t)(intValue1), (const Vec3d *)(uintptr_t)(&localVar_20), (const Vec3d *)(uintptr_t)(param1), (const Vec3d *)(uintptr_t)(param2), (int)(4));
  return intValue1;
}
