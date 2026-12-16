/*
 * Project I.G.I. (2000) - decompiled function 0049A450
 *
 * Name      : PolyList_New
 * Module    : render
 * Signature : int32_t PolyList_New(uint32_t world, int32_t owner, uint32_t * position, uint32_t * rotation, uint32_t tris, uint32_t count, uint32_t flags, int32_t inWorld, uint32_t lit, uint32_t unkB0, uint32_t unkAC)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

int32_t PolyList_New(uint32_t world, int32_t owner, uint32_t * position, uint32_t * rotation, uint32_t tris, uint32_t count, uint32_t flags, int32_t inWorld, uint32_t lit, uint32_t unkB0, uint32_t unkAC)
{
  int32_t intValue1;
  uint32_t uintValue2;
  int32_t intValue3;
  uint32_t * uintPtr4;

  intValue1 = Task_New(owner,globalData_00543c64,0);
  *(uint32_t *)(intValue1 + 0x68) = world;
  *(uint32_t *)(intValue1 + 0x6c) = tris;
  *(uint32_t *)(intValue1 + 0x9c) = count;
  *(uint32_t *)(intValue1 + 0xa0) = flags;
  *(int32_t *)(intValue1 + 0xa8) = inWorld;
  *(uint32_t *)(intValue1 + 0xa4) = lit;
  *(uint32_t *)(intValue1 + 0xb0) = unkB0;
  *(uint32_t *)(intValue1 + 0xac) = unkAC;
  *(uint32_t *)(intValue1 + 0x98) = 0;
  if (owner == 0) {
    *(uint32_t *)(intValue1 + 0xb4) = 0;
  }
  else {
    uintValue2 = TaskRef_Add((Task *)(uintptr_t)(owner));
    *(uint32_t *)(intValue1 + 0xb4) = uintValue2;
  }
  uintPtr4 = (uint32_t *)(intValue1 + 0x20);
  for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr4 = *position;
    position = position + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  uintPtr4 = (uint32_t *)(intValue1 + 0x70);
  for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr4 = *rotation;
    rotation = rotation + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  if (inWorld != 0) {
    DynCube_ListAdd((Terrain *)(uintptr_t)(world), (DynCubeObj *)(uintptr_t)(intValue1), (int)(0));
  }
  return intValue1;
}
