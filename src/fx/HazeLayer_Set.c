/*
 * Project I.G.I. (2000) - decompiled function 004DA0A0
 *
 * Name      : HazeLayer_Set
 * Module    : fx
 * Signature : uint32_t HazeLayer_Set(int32_t param1, double * param2, double * param3, uint32_t * param4, uint32_t param5, uint32_t param6, uint32_t param7, uint32_t param8, uint32_t param9)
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

uint32_t HazeLayer_Set(int32_t param1, double * param2, double * param3, uint32_t * param4, uint32_t param5, uint32_t param6, uint32_t param7, uint32_t param8, uint32_t param9)
{
  double localVar_20;
  double localVar_18;
  double localVar_10;

  *(uint32_t *)(param1 + 0x6c) = param5;
  if (param4 == (uint32_t *)0x0) {
    *(uint32_t *)(param1 + 0x80) = 0;
    *(uint32_t *)(param1 + 0x84) = 0;
    *(uint32_t *)(param1 + 0x88) = 0;
  }
  else {
    *(uint32_t *)(param1 + 0x80) = *param4;
    *(uint32_t *)(param1 + 0x84) = param4[1];
    *(uint32_t *)(param1 + 0x88) = param4[2];
  }
  *(uint32_t *)(param1 + 0x70) = param6;
  *(uint32_t *)(param1 + 0x74) = param7;
  *(uint32_t *)(param1 + 0x78) = param8;
  *(uint32_t *)(param1 + 0x7c) = param9;
  localVar_20 = (*param3 - *param2) * 0.5 + *param2;
  localVar_18 = (param3[1] - param2[1]) * 0.5 + param2[1];
  localVar_10 = (param3[2] - param2[2]) * 0.5 + param2[2];
  DynCube_MoveBox((Terrain *)(uintptr_t)(*(uint32_t *)(param1 + 0x68)), (DynCubeObj *)(uintptr_t)(param1), (const Vec3d *)(uintptr_t)(&localVar_20), (const Vec3d *)(uintptr_t)(param2), (const Vec3d *)(uintptr_t)(param3));
  return 0;
}
